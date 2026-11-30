#!/usr/bin/env python3
"""Infer original source units and write config/units.json.

We have no PDB, so units are inferred:

  1. a function whose recovered name is ``Class::method`` belongs to ``Class.cpp``;
  2. an unnamed function is assigned to the unit that most of its named callees
     (or callers) belong to;
  3. everything left goes to ``misc/<bank>.cpp``.

The map is a planning artifact: it tells us which real unit a function should
eventually live in, and how much of that unit is already verified. It does not
change the registry.

    python3 Decompile/tools/rebuild/unit_map.py
"""
from __future__ import annotations

import csv
import json
import re
from collections import Counter, defaultdict
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
OUT = DEC / "config/units.json"


def norm(a: str) -> str:
    return "0x" + a.lower().replace("0x", "").zfill(8)


def load_names() -> dict[str, str]:
    names: dict[str, str] = {}
    applied = DEC / "build/game/names_applied.csv"
    if applied.exists():
        for row in csv.DictReader(applied.open()):
            if row.get("name"):
                names[norm(row["address"])] = row["name"]
    for line in (DEC / "build/game/functions.jsonl").read_text().splitlines():
        r = json.loads(line)
        a = norm(r["addr"])
        if a not in names and not r["name"].startswith("FUN_"):
            names[a] = r["name"]
    return names


def unit_for(name: str) -> str | None:
    m = re.match(r"([A-Za-z_]\w*)::", name or "")
    return f"{m.group(1)}.cpp" if m else None


def main() -> int:
    names = load_names()
    funcs: dict[str, dict] = {}
    callees: dict[str, list[str]] = defaultdict(list)
    callers: dict[str, list[str]] = defaultdict(list)
    for line in (DEC / "build/game/functions.jsonl").read_text().splitlines():
        r = json.loads(line)
        a = norm(r["addr"])
        funcs[a] = r
        for c in r.get("calls", []):
            if re.fullmatch(r"[0-9a-f]{8}", c):
                callees[a].append(norm(c))
                callers[norm(c)].append(a)

    reg = {norm(e["address"]): e for e in
           json.loads((DEC / "config/matched.json").read_text())["functions"]}

    assigned: dict[str, str] = {}
    for a in funcs:
        u = unit_for(names.get(a, ""))
        if u:
            assigned[a] = u

    # Propagate one hop, callees only, and require a clear majority: caller-based
    # propagation let hub classes (SomervilleGameApp, refcount helpers) swallow a
    # fifth of the image, which is not a source unit.
    for a in funcs:
        if a in assigned:
            continue
        votes: Counter[str] = Counter()
        for c in callees.get(a, []):
            u = assigned.get(c)
            if u:
                votes[u] += 1
        total = sum(votes.values())
        # At least two named callees in the same unit, otherwise a single
        # unrelated call assigns huge bodies to the wrong class.
        if total >= 2:
            unit, n = votes.most_common(1)[0]
            if n >= 2 and n / total >= 0.75:
                assigned[a] = unit

    for a, r in funcs.items():
        assigned.setdefault(a, f"misc/{r['bank']}.cpp")

    units: dict[str, dict] = {}
    for a, u in assigned.items():
        entry = units.setdefault(u, {"name": u, "functions": [], "bytes": 0,
                                     "matched_bytes": 0, "matched": 0})
        entry["functions"].append(a)
        size = funcs[a]["size"]
        entry["bytes"] += size
        if a in reg:
            entry["matched"] += 1
            entry["matched_bytes"] += size

    rows = sorted(units.values(), key=lambda u: -(u["bytes"] - u["matched_bytes"]))
    for u in rows:
        u["functions"].sort()
    OUT.write_text(json.dumps({"note": "inferred source units; planning artifact",
                               "units": rows}, indent=1) + "\n")
    print(f"{len(rows)} units -> {OUT.relative_to(REPO)}")
    for u in rows[:10]:
        left = u["bytes"] - u["matched_bytes"]
        print(f"  {u['name']:40s} {left:>8,} B left  ({100*u['matched_bytes']/max(1,u['bytes']):5.1f}% done)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
