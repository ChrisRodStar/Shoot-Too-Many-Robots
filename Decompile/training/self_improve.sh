#!/bin/bash
# One iteration of the SMR self-improvement loop.
#
#   new matched functions -> rebuilt dataset -> retrain on Colab
#        -> compile gate on a frozen golden set -> keep or reject
#
# Safe by design: no live GPU session means no action, one cycle at a time,
# and a new adapter is promoted only when it rebuilds more golden functions
# byte-exactly (or ties on exact and improves mean instruction match).
#
#   bash Decompile/training/self_improve.sh
#
# Environment:
#   SMR_COLAB_SESSION  default smr-gpu
#   SMR_EPOCHS         default 3
#   SMR_MIN_AVG_GAIN   tie-break gain in mean percent, default 0.5

set -uo pipefail
REPO="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "$REPO" || exit 1

SESSION="${SMR_COLAB_SESSION:-smr-gpu}"
EPOCHS="${SMR_EPOCHS:-3}"
MIN_AVG_GAIN="${SMR_MIN_AVG_GAIN:-0.5}"
STATE="Decompile/training/state.json"
LOG="Decompile/training/logs/loop-$(date +%Y%m%d-%H%M%S).log"
ADAPTERS="Decompile/training/adapters"
GOLDEN="Decompile/training/golden"
mkdir -p Decompile/training/logs "$ADAPTERS" "$GOLDEN"

say() { printf '%s %s\n' "$(date '+%H:%M:%S')" "$*" | tee -a "$LOG"; }

# One training cycle at a time; a stale lock older than 3h is reclaimed.
LOCKDIR="Decompile/training/.loop.lock"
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
python3 Decompile/training/refresh_dataset.py 2>&1 | tee -a "$LOG"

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
  say "no live session '$SESSION'; dataset is pending for the next cycle"
  exit 0
fi

say "uploading dataset to $SESSION"
python3 Decompile/training/augment_prompts.py >>"$LOG" 2>&1
if [ -f Decompile/training/data/decompilebench.jsonl ]; then python3 Decompile/training/mix_bench.py --ratio "${SMR_BENCH_RATIO:-0.5}" >>"$LOG" 2>&1; fi
python3 Decompile/training/mix_replay.py --ratio "${SMR_REPLAY_RATIO:-0.12}" >>"$LOG" 2>&1
colab upload -s "$SESSION" Decompile/training/data/lora/train_mixed.jsonl /content/train.jsonl >/dev/null 2>&1
colab upload -s "$SESSION" Decompile/training/data/lora/valid.jsonl /content/valid.jsonl >/dev/null 2>&1
printf '%s\n' "$EPOCHS" > /tmp/smr_epochs.txt
colab upload -s "$SESSION" /tmp/smr_epochs.txt /content/epochs.txt >/dev/null 2>&1
colab restart-kernel -s "$SESSION" >/dev/null 2>&1
sleep 2

say "training $EPOCHS epochs on $SESSION"
out=$(colab exec -s "$SESSION" -f Decompile/training/colab/train_t4_long.py --timeout 7200 2>&1)
printf '%s\n' "$out" >> "$LOG"
metrics=$(printf '%s\n' "$out" | grep '^METRICS ' | tail -1 | sed 's/^METRICS //')
if [ -z "$metrics" ]; then
  say "training produced no metrics; leaving the best adapter alone"
  exit 1
fi
new_val=$(printf '%s' "$metrics" | python3 -c "import json,sys;print(json.load(sys.stdin)['eval_loss'])")
say "val_loss $new_val"

# ---- compile gate on the frozen golden set --------------------------------
python3 Decompile/training/golden.py >/dev/null 2>&1
colab upload -s "$SESSION" Decompile/training/golden/prompts.json /content/golden_prompts.json >/dev/null 2>&1
colab exec -s "$SESSION" -f /dev/stdin --timeout 120 <<'PY' >/dev/null 2>&1
import os
if os.path.exists('/content/no_adapter'):
    os.remove('/content/no_adapter')
print('adapter mode')
PY
colab restart-kernel -s "$SESSION" >/dev/null 2>&1
sleep 2
if ! colab exec -s "$SESSION" -f Decompile/training/colab/gen_golden.py --timeout 3600 >>"$LOG" 2>&1; then
  say "generation failed; leaving the best adapter alone"
  exit 1
fi
if ! colab download -s "$SESSION" /content/golden_gen.json work/dev/golden_gen.json >/dev/null 2>&1; then
  say "could not download generations; leaving the best adapter alone"
  exit 1
fi

score=$(python3 Decompile/training/score_generated.py --generated work/dev/golden_gen.json)
say "golden score $score"
new_exact=$(printf '%s' "$score" | python3 -c "import json,sys;print(json.load(sys.stdin)['exact'])")
new_avg=$(printf '%s' "$score" | python3 -c "import json,sys;print(json.load(sys.stdin)['avg_percent'])")
best_exact=$(python3 -c "import json;print(json.load(open('$STATE')).get('best_exact', -1))")
best_avg=$(python3 -c "import json;print(json.load(open('$STATE')).get('best_avg_percent', -1))")
say "exact new=$new_exact best=$best_exact | avg new=$new_avg best=$best_avg"

promote=$(python3 -c "
ne,na,be,ba,mg = $new_exact,$new_avg,$best_exact,$best_avg,$MIN_AVG_GAIN
print(1 if (ne > be) or (ne == be and na >= ba + mg) else 0)")

if [ "$promote" != "1" ]; then
  say "no byte-match improvement; keeping previous adapter"
  python3 - <<PY
import json, time
st=json.load(open('$STATE'))
st['last_eval_loss']=$new_val
st['last_exact']=$new_exact
st['last_avg_percent']=$new_avg
st['last_trained_at']=st.get('built_at')
st.setdefault('history',[]).append({
  'at': time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime()),
  'eval_loss': $new_val, 'exact': $new_exact, 'avg_percent': $new_avg,
  'promoted': False})
json.dump(st,open('$STATE','w'),indent=2)
PY
  exit 0
fi

say "improvement confirmed; downloading adapter"
stamp=$(date +%Y%m%d-%H%M)
colab download -s "$SESSION" /content/lora-smr-7b.zip "$ADAPTERS/lora-$stamp.zip" >/dev/null 2>&1
python3 - <<PY
import json, time
st=json.load(open('$STATE'))
st['best_eval_loss']=$new_val
st['best_exact']=$new_exact
st['best_avg_percent']=$new_avg
st['last_trained_at']=st.get('built_at')
st['adapter']='$ADAPTERS/lora-$stamp.zip'
st.setdefault('history',[]).append({
  'at': time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime()),
  'eval_loss': $new_val, 'exact': $new_exact, 'avg_percent': $new_avg,
  'promoted': True})
json.dump(st,open('$STATE','w'),indent=2)
PY
say "kept new adapter ($ADAPTERS/lora-$stamp.zip)"
