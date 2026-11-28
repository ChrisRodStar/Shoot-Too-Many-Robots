#!/usr/bin/env python3
"""Rank unmatched functions by how much matching them would unblock.

    python3 Decompile/tools/match/frontier.py --bank bank_0088
    python3 Decompile/tools/match/frontier.py --limit 40
    python3 Decompile/tools/match/frontier.py --bank bank_0088 --json

Both the orchestrator and the workers currently pick targets by address order or
by size. The call graph says something better: a function that many *matched*
functions call is a name every one of those entries is currently binding to a
raw address, and a function whose callees are already matched is a leaf the
worker can finish without inventing names.

Ranking: matched callers first (unblocks real entries), then all callers, then
small size, then few unmatched callees.
"""
from __future__ import annotations

import argparse
import json
import re
from collections import Counter, defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]

ADDR_RE = re.compile(r"^[0-9a-f]{8}$")


def norm(address: str) -> str:
    """'0x008a5ab0' / '008a5ab0' -> '008a5ab0'."""
    return address.lower().replace("0x", "").zfill(8)


def load() -> tuple[dict[str, dict], set[str], dict[str, list[str]]]:
    functions: dict[str, dict] = {}
    callers: dict[str, list[str]] = defaultdict(list)
    path = ROOT / "Decompile/build/game/functions.jsonl"
    for line in path.read_text().splitlines():
        if not line.strip():
            continue
        rec = json.loads(line)
        addr = norm(rec["addr"])
        rec["calls"] = [norm(c) if ADDR_RE.match(norm(c)) else c.lower()
                        for c in rec.get("calls", [])]
        functions[addr] = rec
        for callee in rec["calls"]:
            if ADDR_RE.match(callee):
                callers[callee].append(addr)
    matched = {
        norm(e["address"])
        for e in json.loads((ROOT / "Decompile/config/matched.json").read_text())["functions"]
    }
    return functions, matched, callers


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--bank", help="only this bank, e.g. bank_0088")
    ap.add_argument("--limit", type=int, default=25)
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    functions, matched, callers = load()
    rows = []
    for addr, rec in functions.items():
        if addr in matched:
            continue
        if args.bank and rec.get("bank") != args.bank:
            continue
        callers_all = callers.get(addr, [])
        callers_matched = sum(1 for c in callers_all if c in matched)
        callees = [c for c in rec["calls"] if ADDR_RE.match(c)]
        callees_unmatched = [c for c in callees if c not in matched]
        rows.append({
            "address": "0x" + addr,
            "size": rec["size"],
            "name": rec["name"],
            "bank": rec.get("bank"),
            "callers_matched": callers_matched,
            "callers_total": len(callers_all),
            "callees_unmatched": len(set(callees_unmatched)),
            "leaf": not callees_unmatched,
        })

    rows.sort(key=lambda r: (-r["callers_matched"], -r["callers_total"],
                             r["callees_unmatched"], r["size"], r["address"]))
    rows = rows[: args.limit]

    if args.json:
        print(json.dumps(rows, indent=2))
        return 0

    if not rows:
        print("nothing unmatched in that selection")
        return 0
    print(f"{'address':10} {'size':>5} {'in(match/all)':>13} {'unmatched callees':>17}  name")
    for r in rows:
        leaf = "leaf" if r["leaf"] else str(r["callees_unmatched"])
        print(f"{r['address']:10} {r['size']:5} "
              f"{str(r['callers_matched']) + '/' + str(r['callers_total']):>13} "
              f"{leaf:>17}  {r['name']}")
    print("\nordered by matched callers, then total callers, then fewest unmatched "
          "callees, then size.\n'leaf' = every callee is already matched or external.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
