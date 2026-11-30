#!/bin/bash
# One iteration of the SMR self-improvement loop.
#
#   new matched functions -> rebuilt dataset -> retrain on Colab
#        -> compare held-out loss with the best adapter -> keep or reject
#
# Safe by design: it does nothing without a live GPU session, never overwrites
# a better adapter, and every step is logged.
#
#   training/self_improve.sh
#
# Environment:
#   SMR_COLAB_SESSION  default smr-gpu
#   SMR_EPOCHS         default 3
#   SMR_MIN_GAIN       required val_loss improvement, default 0.002

set -uo pipefail
REPO="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$REPO" || exit 1

SESSION="${SMR_COLAB_SESSION:-smr-gpu}"
EPOCHS="${SMR_EPOCHS:-3}"
MIN_GAIN="${SMR_MIN_GAIN:-0.002}"
STATE="training/state.json"
LOG="training/logs/loop-$(date +%Y%m%d-%H%M%S).log"
ADAPTERS="training/adapters"
mkdir -p training/logs "$ADAPTERS"

say() { printf '%s %s\n' "$(date '+%H:%M:%S')" "$*" | tee -a "$LOG"; }

# One training cycle at a time; a stale lock older than 3h is reclaimed.
LOCKDIR="training/.loop.lock"
if ! mkdir "$LOCKDIR" 2>/dev/null; then
  if [ -n "$(find "$LOCKDIR" -maxdepth 0 -mmin +180 2>/dev/null)" ]; then
    rmdir "$LOCKDIR" 2>/dev/null || true
  else
    say "another self-improve cycle is running; skipping"
    exit 0
  fi
fi
trap 'rmdir "$LOCKDIR" 2>/dev/null || true' EXIT

say "== self-improve cycle =="
python3 training/refresh_dataset.py 2>&1 | tee -a "$LOG"

# refresh_dataset exits 0 either way; treat "built_at == last_trained_at" as up to date
if ! python3 - "$STATE" <<'PY'
import json,sys
st=json.load(open(sys.argv[1]))
sys.exit(0 if st.get('built_at') and st.get('built_at') != st.get('last_trained_at') else 1)
PY
then
  say "no new data since last training; nothing to do"
  exit 0
fi

if ! colab sessions 2>/dev/null | grep -q "$SESSION"; then
  say "no live session '$SESSION'; leaving dataset pending for the next cycle"
  exit 0
fi

say "uploading dataset to $SESSION"
colab upload -s "$SESSION" training/data/lora/train.jsonl /content/train.jsonl >/dev/null 2>&1
colab upload -s "$SESSION" training/data/lora/valid.jsonl /content/valid.jsonl >/dev/null 2>&1
colab restart-kernel -s "$SESSION" >/dev/null 2>&1
sleep 2

say "training $EPOCHS epochs on $SESSION"
printf '%s\n' "$EPOCHS" > /tmp/smr_epochs.txt
colab upload -s "$SESSION" /tmp/smr_epochs.txt /content/epochs.txt >/dev/null 2>&1
out=$(SMR_EPOCHS="$EPOCHS" colab exec -s "$SESSION" -f training/colab/train_t4_long.py --timeout 7200 2>&1)
printf '%s\n' "$out" >> "$LOG"
metrics=$(printf '%s\n' "$out" | grep '^METRICS ' | tail -1 | sed 's/^METRICS //')
if [ -z "$metrics" ]; then
  say "training produced no metrics; leaving best adapter alone"
  exit 1
fi
new_val=$(printf '%s' "$metrics" | python3 -c "import json,sys;print(json.load(sys.stdin)['eval_loss'])")
best=$(python3 -c "
import json
st=json.load(open('$STATE'))
print(st.get('best_eval_loss', 999))")
say "eval_loss new=$new_val best=$best"

better=$(python3 -c "print(1 if $best-$new_val >= $MIN_GAIN and ($best-$new_val)/max($best,1e-9) >= 0.005 else 0)")
if [ "$better" != "1" ]; then
  say "no improvement (needs >= $MIN_GAIN); keeping previous adapter"
  python3 - <<PY
import json
st=json.load(open('$STATE'))
st['last_trained_at']=st.get('built_at')
st['last_eval_loss']=$new_val
json.dump(st,open('$STATE','w'),indent=2)
PY
  exit 0
fi

say "improvement confirmed; downloading adapter"
colab download -s "$SESSION" /content/lora-smr-7b.zip "$ADAPTERS/lora-$(date +%Y%m%d-%H%M).zip" >/dev/null 2>&1
python3 - <<PY
import json
st=json.load(open('$STATE'))
st['best_eval_loss']=$new_val
st['last_eval_loss']=$new_val
st['last_trained_at']=st.get('built_at')
st['adapter']='$ADAPTERS/lora-$(date +%Y%m%d-%H%M).zip'
json.dump(st,open('$STATE','w'),indent=2)
PY
say "kept new adapter"
