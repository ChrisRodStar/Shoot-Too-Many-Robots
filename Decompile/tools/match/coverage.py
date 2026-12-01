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

    units = json.loads((DEC / "config/units.json").read_text())["units"]
    unit_of = {a.lower(): u["name"] for u in units for a in u["functions"]}
    per: dict[str, list[int]] = defaultdict(lambda: [0, 0])
    for f in funcs:
        row = per[unit_of.get(f["address"].lower(), f["bank"])]
        row[0] += f["size"]
        if f["address"].lower() in reg:
            row[1] += f["size"]

    rows = sorted(((t, m, name) for name, (t, m) in per.items()),
                  key=lambda r: (r[2].startswith("misc/"), -(r[0] - r[1])))

    from collections import Counter
    reg_entries = json.loads((DEC / "config/matched.json").read_text())["functions"]
    debt_kinds = ("asm_verified", "eh_funclet", "unwind_funclet",
                  "empty_slot", "import_thunk", "tail_thunk")
    debt = [e for e in reg_entries if e.get("kind") in debt_kinds]
    debt_bytes = sum(e["size"] for e in debt)
    by_kind = Counter(e.get("kind", "") for e in reg_entries)

    # The rebuild deliverable is a unit. matched.json is the unit registry; the
    # old shard registry and sources are archived outside the repository, in
    # ~/Documents/Shoot Many Robots Legacy/, and are not part of this project.
    unit_entries = [e for e in reg_entries
                    if e.get("source", "").startswith("src/rebuild/")]
    unit_files = {e["source"] for e in unit_entries}
    unit_bytes = sum(e["size"] for e in unit_entries)
    unit_c_bytes = sum(e["size"] for e in unit_entries
                       if e.get("kind") not in debt_kinds)
    c_bytes = unit_c_bytes

    out = {
        "functions": len(funcs),
        "matched_functions": len(matched),
        "total_bytes": total_b,
        "matched_bytes": mb,
        "function_percent": round(100 * len(matched) / max(1, len(funcs)), 2),
        "byte_percent": round(100 * mb / max(1, total_b), 3),
        "unit_functions": len(unit_entries),
        "unit_files": len(unit_files),
        "unit_bytes": unit_bytes,
        "unit_c_bytes": unit_c_bytes,
        "unit_percent": round(100 * unit_bytes / max(1, total_b), 3),
        "c_attributed_bytes": c_bytes,
        "c_attributed_percent": round(100 * c_bytes / max(1, total_b), 3),
        "asm_debt_functions": len(debt),
        "asm_debt_bytes": debt_bytes,
        "asm_debt_percent_of_matched": round(100 * debt_bytes / max(1, mb), 1),
        "kinds": dict(by_kind.most_common()),
        "banks": [{"bank": n, "total": t, "matched": m,
                   "percent": round(100 * m / max(1, t), 2)}
                  for t, m, n in sorted(rows, key=lambda r: r[2])],
    }
    if args.json:
        print(json.dumps(out, indent=1))
        return 0

    print(f"unit coverage:  {unit_bytes:,} / {total_b:,} bytes = "
          f"{out['unit_percent']}% of .text")
    print(f"                {len(unit_files)} unit{'s' if len(unit_files) != 1 else ''}, "
          f"{len(unit_entries):,} functions")
    print(f"assembly debt:  {len(debt):,} functions, {debt_bytes:,} bytes "
          f"({out['asm_debt_percent_of_matched']}% of the registry)")
    print(f"legacy archive:  ~/Documents/Shoot Many Robots Legacy/ (old shards; not part of this project)")
    print("\nlargest remaining units (bytes left):")
    for t, m, name in rows[: args.top]:
        print(f"  {name:42s} {t-m:>8,} B left  ({100*m/max(1,t):5.1f}% done)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
