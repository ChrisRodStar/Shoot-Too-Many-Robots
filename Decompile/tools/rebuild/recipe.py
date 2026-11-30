#!/usr/bin/env python3
"""Emit a build recipe keyed by translation unit, like f3/f4decomp's units.json.

Each unit records its source, flags and the functions it must reproduce, so the
registry can be reconstructed per unit instead of per address. This is the
bridge between our worker shards and their `build/units.json`.

    python3 Decompile/tools/rebuild/recipe.py
    # -> Decompile/config/recipe.json

Note: f3/f4 units are the *original source files*. Ours are worker shards
(`src/matched/engine/w7_*.c`) because the original file map is lost; the
`inferred_unit` field carries the recovered unit name from config/units.json so
a later migration can move functions into their real file.
"""
from __future__ import annotations

import json
from collections import defaultdict
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
OUT = DEC / "config/recipe.json"


def main() -> int:
    reg = json.loads((DEC / "config/matched.json").read_text())
    units = json.loads((DEC / "config/units.json").read_text())["units"]
    by_addr = {a.lower(): u["name"] for u in units for a in u["functions"]}

    groups: dict[str, dict] = defaultdict(lambda: {"flags": None, "functions": []})
    for e in reg["functions"]:
        g = groups[e["source"]]
        g["flags"] = g["flags"] or e.get("flags") or ["/O2", "/MD"]
        g["functions"].append({
            "address": e["address"],
            "size": e["size"],
            "name": e["symbol"],
            "inferred_unit": by_addr.get(e["address"].lower(), ""),
        })

    out = {
        "compiler": reg.get("cl_version", ""),
        "units": [
            {"source": src, "flags": g["flags"],
             "functions": sorted(g["functions"], key=lambda f: f["address"].lower())}
            for src, g in sorted(groups.items())
        ],
    }
    totals = {
        "units": len(out["units"]),
        "functions": sum(len(u["functions"]) for u in out["units"]),
        "bytes": sum(f["size"] for u in out["units"] for f in u["functions"]),
    }
    out["totals"] = totals
    OUT.write_text(json.dumps(out, indent=1) + "\n")

    named = sum(1 for u in units if not u["name"].startswith("misc/"))
    print(f"recipe: {totals['units']} units, {totals['functions']:,} functions, "
          f"{totals['bytes']:,} bytes -> {OUT.relative_to(REPO)}")
    print(f"inferred units available for migration: {named} named, "
          f"{len(units)-named} misc")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
