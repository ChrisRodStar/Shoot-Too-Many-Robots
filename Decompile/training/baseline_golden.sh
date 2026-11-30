#!/bin/bash
# Score the untrained base model on the frozen golden set once, to establish the
# floor that every adapter must beat. Run on a live Colab session.
set -uo pipefail
REPO="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "$REPO" || exit 1
SESSION="${SMR_COLAB_SESSION:-smr-gpu}"
mkdir -p Decompile/training/golden work/dev

python3 Decompile/training/golden.py
colab upload -s "$SESSION" Decompile/training/golden/prompts.json /content/golden_prompts.json >/dev/null 2>&1
colab exec -s "$SESSION" -f /dev/stdin --timeout 120 <<'PY' >/dev/null 2>&1
open('/content/no_adapter','w').write('1')
print('baseline mode')
PY
colab restart-kernel -s "$SESSION" >/dev/null 2>&1
sleep 2
colab exec -s "$SESSION" -f Decompile/training/colab/gen_golden.py --timeout 3600
colab download -s "$SESSION" /content/golden_gen.json work/dev/golden_gen_base.json >/dev/null 2>&1
python3 Decompile/training/score_generated.py --generated work/dev/golden_gen_base.json \
  --out Decompile/training/golden/baseline_score.json
