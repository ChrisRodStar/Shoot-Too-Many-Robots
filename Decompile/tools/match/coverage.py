#!/usr/bin/env python3
"""Byte coverage of the rebuild, the honest progress metric.

Function counts flatter the registry: thousands of matched 8-byte thunks are
one percent of the image. This reports matched *bytes* of .text, overall and by
bank, so every day is measured against the actual rebuild.

    python3 Decompile/tools/match/coverage.py
    python3 Decompile/tools/match/coverage.py --json
"""
from __future__ import annotations

import argparse
import json
from collections import defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
DEC = ROOT / "Decompile"


def load() -> tuple[list[dict], set[str]]:
    units = json.loads((DEC / "build/game/units.json").read_text())["units"]
    funcs = []
    for u in units:
        for f in u["functions"]:
            f["bank"] = u["name"]
            funcs.append(f)
    reg = {e["address"].lower() for e in
           json.loads((DEC / "config/matched.json").read_text())["functions"]}
    return funcs, reg


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--top", type=int, default=12)
    args = ap.parse_args()

    funcs, reg = load()
    total_b = sum(f["size"] for f in funcs)
    matched = [f for f in funcs if f["address"].lower() in reg]
    mb = sum(f["size"] for f in matched)

    banks: dict[str, list[int]] = defaultdict(lambda: [0, 0])
    for f in funcs:
        b = banks[f["bank"]]
        b[0] += f["size"]
        if f["address"].lower() in reg:
            b[1] += f["size"]

    rows = sorted(((t, m, name) for name, (t, m) in banks.items()),
                  key=lambda r: -(r[0] - r[1]))
    remaining = sorted(((t - m, name) for t, m, name in
                        ((t, m, n) for t, m, n in rows)),
                       reverse=True)

    out = {
        "functions": len(funcs),
        "matched_functions": len(matched),
        "total_bytes": total_b,
        "matched_bytes": mb,
        "function_percent": round(100 * len(matched) / max(1, len(funcs)), 2),
        "byte_percent": round(100 * mb / max(1, total_b), 3),
        "banks": [{"bank": n, "total": t, "matched": m,
                   "percent": round(100 * m / max(1, t), 2)}
                  for t, m, n in sorted(rows, key=lambda r: r[2])],
    }
    if args.json:
        print(json.dumps(out, indent=2))
        return 0

    print(f"rebuild coverage: {mb:,} / {total_b:,} bytes = {out['byte_percent']}% of .text")
    print(f"                  {len(matched):,} / {len(funcs):,} functions = {out['function_percent']}%")
    print("\nlargest remaining banks (bytes left):")
    for left, name in remaining[: args.top]:
        t, m, _ = next(r for r in rows if r[2] == name)
        print(f"  {name:12s} {left:>8,} B left  ({100*m/max(1,t):5.1f}% done)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
