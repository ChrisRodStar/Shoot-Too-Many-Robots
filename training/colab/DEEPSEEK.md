# DeepSeek V4.1 Flash route (G4, 96 GB)

The repo [leonxger/deepseek-colab](https://github.com/leonxger/deepseek-colab) runs the
249 GB model as a 2-bit GGUF on a **G4 (RTX PRO 6000, 96 GB)** and exposes an
OpenAI-compatible endpoint at `http://127.0.0.1:18080/v1` through an SSH tunnel. It is
**inference only** — there is no training here.

## Hugging Face token

The token lives in `work/dev/hf.token` (git-ignored, 0600) and is mirrored to
`MyDrive/SMR/hf.token` for notebooks. Use it as an environment variable rather
than pasting it into cells:

```sh
export HF_TOKEN="$(cat work/dev/hf.token)"
```

Notebooks read it from `MyDrive/SMR/hf.token` first, then from a Colab Secret
named `HF_TOKEN`. Rotate the token at huggingface.co/settings/tokens if it ever
leaks into a committed file or a transcript.

## Cost reality

| Shape | Measured burn | What 619 CU buys |
| --- | --- | --- |
| CPU | ~0.08 CU/hr | ~7,700 h |
| T4 | ~1.1 CU/hr | ~560 h |
| L4 | ~1.9 CU/hr | ~325 h |
| A100 40 GB | ~5.3 CU/hr | ~115 h |
| **G4 96 GB** | **~9–10 CU/hr** | **~60 h** |

DeepSeek needs the G4, so it is the expensive route. Use it for **short benchmark
windows**, not as an always-on worker backend. One hour costs ~10 CU.

## Setup (the repo is already cloned locally)

```sh
cd work/dev/deepseek-colab
python3 llm.py settings        # set cost guards first:
#   idle stop      -> 5 minutes   (default 10)
#   hard stop      -> 1 hour      (default 6)
#   context        -> 131072      (text only; images off)
#   effort         -> 50
python3 llm.py up --fast       # first start downloads ~260 GB, ~4 min
```

`up` prints the base URL and API key. Copy them into the OpenAI-compatible client you
want (OpenCode, T3's `openrouter`-style instance, curl). `python3 llm.py watch` shows
GPU state, idle countdown and CU spent. `python3 llm.py down` stops it immediately.

## Rules that keep the bill small

1. **`down` before you walk away.** Idle stop is a backstop, not a plan; the default
   only exists because a G4 left on costs ~10 CU/hour.
2. **One benchmark window, then down.** The useful comparison is the 20 held-out
   functions in `training/eval_generate.py`, run once per model.
3. **Do not keep it as the fleet's permanent backend.** For daily worker traffic use the
   T4 Qwen endpoint (`SMR_serve_qwen.ipynb`, ~1.1 CU/hr) — or the free OpenRouter
   allowance after reset.
4. **Start with `--fast`.** Text-only, 131K context, 118.7 tok/s and less memory
   pressure; image input is useless for disassembly.
5. **Check `colab usage` before and after** to confirm the burn rate on this account.

## When to choose which

| Job | Route |
| --- | --- |
| Continuous worker traffic | Qwen3-Coder-30B on T4 (`SMR_serve_qwen.ipynb`) |
| Hard, long-context reasoning on a few functions | DeepSeek on G4, short window |
| Offline evaluation of generated source | Mac + `training/eval_generate.py` (MSVC is local) |
