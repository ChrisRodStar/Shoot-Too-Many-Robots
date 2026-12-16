#!/usr/bin/env python3
"""Start decompiling: choose the next unit and print its brief.

This is the entry point for the unit-first rebuild (the f3/f4decomp shape):

    python3 Decompile/tools/rebuild/start.py
    python3 Decompile/tools/rebuild/start.py --by-callers
    python3 Decompile/tools/rebuild/start.py --unit Player.cpp
    python3 Decompile/tools/rebuild/start.py --json
    python3 Decompile/tools/rebuild/start.py --verify

It ranks named inferred class/subsystem units by the bytes they still need,
prefers units that have a shared header and at least one verified seed, creates
``src/rebuild/<unit>``, and writes a machine plan plus a per-unit verify config
under ``work/dev/units/<slug>/``. Frozen ``misc/unassigned_*`` units are never
selected; ``--legacy-misc`` is a read-only inspection mode. The printed brief
is the task: work the listed targets in the unit file until the unit is done.

Nothing here matches code by itself. It decides *where* the next byte should be
written, so an agent never has to pick addresses by eye.
"""
from __future__ import annotations

import argparse
import csv
import datetime as _dt
import json
import os
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parents[2]
DEC = REPO / "Decompile"
sys.path.insert(0, str(HERE))

import claims  # noqa: E402
import unitfile  # noqa: E402

FUNCS = DEC / "build/game/functions.jsonl"
VTABLES = DEC / "build/game/vtables.csv"
RPC_NAMES = DEC / "config/ghidra_rpc_names.csv"
OUT = REPO / "work/dev/units"
STATE = REPO / "work/dev/state"
VERIFY = DEC / "tools/match/verify.py"


def now() -> str:
    return _dt.datetime.now(_dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")


def session_owner() -> str:
    """Stable session id without requiring a per-command export."""
    for name in ("SMR_AGENT_ID", "OPENCODE_SESSION_ID", "SMR_SESSION_ID"):
        value = os.environ.get(name, "").strip()
        if value:
            return value
    return ""


def load_functions() -> dict[str, dict]:
    rows = {}
    for line in FUNCS.read_text().splitlines():
        r = json.loads(line)
        rows["0x" + r["addr"].lower()] = r
    return rows


def slug(unit_name: str) -> str:
    return Path(unit_name).with_suffix("").as_posix().replace("/", "__")


def load_vtables() -> dict[str, list[dict]]:
    """Class -> its RTTI vtables; the layout evidence a missing header needs."""
    out: dict[str, list[dict]] = {}
    if not VTABLES.is_file():
        return out
    for row in csv.DictReader(VTABLES.open()):
        out.setdefault(row["class"], []).append(
            {"vtable": row["vtable"], "slots": int(row["slots"])})
    return out


def unit_stats(unit: dict, reg_by_addr: dict) -> dict:
    addrs = [a.lower() for a in unit["functions"]]
    entries = [reg_by_addr[a] for a in addrs if a in reg_by_addr]
    c_entries = [e for e in entries if e.get("kind") not in unitfile.DEBT_KINDS]
    matched_bytes = sum(e["size"] for e in entries)
    c_bytes = sum(e["size"] for e in c_entries)
    targets = [a for a in addrs if a not in reg_by_addr]
    return {
        "name": unit["name"],
        "functions": len(addrs),
        "bytes": unit["bytes"],
        "matched_functions": len(entries),
        "matched_c_functions": len(c_entries),
        "matched_bytes": matched_bytes,
        "matched_c_bytes": c_bytes,
        "left_bytes": unit["bytes"] - matched_bytes,
        "percent": round(100 * matched_bytes / max(1, unit["bytes"]), 2),
        "seeds": sorted(c_entries, key=lambda e: -e["size"]),
        "targets": targets,
        "header": unitfile.header_path(unit["name"]),
        "header_exists": unitfile.has_header(unit["name"]),
    }


def score(stats: dict) -> float:
    seed_weight = 1.0 + min(stats["matched_c_functions"], 12) / 12.0
    header_weight = 1.35 if stats["header_exists"] else 1.0
    return stats["left_bytes"] * seed_weight * header_weight


def legacy_misc_rows(units: list[dict], reg_by_addr: dict,
                     limit: int | None = None) -> list[dict]:
    rows = []
    for u in units:
        if not unitfile.is_legacy_misc(u["name"]):
            continue
        s = unit_stats(u, reg_by_addr)
        rows.append({
            "unit": s["name"],
            "source": unitfile.unit_source(s["name"]),
            "functions": s["functions"],
            "matched_functions": s["matched_functions"],
            "bytes": s["bytes"],
            "matched_bytes": s["matched_bytes"],
            "percent": s["percent"],
            "frozen": True,
        })
    rows.sort(key=lambda r: (-r["matched_bytes"], r["unit"]))
    return rows if limit is None or limit <= 0 else rows[:limit]


def unfinished_callers(rows: dict, reg_by_addr: dict) -> dict[str, set[str]]:
    callers = {}
    for caller, row in rows.items():
        if caller in reg_by_addr:
            continue
        for call in row.get("calls", []):
            target = "0x" + call.lower()
            if target in rows and target not in reg_by_addr:
                callers.setdefault(target, set()).add(caller)
    return callers


def dependency_count(stats: dict, callers: dict[str, set[str]]) -> int:
    targets = set(stats["targets"])
    outside = {caller for target in targets for caller in callers.get(target, ())} - targets
    return len(outside)


def target_rows(stats: dict, rows: dict, reg_by_addr: dict, limit: int,
                callers: dict[str, set[str]] | None = None,
                rpc: dict[str, dict] | None = None) -> list[dict]:
    out = []
    unit_targets = set(stats["targets"])
    for addr in stats["targets"]:
        r = rows.get(addr)
        if not r or (rpc is not None and addr not in rpc):
            continue
        callees = [c for c in r.get("calls", []) if len(c) == 8]
        matched = [c for c in callees if ("0x" + c.lower()) in reg_by_addr]
        target = {
            "address": addr,
            "size": r["size"],
            "name": r["name"],
            "signature": r.get("signature", ""),
            "calls": r.get("calls", []),
            "strings": r.get("strings", []),
            "matched_callees": matched,
            "unmatched_callees": len(callees) - len(matched),
        }
        if callers is not None:
            target["unfinished_external_callers"] = len(callers.get(addr, set()) - unit_targets)
        if rpc is not None:
            target["name"] = rpc[addr]["name"]
            target["name_evidence"] = rpc[addr]["source"]
        out.append(target)
    if rpc is not None:
        out.sort(key=lambda r: (r["size"], r["unmatched_callees"], r["address"]))
    else:
        out.sort(key=lambda r: (-r.get("unfinished_external_callers", 0), -r["size"], r["address"]))
    return out[:limit]


def write_unit_artifacts(stats: dict, targets: list[dict], reg: dict) -> dict:
    d = OUT / slug(stats["name"])
    d.mkdir(parents=True, exist_ok=True)
    src = unitfile.unit_source(stats["name"])
    config = {
        "compiler": reg.get("compiler", "msvc9-sp1"),
        "cl_version": reg.get("cl_version", "15.00.30729.01"),
        "image": reg.get("image", "smr-msvc9"),
        "flags": ["/O2", "/TP", "/MD", "/IDecompile/include"],
        "functions": unitfile.unit_entries(stats["name"], reg),
    }
    (d / "matched.json").write_text(json.dumps(config, indent=2) + "\n", encoding="utf-8")

    plan = {
        "generatedAt": now(),
        "unit": stats["name"],
        "source": src,
        "header": {"path": str(stats["header"].relative_to(REPO)),
                   "exists": stats["header_exists"]},
        "header_evidence": {"vtables": stats.get("vtables", [])},
        "totals": {k: stats[k] for k in (
            "functions", "bytes", "matched_functions", "matched_c_functions",
            "matched_bytes", "matched_c_bytes", "left_bytes", "percent")},
        "seeds": [{"address": e["address"], "size": e["size"],
                   "symbol": e.get("symbol", ""), "kind": e.get("kind", "")}
                  for e in stats["seeds"]],
        "targets": targets,
        "target_order": stats.get("target_order", "largest first"),
        "verify_config": str((d / "matched.json").relative_to(REPO)),
    }
    if "unfinished_external_callers" in stats:
        plan["totals"]["unfinished_external_callers"] = stats["unfinished_external_callers"]
    (d / "plan.json").write_text(json.dumps(plan, indent=2) + "\n", encoding="utf-8")
    STATE.mkdir(parents=True, exist_ok=True)
    (STATE / "current.json").write_text(json.dumps({
        "generatedAt": plan["generatedAt"],
        "unit": stats["name"],
        "source": src,
        "plan": str((d / "plan.json").relative_to(REPO)),
    }, indent=2) + "\n", encoding="utf-8")
    return plan


def brief(stats: dict, targets: list[dict], plan: dict) -> str:
    src = plan["source"]
    cfg = plan["verify_config"]
    t = plan["totals"]
    lines = [
        f"UNIT BRIEF — {stats['name']}",
        f"  bytes    {t['matched_bytes']:,} / {t['bytes']:,}  ({t['percent']}%)"
        f"   C-attributed {t['matched_c_bytes']:,}",
        f"  functions {t['matched_functions']} / {t['functions']}"
        f"   seeds {t['matched_c_functions']}",
        f"  source   Decompile/{src}",
        f"  header   {plan['header']['path']} "
        f"({'exists' if plan['header']['exists'] else 'MISSING'})",
        f"  verify   python3 Decompile/tools/match/verify.py --config {cfg}",
        "",
        "THE REAL-CODEBASE RULE",
        "  The unit is a real named class/subsystem file, not a per-function shard.",
        "  Never create or add to misc/unassigned_* buckets or synthetic C00xxxxxx",
        "  structs. Write every body into the unit source above with its shared",
        "  header in sync; verification is an oracle, not the organizing principle.",
        "  Keep assembly, hard-coded image addresses, and codegen steering out of",
        "  new matches. Roadmap: Decompile/docs/CODEBASE-ROADMAP.md",
        "",
    ]
    if "unfinished_external_callers" in t:
        lines.insert(3, f"  callers  {t['unfinished_external_callers']:,} unfinished functions outside this unit")
    if not stats["header_exists"]:
        vt = plan["header_evidence"]["vtables"]
        evidence = ("  RTTI evidence: " + ", ".join(
            f"{v['vtable']} ({v['slots']} slots)" for v in vt)) if vt else \
            "  No RTTI vtable for this class; use this-offset and callee evidence."
        lines += [
            "TASK 0 — THE HEADER",
            f"  {plan['header']['path']} does not exist. Build it",
            "  first from RTTI, vtable and this-offset evidence; a member function",
            "  cannot be written correctly without its layout. Record provenance in",
            "  the header comment, one line per proving function.",
            evidence,
            "",
        ]
    ordering = plan["target_order"]
    lines.append(f"NEXT TARGETS ({len(targets)}, {ordering})")
    for r in targets:
        extra = []
        if "unfinished_external_callers" in r:
            extra.append(f"{r['unfinished_external_callers']} unfinished external callers")
        if r["matched_callees"]:
            extra.append(f"{len(r['matched_callees'])} callees matched")
        if r["strings"]:
            extra.append("strings: " + ", ".join(r["strings"][:2]))
        if r.get("name_evidence"):
            extra.append(r["name_evidence"])
        tail = ("  [" + "; ".join(extra) + "]") if extra else ""
        lines.append(f"  {r['address']}  {r['size']:>5}B  {r['name']}{tail}")
        if r["signature"]:
            lines.append(f"      {r['signature']}")
    if not targets:
        lines.append("  (no eligible unmatched targets)")
    lines += [
        "",
        "COMMANDS (from the repository root)",
        "  python3 Decompile/tools/disasm.py <addr>",
        f"  python3 Decompile/tools/rebuild/try_unit.py --plan "
        f"{Path(cfg).with_name('plan.json')} --manifest <candidates.json>",
        f"  python3 Decompile/tools/match/submit.py --addr <addr> --source Decompile/{src} "
        f"--tag <tag>",
        "  python3 Decompile/tools/match/submit_batch.py "
        f"--source Decompile/{src} --tag <tag> --manifest <batch.json> --merge",
        "    (batch manifest: {\"0x<addr>\": \"<symbol>\"} or {\"0x<addr>\": {\"symbol\":...,\"relocations\":{...}}})",
        "  python3 Decompile/tools/match/merge.py --tag <tag>",
        f"  python3 Decompile/tools/rebuild/start.py --unit {stats['name']} --verify",
        "",
        "Work in batches: one bash call can inspect or submit several targets;",
        "save the standards/workflow docs for when the brief leaves a question open.",
        "Standards: Decompile/docs/STANDARDS.md. Workflow: Decompile/docs/AGENT-WORKFLOW.md.",
    ]
    return "\n".join(lines)


def git_dirty(paths: list[str]) -> list[str]:
    """Uncommitted lines for these paths; another session may own the unit."""
    res = subprocess.run(["git", "-C", str(REPO), "status", "--porcelain", "--", *paths],
                         capture_output=True, text=True)
    return [line for line in res.stdout.splitlines() if line.strip()]


def dirty_unit_paths() -> set[str]:
    """Read source and header changes in a single Git status call."""
    res = subprocess.run(
        ["git", "-C", str(REPO), "status", "--porcelain", "-z", "--untracked-files=all",
         "--", "Decompile/src/rebuild", "Decompile/include/rebuild"],
        capture_output=True)
    records = iter(res.stdout.split(b"\0")[:-1])
    paths = set()
    for record in records:
        paths.add(os.fsdecode(record[3:]))
        if b"R" in record[:2]:
            paths.add(os.fsdecode(next(records)))
        elif b"C" in record[:2]:
            next(records)
    return paths


def unit_paths(stats: dict) -> list[str]:
    return [f"Decompile/{unitfile.unit_source(stats['name'])}",
            str(stats["header"].relative_to(REPO))]


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--unit", help="work this inferred unit instead of ranking")
    ap.add_argument("--legacy-misc", action="store_true",
                    help="read-only inspection of frozen misc/unassigned_* migration units")
    ap.add_argument("--all", action="store_true", help=argparse.SUPPRESS)
    ap.add_argument("--by-callers", action="store_true",
                    help="rank by unique unfinished external callers and include units without seeds")
    ap.add_argument("--priority", choices=("rpc",),
                    help="select unmatched RPC names from registration evidence, smallest first")
    ap.add_argument("--cold", action="store_true", help="allow units with no seed")
    ap.add_argument("--no-prefer-header", action="store_true",
                    help="rank by score only, not header-ready units first")
    ap.add_argument("--limit", type=int, default=12, help="targets in the brief")
    ap.add_argument("--top", type=int, default=10, help="units to list when ranking")
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--no-write", action="store_true", help="do not create the unit file")
    ap.add_argument("--allow-dirty", action="store_true",
                    help="allow a unit whose source/header has uncommitted changes")
    ap.add_argument("--claim", metavar="OWNER",
                    help="claim the chosen unit for this session")
    ap.add_argument("--allow-claimed", action="store_true",
                    help="work a unit that another session has claimed")
    ap.add_argument("--release", action="store_true",
                    help="release the chosen unit's claim and exit")
    ap.add_argument("--verify", action="store_true", help="run the unit verify after writing")
    args = ap.parse_args()
    if args.priority and args.by_callers:
        ap.error("choose --priority rpc or --by-callers")
    if args.all:
        ap.error("--all is retired: misc/unassigned units are frozen; "
                 "use --legacy-misc for read-only inspection")

    reg = unitfile.registry()
    reg_by_addr = {e["address"].lower(): e for e in reg["functions"]}
    rows = load_functions()
    units = unitfile.load_units()
    if args.legacy_misc:
        all_rows = legacy_misc_rows(units, reg_by_addr)
        if args.unit:
            all_rows = [r for r in all_rows
                        if r["unit"] == args.unit or Path(r["unit"]).name == args.unit]
            if not all_rows:
                raise SystemExit(f"unknown legacy misc unit {args.unit!r}")
        listed = all_rows[:args.top] if args.top > 0 else all_rows
        totals = {
            "units": len(all_rows),
            "matched_functions": sum(r["matched_functions"] for r in all_rows),
            "matched_bytes": sum(r["matched_bytes"] for r in all_rows),
        }
        if args.json:
            print(json.dumps({
                "mode": "legacy-misc-inspection",
                "frozen": True,
                "totals": totals,
                "units": listed,
            }, indent=2))
            return 0
        print(f"LEGACY MISC UNITS (read-only inspection) — {totals['units']} unit(s), "
              f"{totals['matched_functions']:,} matched function(s), "
              f"{totals['matched_bytes']:,} B")
        print("  Frozen migration queue: do not add new bodies here. Migrate matched")
        print("  code into named class/subsystem units, or exclude compiler/runtime")
        print("  boilerplate. See Decompile/docs/CODEBASE-ROADMAP.md and")
        print("  python3 Decompile/tools/rebuild/codebase_status.py --legacy")
        for r in listed:
            print(f"  {r['unit']:42s} {r['matched_functions']:5d} matched  "
                  f"{r['matched_bytes']:>7,} B  {r['percent']:5.1f}%")
        if len(listed) < len(all_rows):
            print(f"  ... {len(all_rows) - len(listed)} more; pass --top 0 for all")
        return 0

    callers = unfinished_callers(rows, reg_by_addr) if args.by_callers else None
    rpc = None
    if args.priority == "rpc":
        with RPC_NAMES.open(encoding="utf-8") as csvfile:
            rpc = {f"0x{int(row['address'], 16):08x}": row for row in csv.DictReader(csvfile)}

    ranked = []
    held = claims.claimed_names()
    dirty = set() if args.allow_dirty else dirty_unit_paths()
    for u in units:
        s = unit_stats(u, reg_by_addr)
        if s["left_bytes"] <= 0:
            continue
        if unitfile.is_legacy_misc(s["name"]):
            continue
        if rpc is not None:
            eligible = [a for a in s["targets"] if a in rpc and a in rows]
            if not eligible:
                continue
            s["rpc_count"] = len(eligible)
            s["smallest_rpc"] = min(rows[a]["size"] for a in eligible)
        if not (args.cold or args.by_callers) and s["matched_c_functions"] == 0:
            continue
        if dirty and not dirty.isdisjoint(unit_paths(s)):
            continue
        if not args.allow_claimed and s["name"] in held:
            continue
        s["score"] = score(s)
        ranked.append(s)
    if rpc is not None:
        ranked.sort(key=lambda s: (-int(s["header_exists"] and not args.no_prefer_header),
                                  s["smallest_rpc"], -s["rpc_count"], s["name"]))
    elif callers is not None:
        for s in ranked:
            s["unfinished_external_callers"] = dependency_count(s, callers)
        ranked.sort(key=lambda s: (-s["unfinished_external_callers"], -s["score"], s["name"]))
    elif args.no_prefer_header:
        ranked.sort(key=lambda s: (-s["score"], s["name"]))
    else:
        # A unit with a shared header is the only place member functions can be
        # written without inventing a private layout, so finish those first.
        ranked.sort(key=lambda s: (-int(s["header_exists"]), -s["score"], s["name"]))

    if args.unit:
        chosen = next((s for s in ranked if s["name"] == args.unit), None)
        if chosen is None:
            unit = next((u for u in units if u["name"] == args.unit), None)
            if unit is None:
                unit = next((u for u in units if Path(u["name"]).name == args.unit), None)
            if unit is not None:
                chosen = unit_stats(unit, reg_by_addr)
        if chosen is None:
            raise SystemExit(f"unknown unit {args.unit!r}")
        held = claims.load(chosen["name"])
        owner = args.claim or session_owner()
        if held and not args.allow_claimed and held.get("owner") != owner:
            raise SystemExit(
                f"{chosen['name']} is claimed by {held.get('owner')} since "
                f"{held.get('startedAt')}; pass --allow-claimed or pick another unit")
        if args.release:
            claims.release(chosen["name"])
            print(f"released {chosen['name']}",
                  file=sys.stderr if args.json else sys.stdout)
            return 0
        if unitfile.is_legacy_misc(chosen["name"]):
            raise SystemExit(
                f"refused: {chosen['name']} is a frozen legacy misc unit; new work "
                "must target a named class/subsystem unit. Use --legacy-misc for "
                "read-only inspection.")
    else:
        if not ranked:
            if rpc is not None:
                raise SystemExit("no available unit has unmatched RPC evidence; try --cold to include units without seeds")
            raise SystemExit(
                "no clean unit has a seed; units with uncommitted changes are "
                "skipped (--allow-dirty), and --cold starts a header-only unit")
        chosen = ranked[0]

    owner = args.claim or session_owner()
    held = claims.load(chosen["name"])
    if owner and (args.claim or held is None):
        record = claims.claim(
            chosen["name"], owner,
            os.environ.get("SMR_OPENROUTER_KEY_LABEL", "")
            or (held or {}).get("keyLabel", ""),
            os.environ.get("SMR_OPENROUTER_MODEL", "")
            or (held or {}).get("model", ""))
        print(f"claimed {chosen['name']} for {owner} "
              f"({record['keyLabel'] or 'no key label'})",
              file=sys.stderr if args.json else sys.stdout)
    if callers is not None and "unfinished_external_callers" not in chosen:
        chosen["unfinished_external_callers"] = dependency_count(chosen, callers)
    targets = target_rows(chosen, rows, reg_by_addr, args.limit, callers, rpc)
    if rpc is not None:
        chosen["target_order"] = "smallest evidence-backed RPC first"
    elif callers is not None:
        chosen["target_order"] = "most unfinished external callers first"
    chosen["vtables"] = load_vtables().get(Path(chosen["name"]).stem, [])
    owns_unit = bool(owner and held and held.get("owner") == owner)
    dirty_lines = git_dirty(unit_paths(chosen)) if not (args.json or owns_unit) else []
    if not args.no_write:
        unitfile.ensure_unit(chosen["name"])
    plan = write_unit_artifacts(chosen, targets, reg)

    if args.json:
        print(json.dumps(plan, indent=2))
    else:
        if dirty_lines:
            print("WARNING: this unit has uncommitted changes; another session "
                  "may own it.\n")
            for line in dirty_lines[:4]:
                print("  " + line)
            print("  pass --allow-dirty to claim it, or pick another unit.\n")
        print(brief(chosen, targets, plan))
        if not args.unit and len(ranked) > 1:
            print("\nNEXT UNITS")
            for s in ranked[1:args.top]:
                caller_note = (f"  callers {s['unfinished_external_callers']:,}"
                               if callers is not None else "")
                print(f"  {s['name']:42s} {s['left_bytes']:>9,} B left  "
                      f"{s['percent']:5.1f}%  seeds {s['matched_c_functions']}{caller_note}")

    if args.verify:
        cfg = REPO / plan["verify_config"]
        print(f"\nverifying {plan['unit']} ...", flush=True)
        res = subprocess.run([sys.executable, str(VERIFY), "--config", str(cfg)])
        return res.returncode
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
