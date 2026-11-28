#!/usr/bin/env python3
"""Git merge driver for Decompile/config/matched.json.

    git config merge.registry.driver \
        'python3 Decompile/tools/match/registry_merge.py %O %A %B'

The registry is one JSON array that every matching branch appends to, so a plain
three-way merge conflicts on almost every branch pair even when the two sides
touched different functions. This driver unions the two sides by address:

  * an address only on one side is kept;
  * an address on both sides with the same size, symbol and source is kept once;
  * an address on both sides with *different* entries is a real conflict — two
    sessions matched the same function differently — and the merge is refused
    rather than guessed.

Everything else in the file (compiler, cl_version, image, flags) is taken from
"ours"; those fields only change when the toolchain does, and that is a human
decision.
"""
from __future__ import annotations

import json
import sys
from pathlib import Path


def load(path: str) -> dict:
    p = Path(path)
    if not p.exists():
        return {"functions": []}
    text = p.read_text(encoding="utf-8").strip()
    if not text:
        return {"functions": []}
    return json.loads(text)


def key(entry: dict) -> str:
    return entry["address"].lower()


def main() -> int:
    if len(sys.argv) < 4:
        print("usage: registry_merge.py <base> <ours> <theirs>", file=sys.stderr)
        return 2
    _base, ours_path, theirs_path = sys.argv[1], sys.argv[2], sys.argv[3]
    ours, theirs = load(ours_path), load(theirs_path)

    merged: dict[str, dict] = {key(e): e for e in ours.get("functions", [])}
    before = len(merged)
    conflicts: list[tuple[str, dict, dict]] = []

    for entry in theirs.get("functions", []):
        addr = key(entry)
        existing = merged.get(addr)
        if existing is None:
            merged[addr] = entry
            continue
        same = (existing.get("size") == entry.get("size")
                and existing.get("symbol") == entry.get("symbol")
                and existing.get("source") == entry.get("source"))
        if not same:
            conflicts.append((addr, existing, entry))

    if conflicts:
        print("registry merge refused: the same address is matched differently "
              "on the two sides", file=sys.stderr)
        for addr, a, b in conflicts:
            print(f"  {addr}: {a.get('symbol')} ({a.get('source')}) "
                  f"vs {b.get('symbol')} ({b.get('source')})", file=sys.stderr)
        return 1

    out = dict(ours)
    out["functions"] = sorted(merged.values(), key=key)
    Path(ours_path).write_text(json.dumps(out, indent=2) + "\n", encoding="utf-8")
    added = len(out["functions"]) - before
    print(f"registry union: {before} + {len(theirs.get('functions', []))} "
          f"-> {len(out['functions'])} ({added} new)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
