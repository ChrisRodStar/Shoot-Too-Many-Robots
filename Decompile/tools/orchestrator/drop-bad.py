#!/usr/bin/env python3
"""Find the entries that fail full-registry verification and drop them.

A worker verifies its own fragment, but the full registry can still fail: two
sources can define the same symbol, or an entry can be a near miss the fragment
check accepted because the symbol resolved elsewhere. When that happens
`merge.py` restores the registry and refuses the whole batch, so one bad entry
stalls every worker.

This does the bisect cheaply: merge without verifying, run the verifier, read the
failing addresses, restore the registry, and delete just those entries from the
fragments. The next merge then succeeds without them.

    python3 Decompile/tools/orchestrator/drop-bad.py w1 w2 w3
"""
from __future__ import annotations

import json
import re
import subprocess
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
REG = REPO / "Decompile/config/matched.json"
FRAGMENTS = REPO / "work/dev/match"
MERGE = REPO / "Decompile/tools/match/merge.py"
VERIFY = REPO / "Decompile/tools/match/verify.py"
ADDR = re.compile(r"^(?:MISMATCH|MISSING|UNRESOLVED)\s+([0-9a-fA-F]{6,8})\b")


def merge_no_verify(tags: list[str]) -> int:
    args = [sys.executable, str(MERGE), "--no-verify"]
    for tag in tags:
        args += ["--tag", tag]
    return subprocess.run(args, cwd=REPO, capture_output=True, text=True).returncode


def failing_addresses() -> set[str]:
    res = subprocess.run([sys.executable, str(VERIFY)], cwd=REPO,
                         capture_output=True, text=True)
    bad: set[str] = set()
    for line in (res.stdout + res.stderr).splitlines():
        m = ADDR.match(line.strip())
        if m:
            bad.add("0x" + m.group(1).lower().zfill(8))
    return bad


def drop(tags: list[str], bad: set[str]) -> int:
    dropped = 0
    for tag in tags:
        path = FRAGMENTS / f"{tag}.json"
        if not path.is_file():
            continue
        data = json.loads(path.read_text(encoding="utf-8"))
        entries = data.get("functions", [])
        keep = [e for e in entries if e["address"].lower() not in bad]
        if len(keep) != len(entries):
            dropped += len(entries) - len(keep)
            data["functions"] = keep
            path.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
            print(f"{tag}: dropped {len(entries) - len(keep)} failing entries")
    return dropped


def main() -> int:
    tags = sys.argv[1:] or ["w1", "w2", "w3"]
    backup = REG.read_text(encoding="utf-8")
    try:
        if merge_no_verify(tags) != 0:
            print("merge --no-verify failed; nothing to bisect", file=sys.stderr)
            return 0
        bad = failing_addresses()
    finally:
        REG.write_text(backup, encoding="utf-8")
    if not bad:
        print("registry verifies clean without changes")
        return 0
    print("failing: " + ", ".join(sorted(bad)))
    drop(tags, bad)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
