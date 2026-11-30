#!/bin/sh
# Nudge the orchestrator thread to do an audit - but only when it is idle.
set -u
repo="$(cd "$(dirname "$0")/../../.." && pwd)"
thread="mcp:45a5d9a7-85c7-4131-acbe-9ea229cf4930"
stamp="$repo/work/dev/ping-orchestrator.stamp"
log="$repo/work/dev/ping-orchestrator.log"
now=$(date +%s)
last=$(cat "$stamp" 2>/dev/null || echo 0)
[ $((now - last)) -lt 900 ] && exit 0
status=$(t3 thread show "$thread" --json 2>/dev/null | python3 -c 'import json,sys;print(json.load(sys.stdin)["thread"]["status"])' 2>/dev/null)
[ -z "$status" ] && exit 0
case "$status" in running|starting|preparing|queued|waiting) exit 0 ;; esac
msg='AUDIT. Check and act, do not just report: 1) verify.py is green, git log --oneline -5. 2) tail -3 work/dev/feed-workers.log and work/dev/merge-all.log. 3) quota.py --show; if under 100, plan to stop cleanly. 4) if a worker reports its partition unchanged/exhausted, regenerate work/dev/partition/w1..w3.txt from triage.py --limit 300 (round-robin) and tell it to re-read. 5) rotate a worker that has done 6+ runs or is retrying addresses: launch the new thread, INTERRUPT the old one (it writes the same fragment), then write the new id into orchestration.json workers[]. Never leave both running - six workers on three fragments corrupts them. 6) update the orchestrator row + session in orchestration.json. Be brief.'
if t3 thread send "$thread" "$msg" --json >/dev/null 2>&1; then
  printf '%s' "$now" >"$stamp"
  printf '%s pinged orchestrator (was %s)\n' "$(date -u +%Y-%m-%dT%H:%M:%SZ)" "$status" >>"$log"
fi
