#!/bin/bash
# Wait for a G4 Colab session with an intentionally conservative retry policy.
#
# Google's Colab FAQ forbids automation that bypasses resource limits, and
# repeated allocation spam escalates account cooldowns. So this does not hammer
# the API: it backs off (2, 4, 8, 15, 30 min, capped), jitters, and gives up
# after a bounded number of attempts. Nothing is billed unless a session starts.
#
#   Decompile/tools/colab-g4-wait.sh [ACCEL] [SESSION]
#
#   SMR_G4_MAX_ATTEMPTS (default 10)   give up after N attempts
#   SMR_G4_DELAY         (default 120) first delay in seconds, doubles

set -u
ACCEL="${1:-A100}"
SESSION="${2:-smr-gpu}"
MAX_ATTEMPTS="${SMR_G4_MAX_ATTEMPTS:-10}"
DELAY="${SMR_G4_DELAY:-120}"
MAX_DELAY=1800

say() { printf '%s %s\n' "$(date '+%H:%M:%S')" "$*"; }

say "waiting for $ACCEL (session '$SESSION'), up to $MAX_ATTEMPTS attempts"
say "if A100 is busy, try: Decompile/tools/colab-g4-wait.sh L4  (L4 -> 14B model)"
say "backoff starts at ${DELAY}s and doubles; nothing is billed while waiting."
say "policy: no bypass of Colab limits, no parallel sessions, no multiple accounts."

attempt=0
while [ "$attempt" -lt "$MAX_ATTEMPTS" ]; do
  attempt=$((attempt + 1))
  say "attempt $attempt/$MAX_ATTEMPTS ..."
  out=$(colab new -s "$SESSION" --gpu "$ACCEL" 2>&1)
  rc=$?

  if [ $rc -eq 0 ]; then
    say "allocated on attempt $attempt"
    colab status -s "$SESSION" 2>&1
    say "session '$SESSION' is up. Leave it running; run the notebook cells next."
    exit 0
  fi

  if printf '%s' "$out" | grep -q "Backend rejected accelerator"; then
    say "account is not entitled to $ACCEL (HTTP 400). Retrying cannot help; stopping."
    exit 2
  fi

  reason=$(printf '%s' "$out" | grep -Eo "Service Unavailable|No backend[^\"]*|Allocation refused[^\"]*|RESOURCE_EXHAUSTED" | head -1)
  [ -z "$reason" ] && reason=$(printf '%s' "$out" | tail -1 | cut -c1-90)

  if [ "$attempt" -ge "$MAX_ATTEMPTS" ]; then
    say "gave up after $attempt attempts. Last: $reason"
    say "open Colab in the browser later, or run this again after a pause."
    exit 1
  fi

  # 0-30s jitter so retries do not march in lockstep with other clients.
  jitter=$((RANDOM % 31))
  wait=$((DELAY + jitter))
  say "not available: $reason. waiting ${wait}s (backoff ${DELAY}s)."
  sleep "$wait"
  DELAY=$((DELAY * 2))
  [ "$DELAY" -gt "$MAX_DELAY" ] && DELAY=$MAX_DELAY
done
