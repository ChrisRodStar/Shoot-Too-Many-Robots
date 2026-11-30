#!/usr/bin/env python3
"""Freeze the golden evaluation set used for promotion decisions.

40 held-out functions, chosen deterministically by hashing the address, with
their prompt, expected size/flags and relocations. The same set is reused every
round so "exact matches" is comparable over time.

    python3 training/golden.py
    # -> training/golden/set.json  (records)
    # -> training/golden/prompts.json (what the Colab generator reads)
"""
from __future__ import annotations

import hashlib
import json
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
VALID = REPO / "Decompile/training/data/lora/valid_full.jsonl"
OUT = REPO / "Decompile/training/golden"
N = 40


def rank(addr: str) -> str:
    return hashlib.sha1(addr.encode()).hexdigest()


def main() -> int:
    rows = [json.loads(l) for l in VALID.read_text().splitlines()]
    rows.sort(key=lambda r: rank(r["address"]))
    rows = rows[:N]
    OUT.mkdir(parents=True, exist_ok=True)

    records, prompts = [], []
    for r in rows:
        records.append({
            "address": r["address"],
            "size": r["size"],
            "flags": r["flags"],
            "relocations": r.get("relocations", {}),
            "kind": r.get("kind", ""),
            "source_file": r.get("source_file", ""),
            "expected": r["messages"][2]["content"],
        })
        prompts.append({"address": r["address"],
                        "messages": r["messages"][:2]})

    (OUT / "set.json").write_text(json.dumps(records, indent=2))
    (OUT / "prompts.json").write_text(json.dumps(prompts, indent=2))
    print(f"golden set: {len(records)} functions -> {OUT}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
