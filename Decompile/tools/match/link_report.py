#!/usr/bin/env python3
"""What stands between the matched sources and a linkable library.

Compiles every registry source through the object cache, then reports the
undefined externals each object expects: how many are game functions we have
not matched yet, how many are imports, and how many are data symbols. That is
the true "distance to a build", not the function count.

    python3 Decompile/tools/match/link_report.py
    python3 Decompile/tools/match/link_report.py --json
"""
from __future__ import annotations

import argparse
import json
import os
import re
import sys
from collections import Counter
from concurrent.futures import Future, ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
DEC = ROOT / "Decompile"
sys.path.insert(0, str(HERE))

from cache import compile_repo, reuse_cached  # noqa: E402
from coff import Coff, undecorate  # noqa: E402

FUN_RE = re.compile(r"FUN_([0-9a-f]{8})", re.I)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--top", type=int, default=15)
    ap.add_argument("--jobs", type=int, default=min(8, os.cpu_count() or 4),
                    help="maximum concurrent compiler invocations")
    args = ap.parse_args()
    if args.jobs < 1:
        ap.error("--jobs must be positive")

    reg = json.loads((DEC / "config/matched.json").read_text())["functions"]
    matched = {e["address"].lower().replace("0x", "").zfill(8) for e in reg}

    by_source: dict[str, list[str]] = {}
    for e in reg:
        by_source.setdefault(e["source"], e.get("flags") or ["/O2", "/MD"])

    defined = 0
    gaps: Counter[str] = Counter()       # unmatched FUN_<addr> targets
    imports = 0
    data = Counter()
    errors: list[str] = []

    def compile_object(src: str, flags: list[str]) -> Path | str:
        try:
            obj, _cached = compile_repo("Decompile/" + src, flags, quiet=True)
            return obj
        except (Exception, SystemExit) as exc:
            return f"{src}: {exc}"

    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        objects: dict[str, Path | str | Future] = {}
        for src, flags in sorted(by_source.items()):
            try:
                cached = reuse_cached("Decompile/" + src, flags)
                objects[src] = cached or pool.submit(compile_object, src, flags)
            except (Exception, SystemExit) as exc:
                objects[src] = f"{src}: {exc}"
        for src, result in objects.items():
            obj = result.result() if isinstance(result, Future) else result
            if isinstance(obj, str):
                errors.append(obj)
                continue
            try:
                coff = Coff.load(obj)
            except Exception as exc:
                errors.append(f"{src}: {exc}")
                continue
            defined += len(coff.functions())
            for sym in coff.symbols:
                if sym.section != 0 or sym.storage_class != 2:
                    continue
                name = undecorate(sym.name)
                m = FUN_RE.search(name)
                if m:
                    addr = m.group(1).lower()
                    if addr not in matched:
                        gaps["0x" + addr] += 1
                elif name.startswith("__imp_") or "." in name:
                    imports += 1
                else:
                    data[name] += 1

    out = {
        "objects": len(by_source),
        "defined_functions": defined,
        "unmatched_game_targets": len(gaps),
        "import_symbols": imports,
        "data_symbols": len(data),
        "compile_errors": len(errors),
    }
    if args.json:
        from datetime import datetime, timezone
        print(json.dumps({
            "generatedAt": datetime.now(timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ"),
            "summary": out,
            "top_missing_game": gaps.most_common(args.top),
            "top_data": data.most_common(args.top),
            "errors": errors[:10],
        }, indent=2))
        return 0

    print(f"objects: {out['objects']:,} sources, {out['defined_functions']:,} functions")
    print(f"unmatched game targets still referenced: {out['unmatched_game_targets']:,}")
    print(f"external imports: {out['import_symbols']:,}; data symbols: {out['data_symbols']:,}")
    if errors:
        print(f"compile errors: {len(errors)} (first: {errors[0][:120]})")
    print("\nmost-referenced unmatched bodies:")
    for name, n in gaps.most_common(args.top):
        print(f"  {name}  called by {n} object(s)")
    print("\nmost-referenced unresolved data:")
    for name, n in data.most_common(args.top):
        print(f"  {name}  in {n} object(s)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
