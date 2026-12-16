#!/usr/bin/env python3
"""Compile one candidate, gate it, and record it only if it matches.

    python3 Decompile/tools/match/submit.py \
        --addr 0x008a8c20 \
        --source Decompile/src/rebuild/GMatrix2D.cpp \
        --tag luna --kind stream_puts \
        --relocations '{"?write@Stream@@QAEIPBDHH@Z": "0x008a8960"}'

This is the worker-facing entry point. It compiles with the original compiler,
compares against the original bytes, and writes the worker's fragment only when
the comparison passes; on a miss it prints the verifier's detail *and* the
instruction-level score, so the worker gets a direction instead of a boolean.

It never touches `config/matched.json`. Fragments are merged with `merge.py`.
That is the sandbox: a worker can only submit source.
"""
from __future__ import annotations

import argparse
import fcntl
import hashlib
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
from settings import compiler_flags, relocation_map  # noqa: E402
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


def compiler_source_path(source: Path, repo_rel: str) -> str:
    """Return a compiler-visible repo-relative path for the source.

    Linked worktrees often keep ``work/dev`` as a symlink to the primary
    checkout, which is outside the compiler container's bind mount. Scratch
    candidates there compile from a stable copy under ``work/match`` instead;
    cache keys still follow the source bytes.
    """
    if source.is_relative_to(DEC):
        return repo_rel
    data = source.read_bytes()
    digest = hashlib.sha256(data).hexdigest()[:16]
    slot = ROOT / "work/match/scratch" / digest
    slot.mkdir(parents=True, exist_ok=True)
    copied = slot / source.name
    if not copied.is_file() or copied.read_bytes() != data:
        tmp = copied.with_name(f"{copied.name}.{os.getpid()}.tmp")
        tmp.write_bytes(data)
        os.replace(tmp, copied)
    return copied.relative_to(ROOT).as_posix()


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--addr", required=True)
    ap.add_argument("--source", required=True, help="source file (repo-relative or absolute)")
    ap.add_argument("--tag", help="fragment name in work/dev/fragments")
    ap.add_argument("--symbol", help="COFF symbol; default: the units.json name")
    ap.add_argument("--kind", default="function")
    ap.add_argument("--flags", help="comma separated; defaults to the registered unit flags")
    ap.add_argument("--include", action="append", default=[],
                    help="prepend an include directory, repeatable")
    ap.add_argument("--relocations", default="{}",
                    help="JSON object, or a path to a JSON file")
    ap.add_argument("--allow-registered", action="store_true",
                    help="test only: allow an address already in the registry")
    ap.add_argument("--candidate", action="store_true",
                    help="automated-loop mode: compile a scratch candidate; the loop "
                         "must move the body into the unit file before merging")
    ap.add_argument("--check", action="store_true",
                    help="compare a unit or scratch source without writing a fragment")
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--force-build", action="store_true",
                    help="ignore the object cache")
    ap.add_argument("--quiet", action="store_true",
                    help="suppress the per-submit cache/compile note")
    args = ap.parse_args()
    if args.check and args.candidate:
        ap.error("use --check or --candidate")
    if not args.check and not args.tag:
        ap.error("--tag is required when writing a fragment")
    relocs = relocation_map(args.relocations)

    addr = args.addr.lower()
    units = load_units()
    record = units.get(addr)
    if record is None:
        raise SystemExit(f"{addr} is not a units.json function")

    registry = json.loads((DEC / "config/matched.json").read_text())
    if not (args.allow_registered or args.check) and any(
            e["address"].lower() == addr for e in registry["functions"]):
        raise SystemExit(f"{addr} is already registered; nothing to submit")

    source = Path(os.path.abspath(ROOT / args.source))
    if not source.is_file():
        raise SystemExit(f"no such source: {source}")
    try:
        repo_rel = source.relative_to(ROOT).as_posix()
    except ValueError:
        raise SystemExit(f"source must live inside the repository: {source}")
    source_rel = Path(os.path.relpath(source, DEC)).as_posix()

    unit = unitfile.unit_for_addr(addr)
    if unit is None:
        raise SystemExit(f"{addr} has no inferred unit in config/units.json")
    expected = unitfile.unit_source(unit["name"])
    if not (args.candidate or args.check) and source_rel != expected:
        raise SystemExit(
            f"{addr} belongs to unit {unit['name']}.\n"
            f"  write it into Decompile/{expected}, not {source_rel}.\n"
            f"  Per-function shards are legacy debt; --candidate is only for the\n"
            f"  automated loop, which moves the body into the unit before merging.")
    policy = unitfile.policy_problem(unit["name"])
    if policy:
        raise SystemExit(f"REFUSED by codebase policy: {policy}")
    if args.kind in unitfile.DEBT_KINDS:
        raise SystemExit(
            f"kind {args.kind!r} is legacy debt (assembly or compiler-generated);\n"
            f"  new work must be C source that the compiler produces.")

    inherited = expected if source.suffix.lower() == Path(expected).suffix.lower() else None
    flags = compiler_flags(source, args.flags, args.include, registry, inherited)
    # Use the same spelling as verify.py so both commands reuse the object.
    # Scratch candidates compile from a container-visible copy (see helper).
    compile_path = compiler_source_path(source, repo_rel)
    obj, cached = compile_repo(compile_path, flags, force=args.force_build, quiet=True)
    if cached and not (args.quiet or args.json):
        print("  compile: cached")

    coff = Coff.load(obj)
    symbol = find_symbol(coff, record, args.symbol)
    symbol_map = {norm_addr(addr): symbol}
    obj_map: dict = {}
    for sym, size, sec in coff.functions():
        obj_map[sym.name] = (sym, size, sec, coff)
        obj_map.setdefault(undecorate(sym.name), (sym, size, sec, coff))

    pe = PE(str(IMAGE))
    resolver = Resolver(pe, addresses=units).overlay(relocs)
    rec = {"address": addr, "name": record["name"], "size": record["size"]}
    result = compare_one(pe, rec, obj_map, symbol_map, False, True, resolver)

    if result["status"] != "match":
        orig = scoremod.image_instructions(pe, int(addr, 16), record["size"])
        cand = scoremod.symbol_instructions(obj, symbol)
        scored = scoremod.score(
            [scoremod.normalize(i["text"]) for i in orig],
            [scoremod.normalize(i["text"]) for i in cand],
        ) if orig and cand else None
        offset = result.get("first_byte_offset")
        context = {"retail": scoremod.instruction_context(orig, offset),
                   "object": scoremod.instruction_context(cand, offset)} if offset is not None else {}
        branch = scoremod.x87_branch(context.get("retail", []))
        if args.json:
            print(json.dumps({**result, "score": scored, "context": context,
                              "branch": branch, "symbol": symbol, "cached": cached}, indent=2))
            return 1
        print(f"{result['status'].upper()} {addr} {symbol}: {result['detail']}")
        for reloc in result.get("unresolved_relocations", []):
            print(f"  unresolved +{reloc['offset']:#x}: {reloc['symbol']} "
                  f"(COFF type {reloc['type']:#x})")
        for label, insns in context.items():
            print(f"  {label} around +{offset:#x}:")
            for insn in insns:
                marker = ">" if insn["focus"] else " "
                print(f"    {marker} +{insn['offset']:04x} {insn['text']}")
        if branch:
            print(f"  {branch}")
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
    if args.check and args.json:
        checked = result if lint["ok"] else {**result, "status": "refused",
                                             "detail": "; ".join(lint["errors"])}
        print(json.dumps({**checked, "symbol": symbol, "cached": cached,
                          "warnings": lint["warnings"]}, indent=2))
        return 0 if lint["ok"] else 1
    if not lint["ok"]:
        print("REFUSED by lint: " + "; ".join(lint["errors"]))
        return 1
    if lint["warnings"]:
        print("  lint note: " + "; ".join(lint["warnings"]))
    if args.check:
        print(f"MATCH {addr} {symbol}: {result['detail']}")
        return 0

    fragment_path = ROOT / "work/dev/fragments" / f"{args.tag}.json"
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
