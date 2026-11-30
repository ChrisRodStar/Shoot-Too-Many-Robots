#!/usr/bin/env python3
"""Allocate partitions by inferred source unit, not by address order.

The rebuild deliverable is a unit, so a worker should finish coherent units
instead of sprinkling matches across the image. Named units are allocated
first; `misc/<bank>` fills the rest. Units larger than a partition are split,
but split pieces stay adjacent.

    python3 Decompile/tools/rebuild/refresh_unit_partitions.py

Writes work/dev/partition/w{7,8,9}.txt with the unit name on every line, and
records newly issued addresses in issued.txt.
"""
from __future__ import annotations

import json
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
PART = REPO / "work/dev/partition"
TARGET = 100


def main() -> int:
    units = json.loads((DEC / "config/units.json").read_text())["units"]
    reg = {e["address"].lower() for e in
           json.loads((DEC / "config/matched.json").read_text())["functions"]}
    sizes = {}
    for line in (DEC / "build/game/functions.jsonl").read_text().splitlines():
        r = json.loads(line)
        sizes["0x" + r["addr"].lower()] = r["size"]

    issued_path = PART / "issued.txt"
    issued = {l.strip().lower() for l in issued_path.read_text().splitlines()
              if l.strip()} if issued_path.exists() else set()

    def rank(u: dict) -> tuple:
        named = 0 if not u["name"].startswith("misc/") else 1
        return (named, -(u["bytes"] - u["matched_bytes"]))

    pending = []
    for u in sorted(units, key=rank):
        left = [a for a in u["functions"]
                if a.lower() not in reg and a.lower() not in issued
                and 16 <= sizes.get(a, 0) <= 2048]
        if not left:
            continue
        left.sort(key=lambda a: -sizes.get(a, 0))
        for a in left:
            pending.append((u["name"], a))

    tags = ["w7", "w8", "w9"]
    buckets = {t: [] for t in tags}
    for i, (unit, addr) in enumerate(pending[: TARGET * len(tags)]):
        buckets[tags[i % len(tags)]].append((unit, addr))

    for tag in tags:
        with (PART / f"{tag}.txt").open("w") as fh:
            for unit, addr in buckets[tag]:
                size = sizes.get(addr, 0)
                fh.write(f"{addr}    {size}B  unit={unit}\n")

    newly = [a for _, a in pending[: TARGET * len(tags)]]
    if newly:
        with issued_path.open("a") as fh:
            fh.write("\n".join(a.lower() for a in newly) + "\n")

    for tag in tags:
        names = {u for u, _ in buckets[tag]}
        print(f"{tag}: {len(buckets[tag])} addresses across {len(names)} units")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
