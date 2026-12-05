#!/usr/bin/env python3
"""Hill-climbing C/C++ permuter for stubborn MSVC x86 near-matches.

Inspired by decomp-permuter, wired directly into this repo's cl.sh, cache.py,
compare.py, and score.py. Use when a function is structurally right (high
struct score / >85% match) but stuck on MSVC register coloring, stack-slot
layout, or instruction scheduling.

Supports two complementary modes (both active by default):

1. Explicit choice blocks in the source:
     /*PERM: opt1 | opt2 | opt3 */
   At each step, the permuter samples combinations of choices.

2. Automatic C/C++ micro-mutations inside the target function body:
   - swapping operands of ==, !=, <, <=, >, >=
   - ++var <-> var++ <-> var += 1
   - unsigned int <-> int on loop/local declarations
   - toggling const / reference qualifiers on local bindings
   - swapping independent adjacent statements

Example:
    python3 Decompile/tools/match/permute.py --addr 0x005d0340 \
        --source work/dev/scratch/vfunc21/u64.cpp \
        --symbol "?vfunc_21@D3D9Device@@..." \
        --flags "/O2,/TP,/MD,/EHs" \
        --relocations work/dev/scratch/vfunc21/relocs2.json \
        --iters 30 --jobs 6

Saves the best candidate to work/dev/permute/<stem>/best.<ext> (and stops
immediately on a 100% MATCH). Never edits matched.json; winners still go
through submit.py and verify.py.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import random
import re
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
DEC = ROOT / "Decompile"
sys.path.insert(0, str(HERE))

from cache import compile_repo, slug  # noqa: E402
from coff import Coff, undecorate  # noqa: E402
from compare import compare_one  # noqa: E402
from pe import PE  # noqa: E402
import score as scoremod  # noqa: E402
from settings import relocation_map  # noqa: E402
from sweep import find_symbol, load_units, short, trial_settings  # noqa: E402
from symbols import Resolver  # noqa: E402

IMAGE = ROOT / "work/inputs/exe/ShootManyRobots.exe"
PERM_RE = re.compile(r"/\*PERM:(.*?)\*/", re.DOTALL)

# Simple expression/statement micro-mutators for MSVC x86 regalloc tie-breaks.
CMP_SWAP = [
    (re.compile(r"\b([A-Za-z_][A-Za-z0-9_.\[\]>-]*)\s*==\s*([A-Za-z_0-9][A-Za-z0-9_.\[\]>-]*)\b"),
     r"\2 == \1"),
    (re.compile(r"\b([A-Za-z_][A-Za-z0-9_.\[\]>-]*)\s*!=\s*([A-Za-z_0-9][A-Za-z0-9_.\[\]>-]*)\b"),
     r"\2 != \1"),
    (re.compile(r"\b([A-Za-z_][A-Za-z0-9_.\[\]>-]*)\s*<\s*([A-Za-z_0-9][A-Za-z0-9_.\[\]>-]*)\b"),
     r"\2 > \1"),
    (re.compile(r"\b([A-Za-z_][A-Za-z0-9_.\[\]>-]*)\s*<=\s*([A-Za-z_0-9][A-Za-z0-9_.\[\]>-]*)\b"),
     r"\2 >= \1"),
]

INC_MUTATIONS = [
    (re.compile(r"\+\+([A-Za-z_][A-Za-z0-9_]*)"), r"\1++"),
    (re.compile(r"([A-Za-z_][A-Za-z0-9_]*)\+\+"), r"++\1"),
    (re.compile(r"\+\+([A-Za-z_][A-Za-z0-9_]*)"), r"\1 += 1"),
]

TYPE_MUTATIONS = [
    (re.compile(r"\bunsigned int\b"), "int"),
    (re.compile(r"\bint\b"), "unsigned int"),
    (re.compile(r"\bconst unsigned int\b"), "unsigned int"),
    (re.compile(r"\bbool\b"), "int"),
]


def expand_perm_blocks(text: str, rng: random.Random) -> str:
    """Resolve every /*PERM: a | b | c */ block by picking one option."""
    def pick(m: re.Match) -> str:
        opts = [o.strip() for o in m.group(1).split("|")]
        return rng.choice(opts) if opts else ""
    return PERM_RE.sub(pick, text)


def _find_body_range(text: str, fn_hint: str | None) -> tuple[int, int]:
    """Return character span (start, end) of the last (or hinted) function body."""
    if fn_hint:
        idx = text.rfind(fn_hint)
        if idx != -1:
            brace = text.find("{", idx)
            if brace != -1:
                depth = 0
                for pos in range(brace, len(text)):
                    if text[pos] == "{":
                        depth += 1
                    elif text[pos] == "}":
                        depth -= 1
                        if depth == 0:
                            return brace + 1, pos
    # Fallback: last top-level '{ ... }' block in the file.
    end = text.rfind("}")
    if end == -1:
        return 0, len(text)
    depth = 0
    for pos in range(end, -1, -1):
        if text[pos] == "}":
            depth += 1
        elif text[pos] == "{":
            depth -= 1
            if depth == 0:
                return pos + 1, end
    return 0, len(text)


def _apply_one_regex(body: str, pat: re.Pattern, repl: str,
                     rng: random.Random) -> str | None:
    matches = list(pat.finditer(body))
    if not matches:
        return None
    m = rng.choice(matches)
    replaced = m.expand(repl)
    if replaced == m.group(0):
        return None
    return body[:m.start()] + replaced + body[m.end():]


def _swap_adjacent_stmts(body: str, rng: random.Random) -> str | None:
    """Swap two adjacent single-line statements with identical indentation."""
    lines = body.splitlines(keepends=True)
    cands = []
    for i in range(len(lines) - 1):
        a, b = lines[i], lines[i + 1]
        sa, sb = a.strip(), b.strip()
        if not sa.endswith(";") or not sb.endswith(";"):
            continue
        if any(k in sa for k in ("return ", "break", "continue", "goto ")):
            continue
        if any(k in sb for k in ("return ", "break", "continue", "goto ")):
            continue
        ia = len(a) - len(a.lstrip(" \t"))
        ib = len(b) - len(b.lstrip(" \t"))
        if ia == ib:
            cands.append(i)
    if not cands:
        return None
    idx = rng.choice(cands)
    lines[idx], lines[idx + 1] = lines[idx + 1], lines[idx]
    return "".join(lines)


def mutate(text: str, fn_hint: str | None, rng: random.Random,
           auto: bool = True, steps: int = 1) -> str:
    """Apply explicit PERM choices and `steps` random C/C++ micro-mutations."""
    out = expand_perm_blocks(text, rng)
    if not auto:
        return out
    start, end = _find_body_range(out, fn_hint)
    body = out[start:end]
    mutators = [
        lambda b: _apply_one_regex(b, *rng.choice(CMP_SWAP), rng),
        lambda b: _apply_one_regex(b, *rng.choice(INC_MUTATIONS), rng),
        lambda b: _apply_one_regex(b, *rng.choice(TYPE_MUTATIONS), rng),
        lambda b: _swap_adjacent_stmts(b, rng),
    ]
    for _ in range(steps):
        rng.shuffle(mutators)
        for fn in mutators:
            nxt = fn(body)
            if nxt is not None and nxt != body:
                body = nxt
                break
    return out[:start] + body + out[end:]


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--addr", required=True)
    ap.add_argument("--source", required=True, help="base source, repo-relative")
    ap.add_argument("--symbol", help="COFF symbol; default: units.json name")
    ap.add_argument("--fn", help="function name substring to scope auto-mutations")
    ap.add_argument("--flags", help="comma separated; defaults to the registered unit flags")
    ap.add_argument("--include", action="append", default=[])
    ap.add_argument("--relocations", default="{}", help="JSON object or path")
    ap.add_argument("--iters", type=int, default=20,
                    help="number of parallel generations (default 20)")
    ap.add_argument("--jobs", type=int, default=6,
                    help="candidates per generation / parallel compiles")
    ap.add_argument("--seed", type=int, default=42)
    ap.add_argument("--no-auto", action="store_true",
                    help="only expand /*PERM: ... */ blocks, no auto-mutations")
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    addr = args.addr.lower().replace("0x", "").zfill(8)
    units = load_units()
    record = units.get(addr)
    if record is None:
        raise SystemExit(f"0x{addr} is not a units.json function")
    base = Path(args.source)
    if not base.is_absolute():
        base = ROOT / base
    if not base.is_file():
        raise SystemExit(f"no such source: {base}")
    base_text = base.read_text()

    default_symbol, flags = trial_settings(addr, base, args.flags, args.include)
    relocs = relocation_map(args.relocations)

    pe = PE(str(IMAGE))
    resolver = Resolver(pe, str(DEC / "build/game/units.json"), {}).overlay(relocs)
    rec = {"address": "0x" + addr, "name": record["name"],
           "size": record["size"]}
    orig_insns = scoremod.image_instructions(pe, int(addr, 16), record["size"])
    orig_norm = [scoremod.normalize(i["text"]) for i in orig_insns]

    work = ROOT / "work/dev/permute" / slug(base.stem)
    work.mkdir(parents=True, exist_ok=True)
    best_path = work / f"best{base.suffix}"

    rng = random.Random(args.seed)
    seen: set[str] = set()

    def evaluate(item: tuple[int, str]) -> dict:
        slot, text = item
        vdir = work / f"slot_{slot:02d}"
        vdir.mkdir(parents=True, exist_ok=True)
        vpath = vdir / base.name
        vpath.write_text(text)
        vrel = vpath.relative_to(ROOT).as_posix()
        try:
            obj, cached = compile_repo(vrel, flags, quiet=True,
                                       obj_name=f"pm_{slug(base.stem)}_{slot:02d}")
        except SystemExit as exc:
            return {"status": "COMPILE FAIL", "score": -1.0, "struct": -1.0,
                    "size": -1, "diff": str(exc), "text": text,
                    "cached": False}
        coff = Coff.load(obj)
        try:
            symbol = find_symbol(coff, args.symbol or default_symbol or record["name"],
                                 record["name"])
        except SystemExit as exc:
            return {"status": "NO SYMBOL", "score": -1.0, "struct": -1.0,
                    "size": -1, "diff": str(exc), "text": text,
                    "cached": cached}
        sizes = {s.name: sz for s, sz, _ in coff.functions()}
        sz = sizes.get(symbol, -1)
        obj_map: dict = {}
        for sym, size, sec in coff.functions():
            obj_map[sym.name] = (sym, size, sec, coff)
            obj_map.setdefault(undecorate(sym.name), (sym, size, sec, coff))
        res = compare_one(pe, rec, obj_map, {addr: symbol}, False, True, resolver)
        if res["status"].upper() == "MATCH":
            return {"status": "MATCH", "score": 100.0, "struct": 100.0,
                    "size": sz, "diff": "-", "text": text, "cached": cached}
        cand_insns = scoremod.symbol_instructions(obj, symbol)
        scored = scoremod.score(orig_norm,
                                [scoremod.normalize(i["text"]) for i in cand_insns])
        first = scored.get("first_diff")
        diff = (f"{first['category']}: {short(first['orig'])} -> {short(first['cand'])}"
                if first else res["detail"])
        return {
            "status": "MISMATCH",
            "score": float(scored["percent"]),
            "struct": float(scored["struct_percent"]),
            "size": sz,
            "diff": diff,
            "text": text,
            "cached": cached,
        }

    def rank(r: dict) -> tuple:
        return (
            r["status"] == "MATCH",
            r["score"],
            r["struct"],
            -abs(r["size"] - record["size"]) if r["size"] >= 0 else -999999,
        )

    # Baseline evaluation (with first PERM option if any).
    init_text = PERM_RE.sub(lambda m: m.group(1).split("|")[0].strip(), base_text)
    seen.add(hashlib.sha1(init_text.encode()).hexdigest())
    best = evaluate((0, init_text))
    if best["status"] in ("COMPILE FAIL", "NO SYMBOL"):
        if args.json:
            print(json.dumps({"address": "0x" + addr, "status": best["status"],
                              "diff": best["diff"], "evaluations": 1}, indent=2))
        else:
            print(f"{best['status']} after 1 baseline evaluation: {best['diff']}", file=sys.stderr)
        return 1
    best_path.write_text(best["text"])
    pool: list[dict] = [best]

    if not args.json:
        print(f"0x{addr}  {record['name']}  {record['size']}B  "
              f"base: {best['score']:.1f}% (struct {best['struct']:.1f}%, {best['size']}B)")

    if best["status"] == "MATCH":
        if not args.json:
            print(f"MATCH on baseline -> {best_path.relative_to(ROOT)}")
        return 0

    total_evals = 1
    with ThreadPoolExecutor(max_workers=max(1, args.jobs)) as ex:
        for gen in range(1, args.iters + 1):
            batch: list[tuple[int, str]] = []
            attempts = 0
            while len(batch) < args.jobs and attempts < args.jobs * 12:
                attempts += 1
                parent = rng.choice(pool)["text"]
                # If source has PERM blocks, always sample from base_text half the time
                if PERM_RE.search(base_text) and rng.random() < 0.6:
                    parent = base_text
                steps = 1 if rng.random() < 0.7 else 2
                cand = mutate(parent, args.fn, rng, auto=not args.no_auto,
                              steps=steps)
                h = hashlib.sha1(cand.encode()).hexdigest()
                if h in seen:
                    continue
                seen.add(h)
                batch.append((len(batch), cand))
            if not batch:
                break
            results = list(ex.map(evaluate, batch))
            total_evals += len(results)
            for r in results:
                if r["status"] in ("COMPILE FAIL", "NO SYMBOL"):
                    continue
                if rank(r) > rank(best):
                    best = r
                    best_path.write_text(best["text"])
                    if not args.json:
                        print(f"  gen {gen:2d}  NEW BEST  {best['status']:8s}  "
                              f"score={best['score']:.1f}%  struct={best['struct']:.1f}%  "
                              f"size={best['size']}B  {best['diff']}")
                pool.append(r)
            # Keep top 4 distinct-scoring parents for diversity.
            pool.sort(key=rank, reverse=True)
            pool = pool[:4]
            if best["status"] == "MATCH":
                break

    summary = {
        "address": "0x" + addr,
        "status": best["status"],
        "score": best["score"],
        "struct": best["struct"],
        "size": best["size"],
        "diff": best["diff"],
        "evaluations": total_evals,
        "best_source": best_path.relative_to(ROOT).as_posix(),
    }
    if args.json:
        print(json.dumps(summary, indent=2))
    else:
        print(f"done ({total_evals} evals): {best['status']} "
              f"score={best['score']:.1f}% struct={best['struct']:.1f}% "
              f"size={best['size']}B -> {summary['best_source']}")
    return 0 if best["status"] == "MATCH" else 1


if __name__ == "__main__":
    raise SystemExit(main())
