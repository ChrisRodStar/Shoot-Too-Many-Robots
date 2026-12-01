#!/usr/bin/env python3
"""Compile one candidate, gate it, and record it only if it matches.

    python3 Decompile/tools/match/submit.py \
        --addr 0x008a8c20 \
        --source Decompile/src/matched/engine/bank_0088_stream_puts.cpp \
        --tag luna --kind stream_puts \
        --relocations '{"?write@Stream@@QAEIPBDHH@Z": "0x008a8960"}'

This is the worker-facing entry point. It compiles with the original compiler,
compares against the original bytes, and writes the worker's fragment only when
the comparison passes; on a miss it prints the verifier's detail *and* the
instruction-level score, so the worker gets a direction instead of a boolean.

It never touches `config/matched.json`. The orchestrator merges fragments with
`merge.py`. That is the sandbox: a worker can only submit source.
"""
from __future__ import annotations

import argparse
import fcntl
import json
import os
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
DEC = ROOT / "Decompile"
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(DEC / "tools/rebuild"))

import unitfile  # noqa: E402
import score as scoremod  # noqa: E402
from cache import compile_repo  # noqa: E402
from coff import Coff, cpp_scope_name, undecorate  # noqa: E402
from lint_source import lint as lint_source  # noqa: E402
from compare import compare_one, norm_addr  # noqa: E402
from pe import PE  # noqa: E402
from symbols import Resolver  # noqa: E402

IMAGE = ROOT / "work/inputs/exe/ShootManyRobots.exe"


def load_units() -> dict[str, dict]:
    data = json.loads((DEC / "build/game/units.json").read_text())
    return {f["address"].lower(): f for u in data["units"] for f in u["functions"]}


def find_symbol(coff: Coff, record: dict, wanted: str | None) -> str:
    names = [s.name for s, _, _ in coff.functions()]
    if wanted:
        if wanted in names:
            return wanted
        for name in names:
            if undecorate(name) == undecorate(wanted):
                return name
        raise SystemExit(f"symbol {wanted!r} not in the object; have: {names}")
    for name in names:
        if undecorate(name) == record["name"]:
            return name
    for name in names:
        if cpp_scope_name(name) == record["name"]:
            return name
    raise SystemExit(f"no symbol for {record['name']} in the object; have: {names}\n"
                     f"pass --symbol")


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--addr", required=True)
    ap.add_argument("--source", required=True, help="source file (repo-relative or absolute)")
    ap.add_argument("--tag", required=True, help="fragment name in work/dev/match")
    ap.add_argument("--symbol", help="COFF symbol; default: the units.json name")
    ap.add_argument("--kind", default="function")
    ap.add_argument("--flags", help="comma separated; default /O2 + /TC|/TP + /MD")
    ap.add_argument("--relocations", default="{}",
                    help="JSON object, or a path to a JSON file")
    ap.add_argument("--allow-registered", action="store_true",
                    help="test only: allow an address already in the registry")
    ap.add_argument("--candidate", action="store_true",
                    help="automated-loop mode: compile a scratch candidate; the loop "
                         "must move the body into the unit file before merging")
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--force-build", action="store_true",
                    help="ignore the object cache")
    ap.add_argument("--quiet", action="store_true",
                    help="suppress the per-submit cache/compile note")
    args = ap.parse_args()

    addr = args.addr.lower()
    units = load_units()
    record = units.get(addr)
    if record is None:
        raise SystemExit(f"{addr} is not a units.json function")

    registry = json.loads((DEC / "config/matched.json").read_text())
    if not args.allow_registered and any(
            e["address"].lower() == addr for e in registry["functions"]):
        raise SystemExit(f"{addr} is already registered; nothing to submit")

    source = Path(args.source)
    if not source.is_absolute():
        source = ROOT / source
    if not source.is_file():
        raise SystemExit(f"no such source: {source}")
    try:
        source_rel = source.relative_to(DEC).as_posix()
    except ValueError:
        raise SystemExit(f"source must live under Decompile/: {source}")

    unit = unitfile.unit_for_addr(addr)
    if unit is None:
        raise SystemExit(f"{addr} has no inferred unit in config/units.json")
    expected = unitfile.unit_source(unit["name"])
    if not args.candidate and source_rel != expected:
        raise SystemExit(
            f"{addr} belongs to unit {unit['name']}.\n"
            f"  write it into Decompile/{expected}, not {source_rel}.\n"
            f"  Per-function shards are legacy debt; --candidate is only for the\n"
            f"  automated loop, which moves the body into the unit before merging.")
    if args.kind in unitfile.DEBT_KINDS:
        raise SystemExit(
            f"kind {args.kind!r} is legacy debt (assembly or compiler-generated);\n"
            f"  new work must be C source that the compiler produces.")

    cpp = source.suffix.lower() == ".cpp"
    if args.flags:
        flags = [f.strip() for f in args.flags.split(",") if f.strip()]
    else:
        flags = ["/O2", "/TP" if cpp else "/TC", "/MD"]
        if cpp and source_rel.startswith("src/rebuild/"):
            flags.append("/IDecompile/include")
    if cpp and "/TP" not in flags:
        raise SystemExit("a .cpp source needs /TP in --flags")

    # Compile through the content-addressed cache, exactly like verify.py and
    # sweep.py. A bare cl.sh call pays a full Docker + Wine boot (~28s here,
    # ~0.1s of real CPU); workers submit 30-100 units from the *same* source
    # file, so without the cache every unit re-booted the toolchain and a
    # three-worker wave put 60 containers on 10 cores.
    obj, cached = compile_repo(f"Decompile/{source_rel}", flags,
                               force=args.force_build, quiet=True)
    if cached and not args.quiet:
        print("  compile: cached")

    coff = Coff.load(obj)
    symbol = find_symbol(coff, record, args.symbol)
    symbol_map = {norm_addr(addr): symbol}
    obj_map: dict = {}
    for sym, size, sec in coff.functions():
        obj_map[sym.name] = (sym, size, sec, coff)
        obj_map.setdefault(undecorate(sym.name), (sym, size, sec, coff))

    raw = args.relocations
    relocs = json.loads(Path(raw).read_text()) if Path(raw).is_file() else json.loads(raw)
    pe = PE(str(IMAGE))
    resolver = Resolver(pe, str(DEC / "build/game/units.json"), {}).overlay(relocs)
    rec = {"address": addr, "name": record["name"], "size": record["size"]}
    result = compare_one(pe, rec, obj_map, symbol_map, False, True, resolver)

    # The score is advisory on a miss and confirmation on a hit.
    orig = scoremod.image_instructions(pe, int(addr, 16), record["size"])
    cand = scoremod.symbol_instructions(obj, symbol)
    scored = scoremod.score(
        [scoremod.normalize(i["text"]) for i in orig],
        [scoremod.normalize(i["text"]) for i in cand],
    ) if orig and cand else None

    if result["status"] != "match":
        if args.json:
            print(json.dumps({"status": result["status"], "detail": result["detail"],
                              "score": scored}, indent=2))
            return 1
        print(f"{result['status'].upper()} {addr} {symbol}: {result['detail']}")
        if scored:
            print(f"  score {scored['percent']:.2f}% "
                  f"({scored['matched']}/{max(scored['instructions_orig'], scored['instructions_cand'])} insns, "
                  f"opcodes {scored['opcode_percent']:.1f}%)")
            first = scored["first_diff"]
            if first:
                print(f"  first difference: {first['category']}")
                print(f"    original  [{first['orig_index']}] {first['orig'] or '<end>'}")
                print(f"    candidate [{first['cand_index']}] {first['cand'] or '<end>'}")
        return 1

    lint = lint_source(source.read_text(encoding="utf-8", errors="replace"),
                       symbol, addr, args.kind)
    if not lint["ok"]:
        print("REFUSED by lint: " + "; ".join(lint["errors"]))
        return 1
    if lint["warnings"]:
        print("  lint note: " + "; ".join(lint["warnings"]))

    fragment_path = ROOT / "work/dev/match" / f"{args.tag}.json"
    fragment_path.parent.mkdir(parents=True, exist_ok=True)
    # A worker submits units in parallel batches (30-100 at once), so several
    # copies of this script rewrite the same fragment. Serialise the
    # read-modify-write and swap the file in atomically; otherwise the last
    # writer wins and silently drops every entry the others appended, and a
    # concurrent verify.py --config can read a half-written file.
    lock_path = fragment_path.with_suffix(".lock")
    with open(lock_path, "a+") as lock:
        fcntl.flock(lock, fcntl.LOCK_EX)
        try:
            if fragment_path.is_file():
                fragment = json.loads(fragment_path.read_text())
            else:
                fragment = {
                    "compiler": registry.get("compiler", "msvc9-sp1"),
                    "cl_version": registry.get("cl_version", "15.00.30729.01"),
                    "image": registry.get("image", "smr-msvc9"),
                    "flags": flags,
                    "functions": [],
                }
            entry = {
                "address": addr,
                "size": record["size"],
                "symbol": symbol,
                "source": source_rel,
                "kind": args.kind,
                "flags": flags,
                "unit": unit["name"],
            }
            if args.candidate:
                entry["candidate"] = True
            if relocs:
                entry["relocations"] = relocs
            fragment["functions"] = [e for e in fragment["functions"]
                                     if e["address"].lower() != addr]
            fragment["functions"].append(entry)
            fragment["functions"].sort(key=lambda e: e["address"].lower())
            tmp_path = fragment_path.with_name(fragment_path.name + ".tmp")
            tmp_path.write_text(json.dumps(fragment, indent=2) + "\n")
            os.replace(tmp_path, fragment_path)
        finally:
            fcntl.flock(lock, fcntl.LOCK_UN)

    check = subprocess.run([sys.executable, str(HERE / "verify.py"),
                            "--config", str(fragment_path)],
                           capture_output=True, text=True)
    print(f"MATCH {addr} {symbol}: {result['detail']}")
    print(f"  wrote {fragment_path.relative_to(ROOT)} "
          f"({len(fragment['functions'])} entries)")
    if check.returncode != 0:
        print(check.stdout[-1500:], file=sys.stderr)
        raise SystemExit("fragment verification failed")
    print("  verify --config: green")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
