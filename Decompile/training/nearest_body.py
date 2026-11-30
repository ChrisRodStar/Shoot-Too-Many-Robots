#!/usr/bin/env python3
"""Find verified bodies that look like a target function.

Workers waste turns rediscovering a shape that is already in the registry.
Given an address (or an asm file), this prints the closest verified
disassembly -> source pairs by instruction-shape similarity.

    python3 training/nearest_body.py --addr 0x00869a40
    python3 training/nearest_body.py --asm work/dev/scratch/w7/candidate.txt --top 5

Similarity ignores operand values (addresses, stack offsets, register names)
so different instances of one family score high against each other.
"""
from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
DATA = REPO / "Decompile/training/data/registry_pairs.jsonl"
sys.path.insert(0, str(REPO / "Decompile/tools/match"))

IMAGE = REPO / "work/inputs/exe/ShootManyRobots.exe"


def shape(insn: str) -> str:
    """Opcode plus operand classes, not operand values."""
    parts = insn.split(None, 1)
    if not parts:
        return ""
    op = parts[0].lower()
    rest = parts[1] if len(parts) > 1 else ""
    classes = []
    for tok in re.split(r"[,\s]+", rest):
        if not tok:
            continue
        if re.fullmatch(r"0x[0-9a-f]+", tok) or re.fullmatch(r"-?0x[0-9a-f]+", tok):
            classes.append("imm")
        elif re.fullmatch(r"(e|r)?[abcd]x|(e|r)?(si|di|bp|sp)", tok):
            classes.append("reg")
        elif "ptr" in tok or "[" in tok:
            classes.append("mem")
        else:
            classes.append("sym")
    return op + ":" + ",".join(classes)


def signature(asm: list[str]) -> set[str]:
    return {shape(i) for i in asm if i.strip()}


def jaccard(a: set[str], b: set[str]) -> float:
    if not a or not b:
        return 0.0
    return len(a & b) / len(a | b)


def load_index() -> list[tuple[set[str], dict]]:
    out = []
    for line in DATA.read_text().splitlines():
        r = json.loads(line)
        out.append((signature(r["asm"]), r))
    return out


def asm_for_addr(addr: str) -> tuple[list[str], int]:
    import score as scoremod
    from pe import PE
    reg = json.loads((REPO / "Decompile/config/matched.json").read_text())
    match = next((e for e in reg["functions"] if e["address"].lower() == addr.lower()), None)
    size = match["size"] if match else 16
    pe = PE(str(IMAGE))
    insns = scoremod.image_instructions(pe, int(addr, 16), size)
    return [i["text"] for i in insns], size


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--addr")
    ap.add_argument("--asm")
    ap.add_argument("--top", type=int, default=5)
    ap.add_argument("--full", action="store_true", help="print full source")
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    if args.addr:
        asm, size = asm_for_addr(args.addr)
        target = args.addr
    elif args.asm:
        asm = [l.strip() for l in Path(args.asm).read_text().splitlines() if l.strip()]
        target = args.asm
    else:
        ap.error("pass --addr or --asm")

    sig = signature(asm)
    index = load_index()
    ranked = sorted(((jaccard(sig, s), r) for s, r in index), key=lambda t: -t[0])

    results = []
    for score, r in ranked[: args.top]:
        results.append({
            "similarity": round(score, 3),
            "address": r["address"],
            "size": r["size"],
            "kind": r["kind"],
            "source_file": r["source_file"],
            "asm": r["asm"][:12],
            "source": r["source"] if args.full else r["source"][:400],
        })
    if args.json:
        print(json.dumps({"target": target, "matches": results}, indent=2))
    else:
        print(f"target {target}: {len(asm)} instructions, {len(sig)} shapes")
        for r in results:
            print(f"\n[{r['similarity']:.2f}] {r['address']} ({r['size']}B, {r['kind']}) {r['source_file']}")
            print("  " + "\n  ".join(r["asm"][:6]))
            print("  --- source ---")
            for line in r["source"].splitlines()[:8]:
                print("  " + line)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
