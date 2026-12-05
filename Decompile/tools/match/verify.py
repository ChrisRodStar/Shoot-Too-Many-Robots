#!/usr/bin/env python3
"""Compile and byte-verify every function in config/matched.json.

    python3 Decompile/tools/match/verify.py
    python3 Decompile/tools/match/verify.py --no-build --verbose
    python3 Decompile/tools/match/verify.py --strict-relocs
    python3 Decompile/tools/match/verify.py --force-build --jobs 4

Objects are content-addressed in work/match/cache (see cache.py), so a run that
changes one source compiles one source. --force-build ignores the cache.

Requires the MSVC 2008 Docker toolchain; see docs/MSVC2008.md.
"""
from __future__ import annotations

import argparse
import bisect
import json
import os
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]          # Decompile/
REPO = ROOT.parent              # repository root
sys.path.insert(0, str(HERE))

from cache import compile_source  # noqa: E402
from coff import Coff, undecorate  # noqa: E402
from compare import compare_one, norm_addr  # noqa: E402
from pe import PE  # noqa: E402
from symbols import Resolver  # noqa: E402

DEFAULT_CONFIG = ROOT / "config/matched.json"


def object_name(source: str) -> str:
    return "work/match/obj/" + source.rsplit("/", 1)[-1].rsplit(".", 1)[0] + ".obj"


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--config", default=str(DEFAULT_CONFIG))
    ap.add_argument("--image", default=str(REPO / "work/inputs/exe/ShootManyRobots.exe"))
    ap.add_argument("--no-build", action="store_true")
    ap.add_argument("--units", default=str(ROOT / "build/game/units.json"))
    ap.add_argument("--strict-relocs", action="store_true")
    ap.add_argument("--verbose", action="store_true")
    ap.add_argument("--force-build", action="store_true",
                    help="ignore the object cache and recompile every source")
    ap.add_argument("--jobs", type=int, default=min(8, os.cpu_count() or 4),
                    help="parallel cl.exe invocations (default: 8 or CPU count)")
    ap.add_argument("--quiet", action="store_true", help="suppress the build summary")
    ap.add_argument("--summary", help="write a JSON result summary here when verification passes")
    args = ap.parse_args()

    cfg = json.loads(Path(args.config).read_text(encoding="utf-8"))
    entries = cfg["functions"]
    flags = cfg.get("flags", ["/O2", "/TC"])

    groups: dict[tuple[str, tuple[str, ...]], list[dict]] = {}
    for e in entries:
        groups.setdefault((e["source"], tuple(e.get("flags", flags))), []).append(e)

    # One object path per source basename: two flag sets for one file would race
    # each other's /Fo output under the parallel build.
    seen_flags: dict[str, tuple[str, ...]] = {}
    for e in entries:
        src = e["source"]
        fl = tuple(e.get("flags", flags))
        if src in seen_flags and seen_flags[src] != fl:
            raise SystemExit(f"{src} is registered with two flag sets "
                             f"({list(seen_flags[src])} and {list(fl)}); "
                             f"split it into two source files")
        seen_flags[src] = fl

    (REPO / "work/match/obj").mkdir(parents=True, exist_ok=True)
    objects: dict[str, Path] = {}
    plan: list[tuple[str, list[str]]] = []
    for (source, group_flags), group in groups.items():
        obj = REPO / object_name(source)
        objects[source] = obj
        if args.no_build and obj.is_file():
            continue
        src = REPO / "Decompile" / source
        if not src.is_file():
            print(f"missing source: {src}", file=sys.stderr)
            return 2
        plan.append((source, list(group_flags)))

    built = reused = 0
    if plan:
        started = time.monotonic()

        def build(item: tuple[str, list[str]]) -> tuple[str, Path, bool]:
            source, group_flags = item
            obj, was_cached = compile_source(source, group_flags, force=args.force_build)
            return source, obj, was_cached

        with ThreadPoolExecutor(max_workers=max(1, args.jobs)) as pool:
            for source, obj, was_cached in pool.map(build, plan):
                objects[source] = obj
                if was_cached:
                    reused += 1
                else:
                    built += 1
                    if not args.quiet:
                        print(f"compile: {source}")
        elapsed = time.monotonic() - started
        if not args.quiet:
            print(f"build: {built} compiled, {reused} cached "
                  f"({elapsed:.1f}s, {max(1, args.jobs)} jobs)")

    obj_maps = {}
    for source, obj in objects.items():
        co = Coff.load(obj)
        obj_map = {}
        for sym, size, sec in co.functions():
            obj_map[sym.name] = (sym, size, sec, co)
            obj_map.setdefault(undecorate(sym.name), (sym, size, sec, co))
        obj_maps[source] = obj_map

    pe = PE(args.image)
    # Bindings belong to the entry, not to the whole registry: two entries may
    # legitimately map the same placeholder symbol name to different addresses,
    # so there is deliberately no union fallback.
    base_resolver = Resolver(pe, args.units, {})
    units_data = json.loads(Path(args.units).read_text(encoding="utf-8"))
    unit_addrs = sorted(int(f["address"], 16)
                        for u in units_data["units"] for f in u["functions"])
    symbol_map = {norm_addr(e["address"]): e["symbol"] for e in entries}
    results = []
    for e in entries:
        rec = {
            "address": e["address"],
            "name": e.get("symbol", e["address"]),
            "size": e["size"],
        }
        va = int(e["address"], 16)
        i = bisect.bisect_right(unit_addrs, va)
        next_va = unit_addrs[i] if i < len(unit_addrs) else None
        entry_resolver = base_resolver.overlay(e.get("relocations", {}))
        results.append(compare_one(pe, rec, obj_maps[e["source"]], symbol_map,
                                   args.strict_relocs, args.verbose,
                                   entry_resolver, next_va))

    matched_bytes = 0
    counts = {"match": 0, "mismatch": 0, "missing": 0, "unresolved": 0}
    for r in results:
        counts[r["status"]] += 1
        if r["status"] == "match":
            matched_bytes += r.get("size", 0)
        if r["status"] != "match" or args.verbose:
            print(f"{r['status'].upper():8s} {r['addr']}  {r['name']}  {r['detail']}")

    print(f"\n{counts['match']}/{len(results)} matched, {matched_bytes} bytes; "
          f"{counts['mismatch']} mismatch, {counts['missing']} missing, "
          f"{counts['unresolved']} unresolved reloc")
    flavor = os.environ.get("SMR_MSVC_FLAVOR", "sp1")
    version = {"sp1": "15.00.30729.01", "rtm": "15.00.21022.08"}.get(
        flavor, cfg.get("cl_version"))
    print(f"compiler: msvc9-{flavor} {version}")

    ok = (counts["mismatch"] == 0 and counts["missing"] == 0
          and counts["unresolved"] == 0)
    if ok and args.summary:
        import datetime
        summary = {
            "generatedAt": datetime.datetime.now(datetime.timezone.utc)
            .strftime("%Y-%m-%dT%H:%M:%SZ"),
            "compiler": f"msvc9-{flavor}",
            "clVersion": version,
            "functions": len(results),
            "matched": counts["match"],
            "bytes": matched_bytes,
            "mismatch": counts["mismatch"],
            "missing": counts["missing"],
            "unresolved": counts["unresolved"],
        }
        out = Path(args.summary)
        out.parent.mkdir(parents=True, exist_ok=True)
        out.write_text(json.dumps(summary, indent=2) + "\n", encoding="utf-8")
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
