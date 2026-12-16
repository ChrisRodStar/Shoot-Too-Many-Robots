#!/usr/bin/env python3
"""Real-codebase progress versus frozen legacy misc debt.

    python3 Decompile/tools/rebuild/codebase_status.py
    python3 Decompile/tools/rebuild/codebase_status.py --json
    python3 Decompile/tools/rebuild/codebase_status.py --legacy --top 25

The registry is also the verification baseline, so it still contains legacy
``misc/unassigned_*`` matches. Those are migration debt, not progress toward
the editable codebase. This report separates the two:

  * named units are the real class/subsystem source tree
  * legacy misc buckets are the frozen migration queue
  * named units without a shared header are policy debt for M1/M2

The report recomputes matched bytes from ``config/matched.json``; it does not
trust the stale matched fields in ``config/units.json``.
"""
from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parents[2]
DEC = REPO / "Decompile"
sys.path.insert(0, str(HERE))

import unitfile  # noqa: E402

UNITS = DEC / "config/units.json"
REG = DEC / "config/matched.json"


def entry_unit(entry: dict) -> str:
    name = entry.get("unit") or ""
    if name:
        return name
    source = entry.get("source") or ""
    prefix = "src/rebuild/"
    if source.startswith(prefix):
        return source[len(prefix):]
    return ""


def entry_is_legacy_misc(entry: dict) -> bool:
    unit = entry_unit(entry)
    if unit:
        return unitfile.is_legacy_misc(unit)
    return (entry.get("source") or "").startswith("src/rebuild/misc/")


def _percent(part: int, whole: int) -> float:
    return round(100.0 * part / whole, 2) if whole else 0.0


def summarize(units: list[dict], reg: dict, *,
              header_exists=None, rebuild_root: Path | None = None) -> dict:
    """Return machine-readable real-codebase and legacy-misc totals."""
    header_exists = header_exists or unitfile.has_header
    rebuild_root = rebuild_root or unitfile.REBUILD
    entries = reg.get("functions", [])
    legacy_entries = [e for e in entries if entry_is_legacy_misc(e)]
    named_entries = [e for e in entries if not entry_is_legacy_misc(e)]

    matched_funcs = len(entries)
    matched_bytes = sum(int(e.get("size", 0)) for e in entries)
    legacy_funcs = len(legacy_entries)
    legacy_bytes = sum(int(e.get("size", 0)) for e in legacy_entries)
    named_funcs = len(named_entries)
    named_bytes = sum(int(e.get("size", 0)) for e in named_entries)

    indexed_funcs = sum(len(u.get("functions", [])) for u in units)
    indexed_bytes = sum(int(u.get("bytes", 0)) for u in units)
    legacy_units = [u for u in units if unitfile.is_legacy_misc(u["name"])]
    named_units = [u for u in units if not unitfile.is_legacy_misc(u["name"])]

    named_matched_units = sorted({
        entry_unit(e) for e in named_entries if entry_unit(e)
    })
    missing_headers = [u for u in named_matched_units if not header_exists(u)]
    legacy_matched_units = sorted({
        entry_unit(e) for e in legacy_entries if entry_unit(e)
    })

    misc_dir = rebuild_root / "misc"
    misc_files = []
    if misc_dir.is_dir():
        misc_files = sorted(
            p.relative_to(rebuild_root).as_posix()
            for p in misc_dir.rglob("*")
            if p.is_file() and p.suffix.lower() in {".c", ".cpp", ".cc", ".h", ".hpp"}
        )

    return {
        "scope": {
            "indexed_functions": indexed_funcs,
            "indexed_bytes": indexed_bytes,
            "named_units": len(named_units),
            "legacy_misc_units": len(legacy_units),
        },
        "registry": {
            "matched_functions": matched_funcs,
            "matched_bytes": matched_bytes,
            "indexed_byte_coverage_percent": _percent(matched_bytes, indexed_bytes),
        },
        "real_codebase": {
            "named_matched_functions": named_funcs,
            "named_matched_bytes": named_bytes,
            "share_of_matches_functions_percent": _percent(named_funcs, matched_funcs),
            "share_of_matches_bytes_percent": _percent(named_bytes, matched_bytes),
            "indexed_byte_progress_percent": _percent(named_bytes, indexed_bytes),
            "named_units_with_matches": len(named_matched_units),
            "named_units_with_header": len(named_matched_units) - len(missing_headers),
            "named_units_missing_header": len(missing_headers),
            "missing_header_units": missing_headers,
        },
        "legacy_misc": {
            "matched_functions": legacy_funcs,
            "matched_bytes": legacy_bytes,
            "share_of_matches_functions_percent": _percent(legacy_funcs, matched_funcs),
            "share_of_matches_bytes_percent": _percent(legacy_bytes, matched_bytes),
            "matched_units": len(legacy_matched_units),
            "files_on_disk": len(misc_files),
        },
        "policy": {
            "new_misc_submissions": "blocked",
            "new_matches_without_shared_header": "blocked",
            "frozen_misc_units": len(legacy_units),
        },
    }


def legacy_rows(units: list[dict], reg: dict) -> list[dict]:
    by_addr = {e["address"].lower(): e for e in reg.get("functions", [])}
    rows = []
    for unit in units:
        if not unitfile.is_legacy_misc(unit["name"]):
            continue
        addrs = [a.lower() for a in unit.get("functions", [])]
        entries = [by_addr[a] for a in addrs if a in by_addr]
        matched_bytes = sum(int(e.get("size", 0)) for e in entries)
        rows.append({
            "unit": unit["name"],
            "functions": len(addrs),
            "bytes": int(unit.get("bytes", 0)),
            "matched_functions": len(entries),
            "matched_bytes": matched_bytes,
            "percent": _percent(matched_bytes, int(unit.get("bytes", 0))),
            "frozen": True,
        })
    rows.sort(key=lambda r: (-r["matched_bytes"], r["unit"]))
    return rows


def print_summary(status: dict, *, missing_limit: int = 10) -> None:
    scope = status["scope"]
    reg = status["registry"]
    real = status["real_codebase"]
    misc = status["legacy_misc"]
    print("REAL CODEBASE STATUS")
    print(f"  indexed             {scope['indexed_functions']:,} funcs / "
          f"{scope['indexed_bytes']:,} B")
    print(f"  registry (oracle)   {reg['matched_functions']:,} matched / "
          f"{reg['matched_bytes']:,} B  "
          f"({reg['indexed_byte_coverage_percent']:.2f}% of indexed bytes)")
    print(f"  named real code     {real['named_matched_functions']:,} matched / "
          f"{real['named_matched_bytes']:,} B")
    print(f"                      {real['share_of_matches_functions_percent']:.1f}% "
          f"of matched funcs, {real['share_of_matches_bytes_percent']:.1f}% of "
          f"matched bytes, {real['indexed_byte_progress_percent']:.2f}% of indexed bytes")
    print(f"                      {real['named_units_with_matches']} named units with "
          f"matches ({real['named_units_with_header']} with headers, "
          f"{real['named_units_missing_header']} missing headers)")
    print(f"  legacy misc debt    {misc['matched_functions']:,} matched / "
          f"{misc['matched_bytes']:,} B")
    print(f"                      {misc['share_of_matches_functions_percent']:.1f}% "
          f"of matched funcs, {misc['share_of_matches_bytes_percent']:.1f}% of "
          f"matched bytes; {misc['matched_units']} frozen units, "
          f"{misc['files_on_disk']} files on disk")
    print("  policy              new misc entries: blocked; "
          "new matches without shared header: blocked")
    if real["missing_header_units"]:
        print("  header debt")
        for unit in real["missing_header_units"][:missing_limit]:
            print(f"    {unit}")
        extra = len(real["missing_header_units"]) - missing_limit
        if extra > 0:
            print(f"    ... {extra} more (use --json for the full list)")


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--json", action="store_true", help="machine-readable output")
    ap.add_argument("--legacy", action="store_true",
                    help="include frozen legacy misc unit rows")
    ap.add_argument("--top", type=int, default=25,
                    help="legacy unit rows to print; 0 means all (default 25)")
    args = ap.parse_args()

    units = json.loads(UNITS.read_text(encoding="utf-8"))["units"]
    reg = json.loads(REG.read_text(encoding="utf-8"))
    status = summarize(units, reg)
    if args.legacy:
        rows = legacy_rows(units, reg)
        status["legacy_misc_units"] = (
            rows if args.top <= 0 else rows[:args.top]
        )
        status["legacy_misc_units_total"] = len(rows)

    if args.json:
        print(json.dumps(status, indent=2))
        return 0

    print_summary(status)
    if args.legacy:
        rows = status.get("legacy_misc_units", [])
        print(f"\nLEGACY MISC UNITS (read-only inspection) — "
              f"{status['legacy_misc_units_total']} unit(s)")
        print("  Frozen migration queue: migrate matched code into named "
              "class/subsystem units or exclude compiler/runtime boilerplate.")
        for row in rows:
            print(f"  {row['unit']:42s} {row['matched_functions']:5d} matched  "
                  f"{row['matched_bytes']:>7,} B  {row['percent']:5.1f}%")
        if len(rows) < status["legacy_misc_units_total"]:
            print(f"  ... {status['legacy_misc_units_total'] - len(rows)} more; "
                  f"pass --top 0 for all")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
