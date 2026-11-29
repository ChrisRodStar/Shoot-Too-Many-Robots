#!/usr/bin/env python3
"""Pick the next function to match, by how likely it is to match.

`frontier.py` ranks by call-graph value ("matching this unblocks the most
entries"). The workflow doc ranks by hit rate ("small, call-free, no SEH").
Neither answers the question a worker actually asks at 9am: *what should I do
for the next twenty minutes?*

This tool answers that. It ignores the functions nobody can match (padding, the
custom-calling-convention bodies) and ranks what is left on evidence:

  * size bucket               small bodies match more often;
  * call-free or all-callees-matched   no names to invent;
  * identical-body cluster    one source can cover the whole family;
  * matched callers           finishing it turns a raw address into a name.

    python3 Decompile/tools/match/triage.py
    python3 Decompile/tools/match/triage.py --bank bank_0010 --limit 40
    python3 Decompile/tools/match/triage.py --clusters
    python3 Decompile/tools/match/triage.py --clusters --bank bank_0010

`--clusters` is the bulk view: bodies that are byte-identical across the image,
so one verified source lands N functions. Padding is excluded — a `ret` or an
`int3` run is not a function, and registering it moves the counter without
documenting anything.
"""
from __future__ import annotations

import argparse
import collections
import json
import math
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
DEC = ROOT / "Decompile"
sys.path.insert(0, str(HERE))

from pe import PE  # noqa: E402

IMAGE = ROOT / "work/inputs/exe/ShootManyRobots.exe"
INTERNAL = re.compile(r"^[0-9a-fA-F]{8}$")

# one byte / short runs that are linker or compiler filler, not code
PAD = {b"\xc3", b"\xcc", b"\x90", b"\xc2", b"\xcc\xcc"}


def norm(address: str) -> str:
    return address.lower().replace("0x", "").zfill(8)


def is_padding(body: bytes) -> bool:
    """`ret`, `int3`, `nop` and runs of them carry no behaviour."""
    if body in PAD:
        return True
    return bool(body) and all(b in (0xC3, 0xCC, 0x90) for b in body)


def is_frame_funclet(body: bytes) -> bool:
    """An EH cleanup funclet, not a standalone function.

    Shape: `lea ecx,[ebp-0xNN]` followed by `jmp dword ptr [__ehhandler]`
    (`8d 4d xx` / `8d 8d ...` then `ff 25 <abs>`). It reads a parent frame
    through EBP and jumps into shared unwind code, so it has no callable body
    and cannot be produced by a per-unit compile. See AGENT-WORKFLOW.md
    section 10.
    """
    return (
        8 <= len(body) <= 24
        and body[-6] == 0xFF
        and body[-5] == 0x25
        and body[1] in (0x4D, 0x8D)  # [ebp-disp8] / [ebp-disp32]
    )


def size_score(size: int) -> int:
    if size <= 16:
        return 50
    if size <= 32:
        return 40
    if size <= 64:
        return 28
    if size <= 128:
        return 14
    if size <= 256:
        return 6
    return 0


def load():
    functions: dict[str, dict] = {}
    callers: dict[str, list[str]] = collections.defaultdict(list)
    for line in (DEC / "build/game/functions.jsonl").read_text().splitlines():
        if not line.strip():
            continue
        rec = json.loads(line)
        addr = norm(rec["addr"])
        functions[addr] = rec
        for callee in rec.get("calls", []):
            if INTERNAL.match(callee):
                callers[norm(callee)].append(addr)
    registry = json.loads((DEC / "config/matched.json").read_text())["functions"]
    matched = {norm(e["address"]): e for e in registry}
    return functions, matched, callers


def body_clusters(unmatched: list[tuple[str, dict]], pe: PE,
                  max_size: int) -> tuple[dict[str, tuple[bytes, int]], set[str]]:
    """(address -> (body, cluster size), excluded addresses), call-free bodies.

    Excluded = linker padding and EBP-frame EH funclets: neither is a function,
    so registering one would move the counter without documenting anything.
    """
    bodies: dict[bytes, list[str]] = collections.defaultdict(list)
    excluded: set[str] = set()
    for addr, rec in unmatched:
        if rec["size"] > max_size:
            continue
        if any(INTERNAL.match(c) for c in rec.get("calls", [])):
            continue
        try:
            body = pe.read_va(int(addr, 16), rec["size"])
        except Exception:
            continue
        if is_padding(body) or is_frame_funclet(body):
            excluded.add(addr)
            continue
        bodies[body].append(addr)
    out: dict[str, tuple[bytes, int]] = {}
    for body, addrs in bodies.items():
        for addr in addrs:
            out[addr] = (body, len(addrs))
    return out, excluded


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--bank", help="only this bank, e.g. bank_0010")
    ap.add_argument("--limit", type=int, default=25)
    ap.add_argument("--max-size", type=int, default=64,
                    help="cluster scan ceiling in bytes (default 64)")
    ap.add_argument("--clusters", action="store_true",
                    help="show identical-body families instead of the queue")
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    functions, matched, callers = load()
    pe = PE(str(IMAGE))

    all_unmatched = [(a, r) for a, r in functions.items() if a not in matched]
    clusters, padding = body_clusters(all_unmatched, pe, args.max_size)

    if args.clusters:
        families: dict[bytes, list[str]] = collections.defaultdict(list)
        for addr, (body, _) in clusters.items():
            rec = functions[addr]
            if args.bank and rec.get("bank") != args.bank:
                continue
            families[body].append(addr)
        rows = []
        for body, addrs in families.items():
            if len(addrs) < 2:
                continue
            addrs.sort()
            rec = functions[addrs[0]]
            rows.append({
                "count": len(addrs),
                "size": rec["size"],
                "bytes": body.hex(),
                "sample": "0x" + addrs[0],
                "name": rec["name"],
                "bank": rec.get("bank"),
                "addresses": ["0x" + a for a in addrs[:8]],
            })
        rows.sort(key=lambda r: (-r["count"], r["size"]))
        rows = rows[: args.limit]
        if args.json:
            print(json.dumps(rows, indent=2))
            return 0
        if not rows:
            print("no shared bodies in that selection")
            return 0
        print(f"{'count':>5} {'size':>4}  {'bytes':<22} {'sample':<12} name")
        for r in rows:
            print(f"{r['count']:5d} {r['size']:4d}  {r['bytes']:<22} "
                  f"{r['sample']:<12} {r['name']}")
        print("\none source per row lands every address in that row; verify one "
              "with submit.py,\nthen register the rest against the same symbol "
              "with their own addresses.")
        return 0

    queue = []
    for addr, rec in all_unmatched:
        if args.bank and rec.get("bank") != args.bank:
            continue
        if addr in padding:
            continue
        callees = [norm(c) for c in rec.get("calls", []) if INTERNAL.match(c)]
        callees_unmatched = sorted({c for c in callees if c not in matched})
        callers_all = callers.get(addr, [])
        callers_matched = sum(1 for c in callers_all if c in matched)
        body, cluster = clusters.get(addr, (b"", 1))

        score = size_score(rec["size"])
        if not callees_unmatched:
            score += 20
        score -= min(20, 4 * len(callees_unmatched))
        if cluster > 1:
            score += min(10, int(2 * math.log2(cluster)))
        score += min(15, 3 * callers_matched)

        queue.append({
            "address": "0x" + addr,
            "size": rec["size"],
            "bank": rec.get("bank"),
            "name": rec["name"],
            "score": score,
            "cluster": cluster,
            "callees_unmatched": len(callees_unmatched),
            "callers": f"{callers_matched}/{len(callers_all)}",
            "signature": rec.get("signature", ""),
        })

    queue.sort(key=lambda r: (-r["score"], r["size"], r["address"]))
    queue = queue[: args.limit]
    if args.json:
        print(json.dumps(queue, indent=2))
        return 0
    if not queue:
        print("nothing unmatched in that selection")
        return 0

    print(f"{'score':>5} {'addr':<11} {'size':>4} {'cluster':>7} "
          f"{'callees':>7} {'callers':>7}  name")
    for r in queue:
        cl = r["cluster"] if r["cluster"] > 1 else "-"
        print(f"{r['score']:5d} {r['address']:<11} {r['size']:4d} {str(cl):>7} "
              f"{r['callees_unmatched']:7d} {r['callers']:>7}  {r['name']}")
    print("\nscore = size bucket + call-free + cluster + matched callers - "
          "unmatched callees.\nwork top-down; take the biggest cluster first "
          "when --clusters shows one.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
