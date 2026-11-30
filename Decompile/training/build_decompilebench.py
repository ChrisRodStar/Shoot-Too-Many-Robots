#!/usr/bin/env python3
"""Convert a sample of LLM4Binary/decompile-bench into chat training pairs.

The benchmark is 2M permissively licensed (CC0) assembly/source pairs, much
larger and more diverse than our registry extraction. It is compiled with GCC
rather than MSVC 2008, so it teaches *general* assembly->source mapping; the
MSVC idioms still come from the registry pairs.

    python3 training/build_decompilebench.py --limit 30000
    python3 training/build_decompilebench.py --limit 3 --audit

Streams the dataset, so no 8.5 GB download.
"""
from __future__ import annotations

import argparse
import json
import os
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
OUT = REPO / "Decompile/training/data/decompilebench.jsonl"
SYSTEM = (
    "You reconstruct C or C++ source from x86-64 assembly. Answer with one "
    "function definition and nothing else, no prose and no fences."
)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--limit", type=int, default=30000)
    ap.add_argument("--audit", action="store_true")
    ap.add_argument("--out", default=str(OUT))
    args = ap.parse_args()

    try:
        token = (REPO / "work/dev/hf.token").read_text().strip()
    except Exception:
        token = os.environ.get("HF_TOKEN")

    from datasets import load_dataset
    ds = load_dataset("LLM4Binary/decompile-bench", split="train",
                      streaming=True, token=token)

    out = Path(args.out)
    out.parent.mkdir(parents=True, exist_ok=True)
    written = 0
    with out.open("w", encoding="utf-8") as fh:
        for row in ds:
            asm = (row.get("asm") or "").strip()
            code = (row.get("code") or "").strip()
            if not asm or not code or len(code) > 8000 or len(asm) > 12000:
                continue
            rec = {"messages": [
                {"role": "system", "content": SYSTEM},
                {"role": "user", "content": "Disassembly:\n" + asm},
                {"role": "assistant", "content": code},
            ]}
            fh.write(json.dumps(rec, ensure_ascii=False) + "\n")
            written += 1
            if args.audit and written <= 3:
                print("=" * 60)
                print("name:", row.get("name"), "| file:", row.get("file"))
                print(asm[:400])
                print("--- code ---")
                print(code[:300])
            if written >= args.limit:
                break

    print(f"wrote {written} pairs -> {out.relative_to(REPO)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
