#!/usr/bin/env python3
"""Per-unit progress: what a coherent rebuild still needs.

    python3 Decompile/tools/rebuild/unit_status.py
    python3 Decompile/tools/rebuild/unit_status.py --unit Player.cpp
    python3 Decompile/tools/rebuild/unit_status.py --json

Reads config/units.json (inferred source units) and recomputes against the
current registry, so it is always current even if the map is stale.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
UNITS = DEC / "config/units.json"
REG = DEC / "config/matched.json"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--unit")
    ap.add_argument("--limit", type=int, default=20)
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    units = json.loads(UNITS.read_text())["units"]
    matched = {e["address"].lower() for e in json.loads(REG.read_text())["functions"]}

    rows = []
    for u in units:
        mb = sum(1 for a in u["functions"] if a.lower() in matched)
        rows.append({"unit": u["name"], "functions": len(u["functions"]),
                     "matched_functions": mb, "bytes": u["bytes"],
                     "matched_bytes": u["matched_bytes"],
                     "percent": round(100 * u["matched_bytes"] / max(1, u["bytes"]), 2)})

    if args.unit:
        rows = [r for r in rows if r["unit"] == args.unit]
    else:
        rows.sort(key=lambda r: -(r["bytes"] - r["matched_bytes"]))
        rows = rows[: args.limit]

    if args.json:
        print(json.dumps(rows, indent=2))
        return 0

    print(f"{'unit':42s} {'funcs':>6s} {'matched':>7s} {'bytes left':>12s} {'done':>6s}")
    for r in rows:
        print(f"{r['unit']:42s} {r['functions']:6d} {r['matched_functions']:7d} "
              f"{r['bytes']-r['matched_bytes']:12,d} {r['percent']:5.1f}%")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
