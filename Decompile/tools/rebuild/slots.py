#!/usr/bin/env python3
"""Worker slots: stable numbers that change unit, never identity.

A slot is `worker-N`. It owns exactly one unit at a time, keeps that unit
until it reaches 100% (or is declared stuck), then is settled and reused for
the next unit. The ledger is `work/dev/workers.json`.

    python3 Decompile/tools/rebuild/slots.py --init 6
    python3 Decompile/tools/rebuild/slots.py --status
    python3 Decompile/tools/rebuild/slots.py --assign 3 Player.cpp --thread <t3-thread-id>
    python3 Decompile/tools/rebuild/slots.py --settle 3
    python3 Decompile/tools/rebuild/slots.py --audit

`--audit` checks the working tree against the union of every working slot's
allowed files (its unit source and its unit header). A changed path outside
that union is a violation for the orchestrator to resolve before merging.
"""
from __future__ import annotations

import argparse
import datetime
import json
import os
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parents[2]
DEC = REPO / "Decompile"
LEDGER = REPO / "work/dev/workers.json"
sys.path.insert(0, str(HERE))

import claims  # noqa: E402

DEFAULT_MODEL = os.environ.get("SMR_OPENROUTER_MODEL", "")


def _now() -> str:
    return datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")


def load() -> dict:
    if LEDGER.is_file():
        return json.loads(LEDGER.read_text())
    return {"slots": []}


def save(data: dict) -> None:
    LEDGER.parent.mkdir(parents=True, exist_ok=True)
    tmp = LEDGER.with_name(LEDGER.name + ".tmp")
    tmp.write_text(json.dumps(data, indent=2) + "\n")
    tmp.replace(LEDGER)


def init(count: int) -> dict:
    slots = []
    for index in range(1, count + 1):
        slots.append({
            "slot": index,
            "generation": 1,
            "unit": None,
            "status": "idle",
            "threadId": None,
            "account": "acct1" if index % 2 else "acct2",
            "startedAt": None,
        })
    data = {"slots": slots}
    save(data)
    return data


def slot(data: dict, number: int) -> dict:
    for record in data["slots"]:
        if record["slot"] == number:
            return record
    raise SystemExit(f"no slot {number}")


def available_labels() -> list[str]:
    """Accounts that still have free requests, from the cached quota."""
    quota = REPO / "work/dev/quota.json"
    if quota.is_file():
        try:
            data = json.loads(quota.read_text())
        except Exception:
            data = {}
        labels = [a["label"] for a in data.get("accounts", [])
                  if a.get("ok") and int(a.get("remaining") or 0) > 0]
        if labels:
            return labels
    return ["acct1", "acct2"]


def rebalance() -> dict:
    data = load()
    labels = available_labels()
    for index, record in enumerate(data["slots"]):
        record["account"] = labels[index % len(labels)]
    save(data)
    return data


def allowed_paths(unit: str) -> list[str]:
    hdr = Path(unit).with_suffix(".h").as_posix()
    return [f"Decompile/src/rebuild/{unit}",
            f"Decompile/include/rebuild/{hdr}"]


def assign(number: int, unit: str, thread_id: str = "") -> dict:
    data = load()
    record = slot(data, number)
    if record["status"] == "working":
        raise SystemExit(f"slot {number} already owns {record['unit']}; settle it first")
    held = claims.load(unit)
    if held and held.get("owner") != f"worker-{number}":
        raise SystemExit(f"{unit} is claimed by {held.get('owner')}")
    claims.claim(unit, f"worker-{number}", record["account"], DEFAULT_MODEL)
    record.update({
        "unit": unit,
        "status": "working",
        "threadId": thread_id or None,
        "startedAt": _now(),
        "allowed": allowed_paths(unit),
    })
    save(data)
    return record


def settle(number: int) -> dict:
    data = load()
    record = slot(data, number)
    if record.get("unit"):
        claims.release(record["unit"])
    record.update({"unit": None, "status": "idle", "threadId": None,
                   "startedAt": None, "allowed": None})
    record["generation"] += 1
    save(data)
    return record


def audit() -> list[str]:
    data = load()
    allowed: set[str] = set()
    for record in data["slots"]:
        if record["status"] == "working" and record.get("unit"):
            allowed.update(allowed_paths(record["unit"]))
    changed = subprocess.run(
        ["git", "-C", str(REPO), "status", "--porcelain"], capture_output=True,
        text=True).stdout.splitlines()
    violations = []
    for line in changed:
        path = line[3:].strip()
        if " -> " in path:
            path = path.split(" -> ", 1)[1]
        if path.startswith(("Decompile/src/rebuild/", "Decompile/include/rebuild/")) \
                and path not in allowed:
            violations.append(path)
    return violations


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--init", type=int, metavar="COUNT")
    ap.add_argument("--assign", nargs=2, metavar=("SLOT", "UNIT"))
    ap.add_argument("--thread", default="", help="T3 thread id for --assign")
    ap.add_argument("--settle", type=int, metavar="SLOT")
    ap.add_argument("--audit", action="store_true")
    ap.add_argument("--rebalance", action="store_true",
                    help="point idle slots at accounts that still have quota")
    ap.add_argument("--status", action="store_true")
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    if args.rebalance:
        data = rebalance()
    elif args.init:
        data = init(args.init)
    elif args.assign:
        number, unit = int(args.assign[0]), args.assign[1]
        data = load()
        assign(number, unit, args.thread)
        data = load()
    elif args.settle:
        settle(args.settle)
        data = load()
    elif args.audit:
        violations = audit()
        if args.json:
            print(json.dumps({"violations": violations}, indent=2))
        elif violations:
            print("changed outside every working slot:")
            for path in violations:
                print(f"  ! {path}")
        else:
            print("audit clean: every changed Decompile/ path belongs to a working slot")
        return 1 if violations else 0
    else:
        data = load()

    if args.json:
        print(json.dumps(data, indent=2))
        return 0
    if not data["slots"]:
        print("no slots; run --init 6")
        return 0
    print(f"{'slot':>4s}  {'gen':>3s}  {'status':<8s}  {'account':<6s}  unit")
    for record in data["slots"]:
        print(f"{record['slot']:4d}  {record['generation']:3d}  "
              f"{record['status']:<8s}  {record['account']:<6s}  "
              f"{record.get('unit') or '-'}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
