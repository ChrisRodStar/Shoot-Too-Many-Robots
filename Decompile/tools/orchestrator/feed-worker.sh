#!/usr/bin/env bash
# Keep a worker thread fed without a model in the loop.
#
# A T3 thread runs exactly one turn per message, so "the agent keeps working"
# means "something keeps sending it messages". This script is that something.
# It is safe to run from a short timer: it exits unless the thread is idle, and
# it refuses to feed a worker that has stopped producing commits.
#
#   SMR_WORKER_THREAD=mcp:...   optional override
#   work/dev/orchestration.json  session.thread is the default target
#
# Exit codes: 0 always (a timer should not care), detail goes to
# work/dev/feed-worker.log.
set -uo pipefail

repo="$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)"
state_file="$repo/work/dev/orchestration.json"
log="$repo/work/dev/feed-worker.log"
lock="$repo/work/dev/feed-worker.lock"
stamp="$repo/work/dev/feed-worker.stamp"
stale="$repo/work/dev/feed-worker.stale"
head_file="$repo/work/dev/feed-worker.head"

mkdir -p "$repo/work/dev"
say() { printf '%s %s\n' "$(date -u +%Y-%m-%dT%H:%M:%SZ)" "$*" >>"$log"; }

# --- one instance at a time; drop a lock older than five minutes ------------
if ! mkdir "$lock" 2>/dev/null; then
  if [ -n "$(find "$lock" -maxdepth 0 -mmin +5 2>/dev/null)" ]; then
    rmdir "$lock" 2>/dev/null || true
  else
    exit 0
  fi
fi
trap 'rmdir "$lock" 2>/dev/null || true' EXIT

# --- at most one feed per 90 seconds ---------------------------------------
now=$(date +%s)
last=$(cat "$stamp" 2>/dev/null || echo 0)
[ $((now - last)) -lt 90 ] && exit 0

# --- who are we feeding? ---------------------------------------------------
thread="${SMR_WORKER_THREAD:-}"
if [ -z "$thread" ] && [ -f "$state_file" ]; then
  thread=$(python3 - "$state_file" <<'PY' 2>/dev/null
import json, sys
try:
    print(json.load(open(sys.argv[1])).get("session", {}).get("thread", ""))
except Exception:
    print("")
PY
)
fi
if [ -z "$thread" ]; then
  say "no worker thread configured"
  exit 0
fi

# --- is it idle? -----------------------------------------------------------
status=$(t3 thread show "$thread" --json 2>/dev/null | python3 -c \
  'import json,sys; print(json.load(sys.stdin)["thread"]["status"])' 2>/dev/null)
if [ -z "$status" ]; then
  say "could not read status of $thread"
  exit 0
fi
case "$status" in
  running|starting|preparing|queued|waiting) exit 0 ;;
esac

# --- is it still producing commits? ---------------------------------------
head_now=$(git -C "$repo" rev-parse --short HEAD 2>/dev/null || echo "none")
head_last=$(cat "$head_file" 2>/dev/null || echo "none")
if [ "$head_now" = "$head_last" ]; then
  n=$(( $(cat "$stale" 2>/dev/null || echo 0) + 1 ))
else
  n=0
  printf '%s' "$head_now" >"$head_file"
fi
printf '%s' "$n" >"$stale"
if [ "$n" -ge 6 ]; then
  say "paused: 6 feeds since last commit (HEAD $head_now)"
  exit 0
fi

# --- feed it -----------------------------------------------------------------
read -r -d '' message <<'MSG'
CONTINUE. Next wave, same rules.

Run triage.py --limit 40 and --clusters, queue 3-5 concrete targets easiest-first, then land up to 6 commits in this run. verify.py must be green before each commit; 5-shape budget per address; never register a near miss; do not touch Decompile/tools/progress. Retry any import thunk that was retired once the thunk pattern is known. Stop and report at 6 commits or a real blocker.
MSG

if t3 thread send "$thread" "$message" --json >/dev/null 2>&1; then
  printf '%s' "$now" >"$stamp"
  say "fed $thread (was $status, stale=$n)"
else
  say "send failed for $thread"
fi
