#!/usr/bin/env python3
"""Re-render each training pair under extra prompt forms (cheap augmentation).

The model should map disassembly to source regardless of how the metadata is
presented. Two variants are added per example:

  * ``plain``   -- no Relocations line (forces it to infer call targets)
  * ``compact`` -- bytes and disassembly only, no flags/relocations prose

Canonical prompts are kept. Writes training/data/lora/train_aug.jsonl.
The validation split is untouched so the gate stays comparable.
"""
from __future__ import annotations

import json
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
LORA = REPO / "Decompile/training/data/lora"


def prompt_plain(row: dict) -> str:
    sys = row["messages"][0]["content"]
    user = row["messages"][1]["content"]
    kept = [l for l in user.splitlines() if not l.startswith("Relocations:")]
    return sys + "\n\n" + "\n".join(kept)


def prompt_compact(row: dict) -> str:
    sys = row["messages"][0]["content"]
    user = row["messages"][1]["content"]
    lines = user.splitlines()
    asm_start = next((i for i, l in enumerate(lines) if "Disassembly" in l), 3)
    head = "\n".join(lines[:asm_start])
    body = "\n".join(lines[asm_start:])
    # Drop the Size/Flags/Relocations prose; keep address + disassembly.
    addr = lines[0] if lines else ""
    return sys + f"\n\n{addr}\n{body}"


def main() -> int:
    src = LORA / "train.jsonl"
    out = LORA / "train_aug.jsonl"
    rows = [json.loads(l) for l in src.read_text().splitlines()]
    written = 0
    with out.open("w", encoding="utf-8") as fh:
        for r in rows:
            fh.write(json.dumps(r, ensure_ascii=False) + "\n")
            written += 1
            for fn in (prompt_plain, prompt_compact):
                clone = json.loads(json.dumps(r))
                clone["messages"][1]["content"] = fn(r)
                fh.write(json.dumps(clone, ensure_ascii=False) + "\n")
                written += 1
    print(f"augmented {len(rows)} -> {written} rows -> {out.relative_to(REPO)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
