#!/usr/bin/env python3
"""Reconstruction report in the format of the Fallout decompilation sites.

    python3 Decompile/tools/rebuild/report.py
    python3 Decompile/tools/rebuild/report.py --json
    python3 Decompile/tools/rebuild/report.py --daily-json

Headline (functions / bytes matched), what is left by function size band, what
has been matched by kind, and the daily trend taken from the registry's git
history. Scope is the image's function table; the C runtime is not included,
because it lives in Microsoft's DLL.
"""
from __future__ import annotations

import argparse
import json
import subprocess
from collections import defaultdict
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
BANDS = [(1, 16), (17, 32), (33, 64), (65, 128), (129, 256),
         (257, 512), (513, 1024), (1025, 2048), (2049, 4096), (4097, 10**9)]


def load_funcs() -> list[dict]:
    """Every function, grouped by its *inferred* unit (config/units.json)."""
    sizes: dict[str, int] = {}
    for u in json.loads((DEC / "build/game/units.json").read_text())["units"]:
        for f in u["functions"]:
            sizes[f["address"].lower()] = f["size"]
    units = json.loads((DEC / "config/units.json").read_text())["units"]
    return [{"address": a.lower(), "size": sizes[a.lower()], "bank": u["name"]}
            for u in units for a in u["functions"] if a.lower() in sizes]


def band_label(lo: int, hi: int) -> str:
    return f"{lo}-{hi}" if hi < 10**9 else f"{lo}+"


def registry() -> list[dict]:
    return json.loads((DEC / "config/matched.json").read_text())["functions"]


def git_daily(repo: Path = REPO, revision: str = "HEAD") -> list[dict]:
    """Bytes and functions landed per day, in the local timezone."""
    registry_path = "Decompile/config/matched.json"
    log = subprocess.run(
        ["git", "log", "--first-parent", "--format=%H %cd", "--date=short-local",
         revision, "--", registry_path],
        cwd=repo, check=True, capture_output=True, text=True).stdout.splitlines()
    per_day: dict[str, dict] = defaultdict(lambda: {"functions": 0, "bytes": 0})
    prev_entries: dict[str, int] = {}
    with subprocess.Popen(["git", "cat-file", "--batch"], cwd=repo,
                          stdin=subprocess.PIPE, stdout=subprocess.PIPE) as blobs:
        assert blobs.stdin is not None and blobs.stdout is not None
        for line in reversed(log):
            commit, day = line.split()
            blobs.stdin.write(f"{commit}:{registry_path}\n".encode())
            blobs.stdin.flush()
            header = blobs.stdout.readline().split()
            if header and header[-1] == b"missing":
                prev_entries = {}
                continue
            if len(header) != 3 or header[1] != b"blob":
                raise ValueError(f"unexpected registry blob response for {commit}: {header!r}")
            blob = blobs.stdout.read(int(header[2]))
            blobs.stdout.read(1)  # Batch protocol separator after the blob.
            try:
                entries = json.loads(blob)["functions"]
            except (json.JSONDecodeError, KeyError):
                continue
            cur = {e["address"].lower(): e["size"] for e in entries}
            added = cur.keys() - prev_entries.keys()
            per_day[day]["functions"] += len(added)
            per_day[day]["bytes"] += sum(cur[a] for a in added)
            prev_entries = cur
    return [{"day": d, **v} for d, v in sorted(per_day.items())]


def build() -> dict:
    funcs = load_funcs()
    reg = registry()
    matched = {e["address"].lower(): e for e in reg}
    total_b = sum(f["size"] for f in funcs)
    matched_b = sum(e["size"] for e in reg)

    bands = []
    for lo, hi in BANDS:
        fs = [f for f in funcs if lo <= f["size"] <= hi]
        mb = sum(f["size"] for f in fs if f["address"] in matched)
        mf = sum(1 for f in fs if f["address"] in matched)
        bands.append({"band": band_label(lo, hi), "functions": len(fs),
                      "bytes": sum(f["size"] for f in fs),
                      "matched_functions": mf, "matched_bytes": mb})

    debt_kinds = ("asm_verified", "eh_funclet", "unwind_funclet",
                  "empty_slot", "import_thunk", "tail_thunk")
    debt = [e for e in reg if e.get("kind") in debt_kinds]
    c_bytes = sum(e["size"] for e in reg)

    # Unit coverage: the deliverable is a real translation unit, so the
    # headline is the bytes that already live in src/rebuild/<Unit>.
    unit_entries = [e for e in reg
                    if e.get("source", "").startswith("src/rebuild/")]
    unit_files = {e["source"] for e in unit_entries}
    unit_bytes = sum(e["size"] for e in unit_entries)
    unit_c_bytes = sum(e["size"] for e in unit_entries
                       if e.get("kind") not in debt_kinds)

    per_unit: dict[str, dict] = defaultdict(
        lambda: {"bytes": 0, "matched": 0, "functions": 0, "matched_functions": 0})
    for f in funcs:
        u = per_unit[f["bank"]]
        u["bytes"] += f["size"]
        u["functions"] += 1
        if f["address"] in matched:
            u["matched"] += matched[f["address"]]["size"]
            u["matched_functions"] += 1
    unit_rows = []
    for name, u in per_unit.items():
        unit_rows.append({
            "unit": name,
            "functions": u["functions"],
            "bytes": u["bytes"],
            "matched_functions": u["matched_functions"],
            "matched_bytes": u["matched"],
            "left_bytes": u["bytes"] - u["matched"],
            "percent": round(100 * u["matched"] / max(1, u["bytes"]), 2),
            "assembled": f"src/rebuild/{name}" in unit_files,
        })
    unit_rows.sort(key=lambda r: (r["unit"].startswith("misc/"),
                                  -r["left_bytes"]))

    kinds: dict[str, dict] = defaultdict(lambda: {"functions": 0, "bytes": 0})
    for e in reg:
        k = e.get("kind", "unknown")
        kinds[k]["functions"] += 1
        kinds[k]["bytes"] += e["size"]
    kind_rows = sorted(({"kind": k, **v} for k, v in kinds.items()),
                       key=lambda r: -r["bytes"])

    return {
        "scope": {"functions": len(funcs), "bytes": total_b},
        "attributed": {"compiler_generated_functions": len(debt),
                        "compiler_generated_bytes": sum(e["size"] for e in debt),
                        "c_function_bytes": c_bytes},
        "matched": {"functions": len(reg), "bytes": matched_b,
                    "function_percent": round(100 * len(reg) / len(funcs), 2),
                    "byte_percent": round(100 * matched_b / total_b, 3)},
        "unit_coverage": {"units": len(unit_files), "functions": len(unit_entries),
                          "bytes": unit_bytes, "c_bytes": unit_c_bytes,
                          "percent": round(100 * unit_bytes / max(1, total_b), 3)},
        "units": unit_rows[:20],
        "bands": bands,
        "kinds": kind_rows,
        "daily": git_daily()[-10:],
    }


def main() -> int:
    ap = argparse.ArgumentParser()
    output = ap.add_mutually_exclusive_group()
    output.add_argument("--json", action="store_true")
    output.add_argument("--daily-json", metavar="REVISION", nargs="?", const="HEAD",
                        help="print recent daily registry additions as JSON")
    ap.add_argument("--repo", type=Path, default=REPO,
                    help="checkout to read with --daily-json")
    args = ap.parse_args()
    if args.daily_json is not None:
        print(json.dumps(git_daily(args.repo, args.daily_json)[-10:]))
        return 0
    data = build()
    if args.json:
        print(json.dumps(data, indent=2))
        return 0

    s, m = data["scope"], data["matched"]
    u = data["unit_coverage"]
    print("RECONSTRUCTION REPORT")
    print(f"scope:   {s['functions']:,} functions, {s['bytes']:,} bytes")
    print(f"unit coverage: {u['bytes']:,} bytes ({u['percent']}%) in "
          f"{u['units']} unit{'s' if u['units'] != 1 else ''}, "
          f"{u['functions']:,} functions")
    print(f"matched: {m['functions']:,} functions ({m['function_percent']}%), "
          f"{m['bytes']:,} bytes ({m['byte_percent']}%, includes debt)")
    a = data["attributed"]
    print(f"  of which compiler-generated (excluded from f3/f4-style scope): "
          f"{a['compiler_generated_functions']:,} functions, "
          f"{a['compiler_generated_bytes']:,} bytes")
    print(f"  C-attributed matched bytes: {a['c_function_bytes']:,}")
    print("  legacy archive: ~/Documents/Shoot Many Robots Legacy/ (old shards; not part of this project)")
    print("\nunits by bytes left")
    print(f"{'unit':42s} {'left':>10s} {'done':>6s}  header")
    for r in data["units"][:10]:
        print(f"{r['unit']:42s} {r['left_bytes']:10,d} {r['percent']:5.1f}%  "
              f"{'assembled' if r['assembled'] else '-'}")
    print("\nwhat is left, by function size")
    print(f"{'band':>12s} {'functions':>10s} {'bytes':>12s} {'matched B':>10s} {'share left':>10s}")
    left_total = s["bytes"] - m["bytes"]
    for b in data["bands"]:
        left = b["bytes"] - b["matched_bytes"]
        share = 100 * left / max(1, left_total)
        print(f"{b['band']:>12s} {b['functions']:10,d} {b['bytes']:12,d} "
              f"{b['matched_bytes']:10,d} {share:9.1f}%")
    print("\nmatched by kind")
    for k in data["kinds"][:10]:
        print(f"  {k['kind']:22s} {k['functions']:6,d} funcs  {k['bytes']:9,d} B")
    print("\ndaily")
    for d in data["daily"]:
        print(f"  {d['day']}  +{d['functions']:5,d} funcs  +{d['bytes']:8,d} B")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
