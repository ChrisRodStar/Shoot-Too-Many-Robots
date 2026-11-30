#!/bin/bash
# Serve a big code model on the Colab A100 session and expose it locally.
#
# Model: Qwen3.6-35B-A3B (35B total / 3B active MoE), AWQ 4-bit -> 25.5 GB of
# weights on an 80 GB A100, 32k context, ~140 tok/s single stream.
# Why this one: on Ampere the 100B+ class either needs Hopper-only MXFP4
# (gpt-oss-120b) or drops to ~10 tok/s once quantized, which is useless for
# generating many candidates. A3B keeps dense-model quality at sparse speed.
#
# One-time setup on the box (idempotent):
#   colab new -s smr-a100 --gpu A100 --high-mem
#   colab ssh -s smr-a100 -i ~/.ssh/id_ed25519   # then run the SETUP block
#
# Afterwards, from this repo:
#   bash Decompile/training/colab/serve_bigmodel.sh tunnel   # foreground tunnel
#   python3 Decompile/training/bigmodel.py ask "explain /O2 inlining"
#   python3 Decompile/training/bigmodel.py golden
set -uo pipefail

SESSION="${SMR_COLAB_SESSION:-smr-a100}"
KEY="${SMR_COLAB_KEY:-$HOME/.ssh/id_ed25519}"
PORT="${SMR_BIGMODEL_PORT:-8000}"
MODEL="${SMR_BIGMODEL_REPO:-QuantTrio/Qwen3.6-35B-A3B-AWQ}"

setup() {
  colab ssh -s "$SESSION" -i "$KEY" -- bash -lc "
    set -euo pipefail
    export HF_HUB_ENABLE_HF_TRANSFER=1 HF_HUB_DISABLE_PROGRESS_BARS=1
    uv venv /content/venv --python 3.13
    uv pip install --python /content/venv/bin/python -q -U vllm --torch-backend auto huggingface_hub hf_transfer
    /content/venv/bin/hf download $MODEL
  "
}

serve() {
  colab ssh -s "$SESSION" -i "$KEY" -- bash -lc "
    pkill -f 'vllm serve' 2>/dev/null || true
    sleep 3
    nohup /content/venv/bin/vllm serve $MODEL \
      --served-model-name smr-big \
      --max-model-len 32768 \
      --gpu-memory-utilization 0.90 \
      --trust-remote-code \
      --port $PORT > /content/vllm.log 2>&1 &
    for i in \$(seq 1 120); do
      sleep 5
      curl -sf http://127.0.0.1:$PORT/v1/models && { echo; exit 0; }
    done
    echo 'server did not come up; tail of log:' >&2
    tail -40 /content/vllm.log >&2
    exit 1
  "
}

tunnel() {
  # Foreground; Ctrl-C closes it. Any OpenAI client can then use
  # http://127.0.0.1:$PORT/v1 with any API key.
  exec ssh -N -L "$PORT:127.0.0.1:$PORT" -i "$KEY" \
    -o StrictHostKeyChecking=no -o UserKnownHostsFile=/dev/null \
    -o LogLevel=ERROR -o ExitOnForwardFailure=yes \
    -o ProxyCommand="colab ssh --proxy-mode -s $SESSION -i $KEY" \
    root@colab-runtime
}

case "${1:-}" in
  setup)  setup ;;
  serve)  serve ;;
  tunnel) tunnel ;;
  *) echo "usage: $0 {setup|serve|tunnel}" >&2; exit 2 ;;
esac
