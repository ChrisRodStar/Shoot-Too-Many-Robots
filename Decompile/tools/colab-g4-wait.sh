#!/bin/bash
# Keep trying to reserve a G4 Colab session and show progress in this terminal.
# Once allocated the session stays up; this watcher exits and prints what to do.
#
#   Decompile/tools/colab-g4-wait.sh          # G4
#   Decompile/tools/colab-g4-wait.sh A100     # different accelerator
#
# Nothing is billed until a session is actually allocated.

set -u
ACCEL="${1:-G4}"
SESSION="${2:-smr-qwen38}"
DELAY="${SMR_G4_DELAY:-60}"

say() { printf '%s %s\n' "$(date '+%H:%M:%S')" "$*"; }

say "waiting for a $ACCEL backend (session '$SESSION'), retry every ${DELAY}s"
say "nothing is billed while this loops. Ctrl-C to stop watching."
attempt=0

while true; do
  attempt=$((attempt + 1))
  out=$(colab new -s "$SESSION" --gpu "$ACCEL" 2>&1)
  rc=$?
  if [ $rc -eq 0 ]; then
    say "allocated on attempt $attempt"
    colab status -s "$SESSION" 2>&1
    say "session '$SESSION' is up. Leave this window alone."
    say "next: run the notebook cells, or ask the orchestrator to run setup."
    exit 0
  fi
  # One line of the failure reason, without dumping the whole traceback.
  reason=$(printf '%s\n' "$out" | grep -Eo "Service Unavailable|No backend[^\"]*|Backend rejected[^\"]*|quota[^\"]*|RESOURCE_EXHAUSTED" | head -1)
  [ -z "$reason" ] && reason=$(printf '%s\n' "$out" | tail -1 | cut -c1-100)
  say "attempt $attempt failed: $reason"
  sleep "$DELAY"
done
