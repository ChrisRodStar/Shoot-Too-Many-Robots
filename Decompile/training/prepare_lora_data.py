#!/usr/bin/env python3
"""Turn registry_pairs.jsonl into chat-format train/valid files for MLX LoRA.

    python3 training/prepare_lora_data.py

Splits by source_file so near-duplicate bodies from one file do not leak into
the validation set. Only real C entries are used (asm_verified funclets and
EH tails teach assembly, not source shapes).
"""
from __future__ import annotations

import json
import random
from collections import defaultdict
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
DATA = REPO / "Decompile/training/data"
SRC = DATA / "registry_pairs.jsonl"
OUT = DATA / "lora"
VALID_FRACTION = 0.15
SEED = 17

SYSTEM = (
    "You reconstruct Microsoft Visual C++ 2008 source from x86 disassembly. "
    "Answer with one C/C++ function definition and nothing else: no prose, no "
    "fences. The definition must compile with MSVC 2008 (/O2, /MD) and produce "
    "exactly the given bytes."
)


def prompt_for(rec: dict) -> str:
    flags = " ".join(rec.get("flags") or ["/O2", "/MD"])
    relocs = rec.get("relocations") or {}
    reloc_txt = ", ".join(f"{k} -> {v}" for k, v in relocs.items()) or "none"
    asm = "\n".join(rec["asm"])
    return (
        f"Address: {rec['address']}\n"
        f"Size: {rec['size']} bytes\n"
        f"Flags: {flags}\n"
        f"Relocations: {reloc_txt}\n"
        f"Disassembly (Intel syntax):\n{asm}\n\n"
        f"Write the source for this function."
    )


def main() -> int:
    recs = []
    for line in SRC.read_text().splitlines():
        r = json.loads(line)
        if r["kind"] in ("asm_verified", "eh_funclet"):
            continue
        if not r["asm"] or not r["source"]:
            continue
        recs.append(r)

    by_file: dict[str, list[dict]] = defaultdict(list)
    for r in recs:
        by_file[r["source_file"]].append(r)

    # Stable holdout: hash the file path so the validation set is identical
    # across rebuilds. Shuffling a growing list would silently re-partition it
    # and make val loss incomparable between rounds.
    import hashlib

    def is_valid(path: str) -> bool:
        h = hashlib.sha1(path.encode()).hexdigest()
        return int(h[:8], 16) % 100 < int(VALID_FRACTION * 100)

    train, valid = [], []
    for f, rows in by_file.items():
        target = valid if is_valid(f) else train
        for r in rows:
            target.append({
                "messages": [
                    {"role": "system", "content": SYSTEM},
                    {"role": "user", "content": prompt_for(r)},
                    {"role": "assistant", "content": r["source"]},
                ],
                "address": r["address"],
                "size": r["size"],
                "flags": r["flags"],
                "relocations": r["relocations"],
                "kind": r["kind"],
                "source_file": f,
            })

    # Verified variants (alternative sources for the same bytes) are real
    # extra signal; fold them in when the generator has produced any.
    variants = REPO / "Decompile/training/data/variants.jsonl"
    if variants.exists():
        for line in variants.read_text().splitlines():
            try:
                r = json.loads(line)
            except Exception:
                continue
            train.append({"messages": r["messages"], "source_file": "variant",
                          "address": r.get("address", "")})

    OUT.mkdir(parents=True, exist_ok=True)
    for name, rows in (("train", train), ("valid", valid)):
        with (OUT / f"{name}.jsonl").open("w", encoding="utf-8") as fh:
            for r in rows:
                fh.write(json.dumps({"messages": r["messages"]}, ensure_ascii=False) + "\n")
    # Keep the raw fields for the evaluator (it needs address/size/flags).
    with (OUT / "valid_full.jsonl").open("w", encoding="utf-8") as fh:
        for r in valid:
            fh.write(json.dumps(r, ensure_ascii=False) + "\n")

    print(f"train {len(train)} examples, valid {len(valid)} "
          f"({len({r['source_file'] for r in valid})} held-out files) -> {OUT}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
