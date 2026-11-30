# Big-model serving on the Colab A100

A 35B code model served from the `smr-a100` session, reachable from this repo
as a plain OpenAI-compatible endpoint. No GPU work happens on this machine.

## What is running

| | |
|---|---|
| session | `colab new -s smr-a100 --gpu A100 --high-mem` (A100-SXM4 **80 GB**, 179 GB host RAM) |
| model | [`QuantTrio/Qwen3.6-35B-A3B-AWQ`](https://huggingface.co/QuantTrio/Qwen3.6-35B-A3B-AWQ) — 35.9B total, 3B active, 4-bit AWQ, 25.5 GB |
| engine | vLLM 0.34 in `/content/venv` |
| context | 32,768 tokens |
| measured | ~140 tok/s single stream, ~1.6 s for a 220-token answer |
| endpoint | `http://127.0.0.1:8000/v1` via SSH tunnel, model name `smr-big` |

Why this model and not something bigger: `gpt-oss-120b` is MXFP4 and vLLM only
supports that properly on Hopper/Blackwell (Ampere is "ongoing work"), and the
100B+ AWQ class fits 80 GB but decodes at ~10 tok/s, which is useless when you
need many candidates per function. A3B keeps dense-model quality with sparse
decode cost, and 4-bit already leaves 50+ GB for KV cache and batching.

## Use it

```sh
# 1. tunnel (foreground; Ctrl-C to close)
bash Decompile/training/colab/serve_bigmodel.sh tunnel

# 2. ask something
python3 Decompile/training/bigmodel.py ask "why does /O2 turn this loop into a memcpy"
python3 Decompile/training/bigmodel.py ask --system "You are a reverse engineer." -

# 3. batch: rows with a "messages" list, same shape as the training data
python3 Decompile/training/bigmodel.py chat prompts.jsonl --out answers.jsonl --concurrency 8

# 4. score the model on the frozen golden set
python3 Decompile/training/bigmodel.py golden --out work/dev/golden_gen_big.json
python3 Decompile/training/score_generated.py \
    --generated work/dev/golden_gen_big.json \
    --out Decompile/training/golden/last_score_big.json
```

Anything OpenAI-compatible can point at the tunnel: `base_url=http://127.0.0.1:8000/v1`,
`api_key=EMPTY`, `model=smr-big`.

## Browser chat

```sh
python3 Decompile/training/chat_ui.py        # then open http://127.0.0.1:8088
```

Stdlib only. It serves a single chat page and proxies `/api/chat` to the tunnel
on the same origin, so there is no CORS setup and no extra package. It shows
tokens/s, keeps a system-prompt box (prefilled with the MSVC reconstruction
instruction), and holds conversation state in the page only — reloading starts
a new chat. Requires the tunnel; if the page says "tunnel down", start
`serve_bigmodel.sh tunnel`.

For a full ChatGPT-style app (persistent chats, model switcher), Open WebUI is
the heavier alternative; the built-in page is enough for one-off questions.

## Rebuild / restart

```sh
bash Decompile/training/colab/serve_bigmodel.sh setup   # venv + weights, idempotent
bash Decompile/training/colab/serve_bigmodel.sh serve   # (re)start vLLM, waits for /v1/models
```

Logs are on the box at `/content/vllm.log`. Colab reclaims idle sessions;
`setup` is skipped on restart because `/content` and the HF cache survive within
a session only — after a real reclaim, rerun both.

Cost is ~11 CU/hour while the session is assigned. Run `colab stop -s smr-a100`
when done; the tunnel and the server die with it.

## Measured result (2026-11-30)

Frozen golden set, 40 functions, MSVC 2008 SP1 `/O2`:

```
{"n": 40, "compiled": 31, "exact": 19, "avg_percent": 59.42}
```

Read that carefully: **all 19 exact matches are 6-byte constant accessors**
(19 of the 26 six-byte functions). Every function of 8 bytes or more scored
0 % exact — 17, 31 and 135-byte bodies compiled but did not match. The 59 %
average is an artefact of instruction-count scoring on 2–3 instruction bodies.

So as-shipped the base model is a competent *C writer* for this task (78 %
compiled, correct shapes, plausible API calls) but not a source-recovery
model. That is the expected result: nothing has trained it on this compiler's
idioms yet, which is what the registry pairs are for.

Next step if this is worth pursuing: LoRA the same checkpoint on
`training/data/lora/train_mixed.jsonl` (3B active makes it cheap) and compare
its golden score against this 19/40 baseline — the gate already exists.
