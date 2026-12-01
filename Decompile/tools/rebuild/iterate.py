#!/usr/bin/env python3
"""Walk a unit: pick the next unmatched functions, generate candidates, gate them.

This is the working loop, not a benchmark. For each target it asks the served
model for a few source shapes, refuses anything the standards lint rejects,
compiles each survivor with MSVC 2008, and lets `submit.py` decide. A body that
matches is copied into `src/matched/engine/auto_<addr>.c` and its fragment is
merged, so the registry only ever gains verified code.

    python3 Decompile/tools/rebuild/iterate.py --unit GMatrix2D.cpp --limit 10

It is deliberately conservative: hard-coded image addresses, assembly and
codegen steering are refused (see docs/STANDARDS.md), so a function that needs a
named global stays unmatched until that global exists.

Naming stays separate: run tools/rebuild/name_suggest.py on the unit when the
new bodies are in, and move a function into src/rebuild/ once its name and
member shape are proven.
"""
from __future__ import annotations

import argparse
import json
import shutil
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
sys.path.insert(0, str(DEC / "tools/match"))
sys.path.insert(0, str(DEC / "tools/rebuild"))

from model_sweep import chat, disasm, extract_code, prompt_for, rename  # noqa: E402
import unitfile  # noqa: E402

UNITS = DEC / "config/units.json"
REG = DEC / "config/matched.json"
FUNCS = DEC / "build/game/functions.jsonl"
SHARDS = DEC / "src/matched/engine"
SCRATCH = DEC / "work/dev/scratch/iterate"
FRAGMENTS = REPO / "work/dev/match"

BAD = ("int3", "baddata", "lret", "outl", "outb", "arpl", "pushal", "popal",
       "sahf", "lahf", "in_", "ud2", "bound")


def load_json(p: Path) -> dict:
    return json.loads(p.read_text())


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--unit", required=True)
    ap.add_argument("--limit", type=int, default=10)
    ap.add_argument("--variants", type=int, default=3)
    ap.add_argument("--max-size", type=int, default=64)
    ap.add_argument("--tag", default="auto")
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()

    unit = next((u for u in load_json(UNITS)["units"] if u["name"] == args.unit), None)
    if unit is None:
        raise SystemExit(f"no unit {args.unit!r}")
    rows = {("0x" + r["addr"].lower()): r
            for r in (json.loads(l) for l in FUNCS.read_text().splitlines())}
    registered = {e["address"].lower() for e in load_json(REG)["functions"]}

    targets = []
    for a in unit["functions"]:
        r = rows.get(a.lower())
        if not r or a.lower() in registered:
            continue
        if not (4 <= r["size"] <= args.max_size):
            continue
        header, body = disasm(a)
        if len(body) < 2 or any(t in " ".join(body).lower() for t in BAD):
            continue
        targets.append((a, header, body, r["size"]))
    targets.sort(key=lambda t: t[3])
    targets = targets[:args.limit]

    print(f"{args.unit}: {len(targets)} targets x {args.variants} variants")
    matched, refused, misses = [], 0, 0
    for addr, header, body, size in targets:
        msgs = prompt_for(addr, header, body)
        with ThreadPoolExecutor(max_workers=args.variants) as pool:
            answers = list(pool.map(lambda _: chat(msgs), range(args.variants)))
        hits = []
        for i, ans in enumerate(answers):
            src = rename(extract_code(ans), f"FUN_{addr[2:].lower()}")
            makes = f"{addr}_{i}"
            tmp = SCRATCH / f"{makes}.c"
            tmp.parent.mkdir(parents=True, exist_ok=True)
            tmp.write_text(src + "\n")
            lint = subprocess.run(
                [sys.executable, str(DEC / "tools/match/lint_source.py"),
                 str(tmp.relative_to(REPO)), "--addr", addr],
                capture_output=True, text=True, cwd=REPO)
            if lint.returncode != 0:
                refused += 1
                continue
            res = subprocess.run(
                [sys.executable, str(DEC / "tools/match/submit.py"),
                 "--addr", addr, "--source", str(tmp.relative_to(REPO)),
                 "--tag", f"{args.tag}-{addr[2:]}-{i}", "--kind", "model",
                 "--candidate"],
                capture_output=True, text=True, cwd=REPO)
            if any(l.startswith("MATCH") for l in (res.stdout + res.stderr).splitlines()):
                hits.append((i, src))
        if hits:
            i, src = hits[0]
            unit = unitfile.unit_for_addr(addr)
            if unit is None:
                print(f"  {addr} has no inferred unit; not registering")
                continue
            final = unitfile.ensure_unit(unit["name"])
            tag = f"{args.tag}-{addr[2:]}-0"
            frag_path = FRAGMENTS / f"{tag}.json"
            if frag_path.is_file():
                frag = load_json(frag_path)
                entry = frag["functions"][0]
                unitfile.append_function(final, addr, entry.get("symbol", f"_FUN_{addr[2:]}"), src)
                entry["source"] = unitfile.unit_source(unit["name"])
                entry["unit"] = unit["name"]
                entry.pop("candidate", None)
                frag_path.write_text(json.dumps(frag, indent=2) + "\n")
            else:
                unitfile.append_function(final, addr, f"_FUN_{addr[2:]}", src)
            matched.append((addr, tag))
            print(f"  MATCH {addr} {size:>4}B  -> {final.relative_to(REPO)}")
            continue
        misses += 1

    print(f"\nmatched {len(matched)}  misses {misses}  refused-by-standards {refused}")
    if matched and not args.dry_run:
        cmd = [sys.executable, str(DEC / "tools/match/merge.py")]
        for _, tag in matched:
            cmd += ["--tag", tag]
        print("merging:", " ".join(t for _, t in matched))
        res = subprocess.run(cmd, cwd=REPO, text=True)
        if res.returncode != 0:
            print("merge failed; registry unchanged", file=sys.stderr)
            return res.returncode
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
