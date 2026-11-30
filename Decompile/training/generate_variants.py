#!/usr/bin/env python3
"""Generate alternative sources for already-matched functions and keep only
the ones that still compile byte-identically.

This is verified data augmentation: the same bytes, written a different way.
Each kept variant is a new training example that teaches shape diversity
instead of duplicating the existing answer.

    python3 training/generate_variants.py --limit 12 --variants 2

Runs on the local MLX model, compiles with the original MSVC 2008 toolchain,
and appends to training/data/variants.jsonl.
"""
from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO / "Decompile/training"))
sys.path.insert(0, str(REPO / "Decompile/tools/match"))

import eval_generate  # noqa: E402

PAIRS = REPO / "Decompile/training/data/registry_pairs.jsonl"
OUT = REPO / "Decompile/training/data/variants.jsonl"
MODEL = "mlx-community/Qwen2.5-Coder-7B-Instruct-4bit"
SYSTEM = (
    "You reconstruct Microsoft Visual C++ 2008 source from x86 disassembly. "
    "Answer with one C/C++ function definition and nothing else."
)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--limit", type=int, default=12)
    ap.add_argument("--variants", type=int, default=2)
    ap.add_argument("--min-size", type=int, default=32)
    args = ap.parse_args()

    from mlx_lm import generate, load
    from mlx_lm.sample_utils import make_sampler

    pairs = [json.loads(l) for l in PAIRS.read_text().splitlines()]
    picks = [p for p in pairs
             if p["kind"] not in ("asm_verified", "eh_funclet") and p["size"] >= args.min_size]
    picks = picks[: args.limit]
    print(f"generating {len(picks)} x {args.variants} variants")

    model, tok = load(MODEL)
    sampler = make_sampler(temp=0.8, top_p=0.95)

    workdir = REPO / "work/dev/train_eval"
    workdir.mkdir(parents=True, exist_ok=True)
    kept = []
    for r in picks:
        user = (f"Address: {r['address']}\nSize: {r['size']} bytes\n"
                f"Flags: {' '.join(r.get('flags') or [])}\n"
                f"Disassembly (Intel syntax):\n" + "\n".join(r["asm"]))
        prompt = tok.apply_chat_template(
            [{"role": "system", "content": SYSTEM}, {"role": "user", "content": user}],
            add_generation_prompt=True, tokenize=False)
        for _ in range(args.variants):
            text = generate(model, tok, prompt=prompt, max_tokens=400,
                            sampler=sampler, verbose=False)
            code = eval_generate.extract_code(text)
            if code.strip() == r["source"].strip():
                continue
            rec = {"address": r["address"], "size": r["size"],
                   "flags": r["flags"], "relocations": r.get("relocations", {})}
            res = eval_generate.compile_and_score(code, rec, workdir)
            print(f"  {r['address']} exact={res.get('percent') == 100} "
                  f"{res.get('percent', 0):.0f}% {res.get('error','')[:50]}")
            if res.get("percent") == 100:
                kept.append({"messages": [
                    {"role": "system", "content": SYSTEM},
                    {"role": "user", "content": user},
                    {"role": "assistant", "content": code},
                ], "address": r["address"]})

    OUT.parent.mkdir(parents=True, exist_ok=True)
    with OUT.open("a", encoding="utf-8") as fh:
        for k in kept:
            fh.write(json.dumps(k, ensure_ascii=False) + "\n")
    print(f"kept {len(kept)}/{len(picks)*args.variants} verified variants -> {OUT.relative_to(REPO)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
