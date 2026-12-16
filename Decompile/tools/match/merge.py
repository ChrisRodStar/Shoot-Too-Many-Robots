#!/usr/bin/env python3
"""Merge worker registry fragments into Decompile/config/matched.json.

    python3 Decompile/tools/match/merge.py --tag w6       # merge one fragment
    python3 Decompile/tools/match/merge.py --tag w6 --tag x3
    python3 Decompile/tools/match/merge.py --all --dry-run
    python3 Decompile/tools/match/merge.py --all

Each fragment is `work/dev/fragments/<tag>.json` with the same shape as the real
registry (see Decompile/docs/AGENT-WORKFLOW.md). The merger:

  * appends entries whose address is not already registered,
  * refuses conflicting addresses, conflicting symbols and missing sources,
  * sorts the registry by address,
  * runs the full verifier, and restores the registry if it fails,
  * writes `work/dev/verify-summary.json` on success for the dashboard.

It never removes existing entries.
"""
from __future__ import annotations

import argparse
import fcntl
import json
import subprocess
import sys
from pathlib import Path

from lint_source import lint as lint_source

HERE = Path(__file__).resolve().parent          # Decompile/tools/match
ROOT = HERE.parents[2]                          # repository root
sys.path.insert(0, str(ROOT / "Decompile/tools/rebuild"))

import unitfile  # noqa: E402

REG = ROOT / "Decompile/config/matched.json"
FRAGMENTS = ROOT / "work/dev/fragments"
VERIFY = HERE / "verify.py"
SUMMARY = ROOT / "work/dev/verify-summary.json"


def load(path: Path) -> dict:
    return json.loads(path.read_text(encoding="utf-8"))


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--tag", action="append", default=[],
                    help="fragment name in work/dev/fragments (repeatable)")
    ap.add_argument("--all", action="store_true", help="every *.json fragment")
    ap.add_argument("--dry-run", action="store_true", help="audit, do not write")
    ap.add_argument("--no-verify", action="store_true", help="skip the full verifier")
    args = ap.parse_args()

    tags = args.tag
    if args.all:
        tags = sorted(p.stem for p in FRAGMENTS.glob("*.json"))
    if not tags:
        ap.error("give --tag TAG or --all")

    # Several workers may finish at once; a shared lock serialises the
    # read-modify-write and the full verify so one merge never sees a
    # half-written registry.
    lock_path = FRAGMENTS / "merge.lock"
    lock_path.parent.mkdir(parents=True, exist_ok=True)
    _lock = open(lock_path, "a+")
    fcntl.flock(_lock, fcntl.LOCK_EX)

    reg = load(REG)
    existing = {e["address"].lower(): e for e in reg["functions"]}
    symbols = {e["symbol"]: e for e in reg["functions"]}

    added: list[dict] = []
    problems: list[str] = []
    for tag in tags:
        path = FRAGMENTS / f"{tag}.json"
        if not path.is_file():
            problems.append(f"{tag}: missing fragment {path}")
            continue
        frag = load(path)
        frag_flags = frag.get("flags", reg["flags"])
        for e in frag.get("functions", []):
            addr = e["address"].lower()
            src = ROOT / "Decompile" / e["source"]
            if not src.is_file():
                problems.append(f"{tag}: {addr} source missing: {e['source']}")
                continue
            e = dict(e)
            e.setdefault("flags", frag_flags)
            unit = unitfile.unit_for_addr(addr)
            if unit is None:
                problems.append(f"{tag}: {addr} has no inferred unit")
                continue
            expected = unitfile.unit_source(unit["name"])
            if e.get("candidate"):
                problems.append(f"{tag}: {addr} is a candidate; move the body into "
                                f"{expected} before merging")
                continue
            if e["source"] != expected:
                problems.append(
                    f"{tag}: {addr} belongs to unit {unit['name']}; expected "
                    f"{expected}, got {e['source']}")
                continue
            if e.get("kind") in unitfile.DEBT_KINDS:
                problems.append(f"{tag}: {addr} kind {e.get('kind')!r} is legacy debt; "
                                f"new work must be C source")
                continue
            e["unit"] = unit["name"]
            if src.suffix.lower() == ".cpp" and "/TP" not in e["flags"]:
                problems.append(f"{tag}: {addr} is C++ but flags lack /TP: {e['flags']}")
                continue
            if addr in existing:
                if (existing[addr]["size"] != e["size"]
                        or existing[addr]["symbol"] != e["symbol"]):
                    problems.append(f"{tag}: {addr} conflicts with registry "
                                    f"({existing[addr]['symbol']} vs {e['symbol']})")
                continue
            policy = unitfile.policy_problem(unit["name"])
            if policy:
                problems.append(f"{tag}: {addr} refused by codebase policy: {policy}")
                continue
            lint = lint_source(src.read_text(encoding="utf-8", errors="replace"),
                               e["symbol"], e["address"], e.get("kind"))
            if not lint["ok"]:
                problems.append(f"{tag}: {addr} refused by source lint: "
                                + "; ".join(lint["errors"]))
                continue
            if lint["warnings"]:
                print(f"  ~ {addr} lint: " + "; ".join(lint["warnings"]), file=sys.stderr)

            previous = symbols.get(e["symbol"])
            if previous and (previous["source"] != e["source"]
                             or previous.get("flags") != e.get("flags")):
                problems.append(f"{tag}: {addr} conflicting symbol {e['symbol']}")
                continue
            existing[addr] = e
            symbols[e["symbol"]] = e
            added.append(e)

    print(f"{len(added)} new entries from {len(tags)} fragment(s): " + ", ".join(tags))
    for e in added:
        print(f"  + {e['address']} {e['size']:>5}  {e.get('kind', ''):<14} {e['source']}")
    for p in problems:
        print(f"  ! {p}", file=sys.stderr)

    if problems:
        print("\nrefusing to write; fix the problems above", file=sys.stderr)
        return 2
    if args.dry_run:
        return 0
    if not added:
        print("nothing to merge")
        return 0

    reg["functions"].extend(added)
    reg["functions"].sort(key=lambda e: e["address"].lower())
    backup = REG.read_text(encoding="utf-8")
    if not args.no_verify:
        SUMMARY.unlink(missing_ok=True)
    REG.write_text(json.dumps(reg, indent=2) + "\n", encoding="utf-8")

    if not args.no_verify:
        res = subprocess.run([sys.executable, str(VERIFY), "--quiet",
                              "--summary", str(SUMMARY)])
        if res.returncode != 0:
            REG.write_text(backup, encoding="utf-8")
            SUMMARY.unlink(missing_ok=True)
            print("verification failed; registry restored", file=sys.stderr)
            return 1

    print(f"\nregistry now has {len(reg['functions'])} functions")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
