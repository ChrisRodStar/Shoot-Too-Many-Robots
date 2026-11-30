#!/usr/bin/env python3
"""Rank unmatched functions for a rebuild: bytes first, call graph second.

`triage.py` optimises hit rate (small, call-free). That is the right objective
for growing the function count, and the wrong one for rebuilding the image: an
8-byte thunk is worth one address, while a 400-byte body is a real chunk of
.text and usually unblocks its callers.

Score = size * (1 + matched_callers). A function that many already-matched
entries call is currently bound to a raw address in those entries, so matching
it upgrades them too.

    python3 Decompile/tools/match/rebuild_rank.py --limit 40
    python3 Decompile/tools/match/rebuild_rank.py --min-size 32 --json
"""
from __future__ import annotations

import argparse
import json
import re
from collections import defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
DEC = ROOT / "Decompile"
ADDR_RE = re.compile(r"^[0-9a-f]{8}$")


def norm(a: str) -> str:
    return a.lower().replace("0x", "").zfill(8)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--limit", type=int, default=40)
    ap.add_argument("--min-size", type=int, default=16)
    ap.add_argument("--max-size", type=int, default=100000)
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    funcs: dict[str, dict] = {}
    callers: dict[str, list[str]] = defaultdict(list)
    for line in (DEC / "build/game/functions.jsonl").read_text().splitlines():
        r = json.loads(line)
        a = norm(r["addr"])
        funcs[a] = r
        for callee in r.get("calls", []):
            if ADDR_RE.match(callee):
                callers[callee].append(a)

    reg = {norm(e["address"]) for e in
           json.loads((DEC / "config/matched.json").read_text())["functions"]}

    rows = []
    for a, r in funcs.items():
        if a in reg:
            continue
        size = r["size"]
        if size < args.min_size or size > args.max_size:
            continue
        cs = callers.get(a, [])
        matched_callers = sum(1 for c in cs if c in reg)
        callees = [c for c in r.get("calls", []) if ADDR_RE.match(c)]
        unmatched_callees = sum(1 for c in callees if c not in reg)
        score = size * (1 + matched_callers)
        rows.append({
            "address": "0x" + a,
            "size": size,
            "bank": r["bank"],
            "name": r["name"],
            "matched_callers": matched_callers,
            "callers": len(cs),
            "unmatched_callees": unmatched_callees,
            "score": score,
        })

    rows.sort(key=lambda r: (-r["score"], -r["size"]))
    out = rows[: args.limit]
    if args.json:
        print(json.dumps(out, indent=2))
        return 0

    print(f"{len(rows):,} unmatched functions in size range; top {len(out)} by bytes x callers\n")
    print(f"{'address':12s} {'size':>5s} {'score':>7s} {'mcall':>5s} {'call':>5s} {'ucall':>5s}  bank")
    for r in out:
        print(f"{r['address']:12s} {r['size']:5d} {r['score']:7d} "
              f"{r['matched_callers']:5d} {r['callers']:5d} {r['unmatched_callees']:5d}  {r['bank']}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
