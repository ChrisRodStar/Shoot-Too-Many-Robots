#!/usr/bin/env python3
"""Drop fragment entries whose address the registry already verifies.

Partitions are generated from triage, which excludes matched addresses *at that
moment*. A worker keeps working while another merge lands, so by the time its
fragment is merged the address can already be registered by a different entry.
`merge.py` treats that as a conflict and refuses the whole batch, which stalls
every worker behind one stale duplicate.

This prunes exactly those duplicates. It never drops a genuine disagreement:
merge.py still refuses an address where two *unmerged* entries disagree.
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
REG = REPO / "Decompile/config/matched.json"
FRAGMENTS = REPO / "work/dev/match"


def main() -> int:
    registered = {
        e["address"].lower()
        for e in json.loads(REG.read_text(encoding="utf-8"))["functions"]
    }
    dropped_total = 0
    seen: set[str] = set()
    for tag in sys.argv[1:]:
        path = FRAGMENTS / f"{tag}.json"
        if not path.is_file():
            continue
        data = json.loads(path.read_text(encoding="utf-8"))
        entries = data.get("functions", [])
        keep = []
        duplicate = 0
        for e in entries:
            addr = e["address"].lower()
            if addr in registered:
                duplicate += 1
                continue
            if addr in seen:
                duplicate += 1
                continue
            seen.add(addr)
            keep.append(e)
        dropped = len(entries) - len(keep)
        if dropped:
            data["functions"] = keep
            path.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
            dropped_total += dropped
            print(f"{tag}: dropped {dropped} already-registered "
                  f"({len(keep)} left)")
    if dropped_total:
        print(f"pruned {dropped_total} duplicate entries")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
