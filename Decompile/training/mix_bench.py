#!/usr/bin/env python3
"""Mix LLM4Binary/decompile-bench pairs into the training set.

decompile-bench is x86-64 AT&T (GCC); the registry pairs are x86-32 Intel
(MSVC 2008). Mixing teaches general assembly->source mapping while the
registry keeps the compiler-specific signal. Validation stays registry-only,
so the golden compile gate still measures our target.

    python3 training/mix_bench.py --ratio 0.5

Writes training/data/lora/train_bench.jsonl.
"""
from __future__ import annotations

import argparse
import json
import random
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
LORA = REPO / "Decompile/training/data/lora"
BENCH = REPO / "Decompile/training/data/decompilebench.jsonl"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--ratio", type=float, default=0.5,
                    help="share of benchmark rows in the final set")
    args = ap.parse_args()

    base_path = LORA / "train_aug.jsonl"
    if not base_path.exists():
        base_path = LORA / "train.jsonl"
    base = [json.loads(l) for l in base_path.read_text().splitlines()]

    if not BENCH.exists():
        print("no decompile-bench sample; run training/build_decompilebench.py first")
        return 1
    bench = [json.loads(l) for l in BENCH.read_text().splitlines()]

    n = int(round(args.ratio * len(base) / (1 - args.ratio)))
    n = min(n, len(bench))
    rng = random.Random(17)
    mixed = base + rng.sample(bench, n)
    rng.shuffle(mixed)

    out = LORA / "train_bench.jsonl"
    with out.open("w", encoding="utf-8") as fh:
        for r in mixed:
            fh.write(json.dumps(r, ensure_ascii=False) + "\n")
    print(f"domain {len(base)} + bench {n} = {len(mixed)} "
          f"({100*n/len(mixed):.1f}% bench) -> {out.relative_to(REPO)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
