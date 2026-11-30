#!/usr/bin/env python3
"""Top each worker's partition back up to TARGET open addresses.

A worker may only match addresses in its partition file. When that file is
exhausted the worker correctly reports blocked, and the feeder keeps waking it
with the same brief - one wasted model request per cycle. This script is the
missing half of the loop:

* drop lines whose address is already in the registry (they are done),
* keep lines that are still unmatched (in flight or abandoned),
* append fresh triage candidates until the file holds TARGET open addresses.

It is safe to run while a worker is mid-turn: writes are atomic and the only
lines removed are addresses the registry already verifies. Addresses ever
issued are recorded in ``partition/issued.txt`` so a later triage run cannot
hand out a unit a worker already retired as non-code.

    python3 Decompile/tools/orchestrator/refresh-partitions.py [--target 100]
"""
from __future__ import annotations

import json
import os
import subprocess
import sys
import tempfile
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
PART = REPO / "work/dev/partition"
REG = DEC / "config/matched.json"
TRIAGE = DEC / "tools/match/triage.py"


def registered() -> set[str]:
    return {e["address"].lower() for e in json.loads(REG.read_text())["functions"]}


def candidates(limit: int = 4000) -> list[dict]:
    out = subprocess.run(
        [sys.executable, str(TRIAGE), "--limit", str(limit), "--json"],
        cwd=REPO, capture_output=True, text=True, check=True).stdout
    return json.loads(out)


def line_for(x: dict) -> str:
    return (f"{x['address']}    {x['size']}B  cluster={x['cluster']}  "
            f"callers={x['callers']}  {x['name']}\n")


def write_atomic(path: Path, text: str) -> None:
    fd, tmp = tempfile.mkstemp(dir=path.parent, prefix=f".{path.name}.")
    with os.fdopen(fd, "w") as f:
        f.write(text)
    os.replace(tmp, path)


def main() -> int:
    target = 100
    args = sys.argv[1:]
    if "--target" in args:
        target = int(args[args.index("--target") + 1])

    tags = [p.stem for p in sorted(PART.glob("w*.txt"))]
    # Only top up shards the feeder actually feeds. Retired tags (e.g. w2 after
    # a rotation) would otherwise keep growing files nobody reads.
    state = REPO / "work/dev/orchestration.json"
    if state.is_file():
        try:
            active = [w["tag"] for w in json.loads(state.read_text()).get("workers", [])]
            if active:
                tags = [t for t in tags if t in active]
        except Exception:
            pass
    if not tags:
        print("no partitions", file=sys.stderr)
        return 0

    reg = registered()
    issued_path = PART / "issued.txt"
    issued = {l.strip().lower() for l in issued_path.read_text().splitlines()
              if l.strip()} if issued_path.exists() else set()

    # Addresses already promised to any worker stay promised: never reassign.
    current: dict[str, list[str]] = {}
    promised: set[str] = set(issued)
    for tag in tags:
        lines = [l for l in (PART / f"{tag}.txt").read_text().splitlines() if l.strip()]
        current[tag] = lines
        promised |= {l.split()[0].lower() for l in lines}

    pool = [x for x in candidates()
            if x["size"] >= 4
            and x["address"].lower() not in reg
            and x["address"].lower() not in promised]

    added_total = 0
    for tag in tags:
        keep = [l for l in current[tag] if l.split()[0].lower() not in reg]
        need = max(0, target - len(keep))
        take, pool = pool[:need], pool[need:]
        if not take and len(keep) == len(current[tag]):
            print(f"{tag}: {len(keep)} open, unchanged")
            continue
        text = "".join(l + "\n" for l in keep) + "".join(line_for(x) for x in take)
        write_atomic(PART / f"{tag}.txt", text)
        issued |= {x["address"].lower() for x in take}
        added_total += len(take)
        print(f"{tag}: {len(keep) + len(take)} open (+{len(take)} new)")

    if added_total:
        write_atomic(issued_path, "\n".join(sorted(issued)) + "\n")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
