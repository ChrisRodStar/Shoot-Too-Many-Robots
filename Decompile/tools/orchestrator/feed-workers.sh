#!/usr/bin/env bash
# Feed every parallel worker thread, and stop when the free-tier request budget
# is spent.
#
# A T3 thread runs one turn per message. This is the message source: it reads
# work/dev/orchestration.json for the worker list, asks the local T3 server for
# each thread's status, and sends the standing brief to every idle thread.
#
# Budget: OpenRouter's free tier allows 1000 requests a day. Every assistant
# message in the OpenCode database is one request, so the count is measured, not
# estimated. Feeding stops at SMR_DAILY_CAP (default 850) to leave headroom for
# the orchestrator and for retries.
#
# Exit 0 always; detail goes to work/dev/feed-workers.log.
set -uo pipefail

repo="$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)"
state_file="$repo/work/dev/orchestration.json"
log="$repo/work/dev/feed-workers.log"
lock="$repo/work/dev/feed-workers.lock"
cap="${SMR_DAILY_CAP:-850}"
db="$HOME/.local/share/opencode/opencode.db"

mkdir -p "$repo/work/dev"
say() { printf '%s %s\n' "$(date -u +%Y-%m-%dT%H:%M:%SZ)" "$*" >>"$log"; }

if ! mkdir "$lock" 2>/dev/null; then
  if [ -n "$(find "$lock" -maxdepth 0 -mmin +5 2>/dev/null)" ]; then
    rmdir "$lock" 2>/dev/null || true
  else
    exit 0
  fi
fi
trap 'rmdir "$lock" 2>/dev/null || true' EXIT

# --- budget ----------------------------------------------------------------
# Budget. OpenRouter publishes the authoritative counter for free models; read
# the cached copy so a network blip never stalls the loop. Falls back to the
# local request count when no key is configured.
quota_file="$repo/work/dev/quota.json"
reserve="${SMR_QUOTA_RESERVE:-50}"
if [ -f "$quota_file" ]; then
  remaining=$(python3 -c "import json;d=json.load(open('$quota_file'));print(d['remaining'] if d.get('ok') else -1)" 2>/dev/null || echo -1)
  case "$remaining" in ''|*[!0-9-]*) remaining=-1 ;; esac
  if [ "$remaining" -ge 0 ] && [ "$remaining" -le "$reserve" ]; then
    say "openrouter quota low: $remaining left (reserve $reserve); not feeding"
    exit 0
  fi
fi
used=$(sqlite3 "$db" "select count(*) from session_message
  where type='assistant'
    and json_extract(data,'$.model.id') like '%:free'
    and time_created > (strftime('%s','now','utc','start of day'))*1000;" 2>/dev/null || echo 0)
case "$used" in ''|*[!0-9]*) used=0 ;; esac
if [ "$used" -ge "$cap" ]; then
  say "budget $used/$cap used; not feeding"
  exit 0
fi

# --- keep shards fed --------------------------------------------------------
# A worker may only match addresses in its partition file, so an exhausted file
# turns every feed into a wasted "blocked" reply. Top up before feeding; this is
# a no-op when the file already has open addresses.
python3 "$repo/Decompile/tools/orchestrator/refresh-partitions.py" --target 100 \
  >>"$log" 2>&1

# --- worker list -----------------------------------------------------------
thread_file="$repo/work/dev/feed-workers.threads"
python3 - "$state_file" >"$thread_file" 2>/dev/null <<'PY'
import json, sys
try:
    d = json.load(open(sys.argv[1]))
except Exception:
    raise SystemExit
for w in d.get("workers", []):
    t = w.get("thread") or ""
    if t:
        print(t)
PY

if [ ! -s "$thread_file" ]; then
  say "no workers in orchestration.json"
  exit 0
fi

# --- stall brake: no commit across 8 feeds ---------------------------------
head_now=$(shasum -a 256 "$repo/Decompile/config/matched.json" 2>/dev/null | cut -c1-12 || echo none)
head_file="$repo/work/dev/feed-workers.head"
stale_file="$repo/work/dev/feed-workers.stale"
if [ "$head_now" = "$(cat "$head_file" 2>/dev/null || echo none)" ]; then
  n=$(( $(cat "$stale_file" 2>/dev/null || echo 0) + 1 ))
else
  n=0
  printf '%s' "$head_now" >"$head_file"
fi
printf '%s' "$n" >"$stale_file"
if [ "$n" -ge 8 ]; then
  say "paused: $n feeds since the registry last changed ($head_now)"
  exit 0
fi

# --- feed each idle thread -------------------------------------------------
message='CONTINUE. Next wave, same rules.

Work only on addresses in your partition file (work/dev/partition/). Run triage filters only to understand a target, never to pick outside your file. Land up to 6 commits this run, easiest first. verify.py --config on your own fragment must be green before you submit. 5-shape budget per address; never register a near miss.

IMPORTANT: do not run git and do not edit Decompile/config/matched.json. submit.py writes your fragment; the orchestrator merges and commits. Do not touch Decompile/tools/progress. Stop and report at 6 commits or a real blocker.'

fed=0
maxfeed="${SMR_FEED_MAX:-1}"          # stagger: never wake the whole fleet at once
cooldown="${SMR_FAIL_COOLDOWN:-300}"  # a 429/failed thread waits before retry

# Rotate the order each cycle so a one-per-cycle feed is still fair.
shuffled="$repo/work/dev/feed-workers.order"
awk 'BEGIN{srand()} {print rand(), $0}' "$thread_file" | sort -n | cut -d' ' -f2- >"$shuffled"

while IFS= read -r thread; do
  [ -z "$thread" ] && continue
  [ "$fed" -ge "$maxfeed" ] && break
  status=$(t3 thread show "$thread" --json 2>/dev/null | python3 -c \
    'import json,sys; print(json.load(sys.stdin)["thread"]["status"])' 2>/dev/null)
  [ -z "$status" ] && { say "could not read $thread"; continue; }
  case "$status" in
    running|starting|preparing|queued|waiting) continue ;;
  esac
  stamp="$repo/work/dev/feed-$(printf '%s' "$thread" | tr -c 'a-zA-Z0-9' '_').stamp"
  now=$(date +%s)
  last=$(cat "$stamp" 2>/dev/null || echo 0)
  [ $((now - last)) -lt 90 ] && continue
  case "$status" in
    failed|cancelled|interrupted)
      # Retrying a 429 immediately is what turns one rejection into a storm.
      [ $((now - last)) -lt "$cooldown" ] && { say "backoff $thread ($status)"; continue; } ;;
  esac
  if t3 thread send "$thread" "$message" --json >/dev/null 2>&1; then
    printf '%s' "$now" >"$stamp"
    say "fed $thread (was $status, budget $used/$cap)"
    fed=$((fed + 1))
  else
    say "send failed for $thread"
  fi
done < "$shuffled"
say "cycle done: fed=$fed used=$used/$cap"
