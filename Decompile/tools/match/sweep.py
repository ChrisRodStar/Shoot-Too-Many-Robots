#!/usr/bin/env python3
"""Test many source shapes against one function in a single batch.

The old loop was one hypothesis per model round-trip: edit, compile, objdump,
read, edit again. Against a 200k-token context that is ~0.2M tokens per shape,
and a stubborn function (register colouring, a struct offset) can take thirty
shapes.

This tool inverts it. Give it one base source containing ``{{PLACEHOLDER}}``
holes, sweep every combination, and print one compact table:

    python3 Decompile/tools/match/sweep.py --addr 0x0077c670 \
        --source work/dev/scratch/cb/base.cpp --matrix "THIS=this,self" \
        --matrix "QOFF=4,8"

    variant                     size  status    score  first diff
    THIS=this,QOFF=4              64  MISMATCH  98.8%  regalloc: push edi -> push esi
    THIS=this,QOFF=8              79  MISMATCH  91.2%  structure: mov [ecx+0x8] -> lea
    THIS=self,QOFF=4              64  MATCH    100.0%  -

or hand it a manifest of arbitrary patches:

    [{"name": "return_this", "edits": [{"find": "void f(", "replace": "void *f("}]}]

    python3 Decompile/tools/match/sweep.py --addr 0x748910 \
        --source work/dev/scratch/cb/base.cpp --variants variants.json

Every variant compiles through the same cache as verify.py, so re-running an
unchanged sweep is nearly free. Compiles run in parallel.

This never edits the registry and never claims a match: it prints what
``compare.py`` said, and the winner still has to go through ``submit.py``.
"""
from __future__ import annotations

import argparse
import itertools
import json
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
DEC = ROOT / "Decompile"
sys.path.insert(0, str(HERE))

from cache import compile_repo, slug  # noqa: E402
from coff import Coff, undecorate  # noqa: E402
from compare import compare_one, norm_addr  # noqa: E402
from pe import PE  # noqa: E402
import score as scoremod  # noqa: E402
from symbols import Resolver  # noqa: E402

IMAGE = ROOT / "work/inputs/exe/ShootManyRobots.exe"
PLACEHOLDER = re.compile(r"\{\{([A-Za-z_][A-Za-z0-9_]*)\}\}")
MAX_VARIANTS = 48


def load_units() -> dict[str, dict]:
    data = json.loads((DEC / "build/game/units.json").read_text())
    return {f["address"].lower().replace("0x", "").zfill(8): f
            for u in data["units"] for f in u["functions"]}


def registry_symbol(addr: str) -> str | None:
    """The symbol a registered entry uses, so a sweep of matched source works."""
    for e in json.loads((DEC / "config/matched.json").read_text())["functions"]:
        if e["address"].lower().replace("0x", "").zfill(8) == addr:
            return e.get("symbol")
    return None


def find_symbol(coff: Coff, wanted: str | None, name: str) -> str:
    names = [s.name for s, _, _ in coff.functions()]
    if wanted:
        if wanted in names:
            return wanted
        for n in names:
            if undecorate(n) == undecorate(wanted):
                return n
        # A generated member keeps FUN_<addr> as its method name, so a short
        # `FUN_005de990` request must still find `?FUN_005de990@GMatrix2D@@...`.
        if re.fullmatch(r"FUN_[0-9a-fA-F]+", wanted):
            for n in names:
                if wanted in n:
                    return n
        raise SystemExit(f"symbol {wanted!r} not in the object; have: {names}")
    for n in names:
        if undecorate(n) == name or n == name:
            return n
    raise SystemExit(f"no symbol for {name} in the object; have: {names}\n"
                     f"pass --symbol")


def short(text: str | None, width: int = 34) -> str:
    if not text:
        return "-"
    text = " ".join(text.split())
    return text if len(text) <= width else text[: width - 1] + "\u2026"


def build_variants(source_text: str, matrix: dict[str, list[str]],
                   manifest: list[dict] | None) -> list[tuple[str, str]]:
    """(label, source text) pairs."""
    found = sorted(set(PLACEHOLDER.findall(source_text)))
    unknown = [k for k in matrix if k not in found]
    if unknown:
        raise SystemExit(f"--matrix names not in the source: {unknown}; "
                         f"placeholders present: {found}")
    missing = [k for k in found if k not in matrix]
    if missing:
        raise SystemExit(f"source still has unfilled placeholders {missing}; "
                         f"pass --matrix {missing[0]}=v1,v2")

    combos: list[tuple[str, str]] = []
    keys = sorted(matrix)
    if keys:
        for values in itertools.product(*(matrix[k] for k in keys)):
            label = ",".join(f"{k}={v}" for k, v in zip(keys, values))
            text = source_text
            for k, v in zip(keys, values):
                text = text.replace("{{" + k + "}}", v)
            combos.append((label, text))

    for i, patch in enumerate(manifest or []):
        label = patch.get("name") or f"patch{i}"
        text = source_text
        for edit in patch.get("edits", []):
            if edit["find"] not in text:
                raise SystemExit(f"variant {label!r}: patch text not found: "
                                 f"{edit['find']!r}")
            # every occurrence by default: a field rename is almost never local,
            # and a silent first-only patch has burned sweeps before.
            count = 1 if edit.get("first") else -1
            text = text.replace(edit["find"], edit["replace"], count)
        combos.append((label, text))

    if not combos:
        combos.append(("base", source_text))
    if len(combos) > MAX_VARIANTS:
        raise SystemExit(f"{len(combos)} variants exceeds the {MAX_VARIANTS} cap")
    return combos


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--addr", required=True)
    ap.add_argument("--source", required=True, help="base source, repo-relative")
    ap.add_argument("--matrix", action="append", default=[],
                    help="NAME=v1,v2 (repeatable; cartesian product)")
    ap.add_argument("--variants", help="JSON manifest of find/replace patches")
    ap.add_argument("--symbol", help="COFF symbol; default: the units.json name")
    ap.add_argument("--flags", help="comma separated; default /O2 + /TC|/TP + /MD")
    ap.add_argument("--include", action="append", default=[],
                    help="/I dir prepended to the flags (repeatable; earlier wins)")
    ap.add_argument("--relocations", default="{}", help="JSON object or path")
    ap.add_argument("--jobs", type=int, default=6)
    ap.add_argument("--keep", action="store_true",
                    help="keep the generated variant sources on disk")
    ap.add_argument("--facs", action="store_true",
                    help="emit MSVC /FAcs C++ + asm listing (.cod) for the best variant")
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    addr = args.addr.lower().replace("0x", "").zfill(8)
    units = load_units()
    record = units.get(addr)
    if record is None:
        raise SystemExit(f"0x{addr} is not a units.json function")
    default_symbol = registry_symbol(addr) or record["name"]

    base = Path(args.source)
    if not base.is_absolute():
        base = ROOT / base
    if not base.is_file():
        raise SystemExit(f"no such source: {base}")
    base_rel = base.relative_to(ROOT).as_posix()
    text = base.read_text()

    matrix: dict[str, list[str]] = {}
    for spec in args.matrix:
        name, _, values = spec.partition("=")
        if not _:
            raise SystemExit(f"--matrix needs NAME=v1,v2, got {spec!r}")
        matrix[name.strip()] = [v.strip() for v in values.split(",") if v.strip()]

    manifest = None
    if args.variants:
        manifest = json.loads(Path(args.variants).read_text())
    if matrix and manifest:
        raise SystemExit("use --matrix or --variants for one sweep, not both "
                         "(patch variants apply to the raw base source)")
    variants = build_variants(text, matrix, manifest)

    cpp = base.suffix.lower() == ".cpp"
    flags = ([f.strip() for f in args.flags.split(",") if f.strip()]
             if args.flags else ["/O2", "/TP" if cpp else "/TC", "/MD"])
    if cpp and "/TP" not in flags:
        raise SystemExit("a .cpp source needs /TP in --flags")
    # Shadow a rebuild header for this sweep only (a member declaration the
    # unit header does not carry yet); include order is significant.
    flags = [f"/I{p}" for p in args.include] + flags

    relocs = args.relocations
    relocs = (json.loads(Path(relocs).read_text()) if Path(relocs).is_file()
              else json.loads(relocs))

    pe = PE(str(IMAGE))
    resolver = Resolver(pe, str(DEC / "build/game/units.json"), {}).overlay(relocs)
    rec = {"address": "0x" + addr, "name": record["name"],
           "size": record["size"]}
    work = ROOT / "work/dev/sweep" / slug(base.stem)
    work.mkdir(parents=True, exist_ok=True)

    def run(item: tuple[int, tuple[str, str]]) -> dict:
        index, (label, variant_text) = item
        # ``slug`` truncates, so long matrix labels collide on the same
        # directory/object and parallel variants overwrite each other. The
        # ordinal keeps every variant's source and object distinct.
        vdir = work / f"{index:02d}_{slug(label)}"
        vdir.mkdir(parents=True, exist_ok=True)
        vpath = vdir / base.name
        vpath.write_text(variant_text)
        vrel = vpath.relative_to(ROOT).as_posix()
        row = {"label": label, "source": vrel}
        try:
            obj, cached = compile_repo(vrel, flags, quiet=True,
                                       obj_name=f"sw_{slug(base.stem)}_{index:02d}")
        except SystemExit as exc:
            row.update(status="COMPILE FAIL", size="-", score="-",
                       struct="-", score_num=-1.0, struct_num=-1.0,
                       diff=short(str(exc), 70))
            return row
        row["cached"] = cached
        coff = Coff.load(obj)
        try:
            symbol = find_symbol(coff, args.symbol or default_symbol,
                                 record["name"])
        except SystemExit as exc:
            row.update(status="NO SYMBOL", size="-", score="-",
                       struct="-", score_num=-1.0, struct_num=-1.0,
                       diff=str(exc)[:60])
            return row
        sizes = {s.name: size for s, size, _ in coff.functions()}
        row["size"] = sizes.get(symbol, "?")
        obj_map: dict = {}
        for sym, size, sec in coff.functions():
            obj_map[sym.name] = (sym, size, sec, coff)
            obj_map.setdefault(undecorate(sym.name), (sym, size, sec, coff))
        result = compare_one(pe, rec, obj_map, {addr: symbol}, False, True,
                             resolver)
        row["status"] = result["status"].upper()
        if row["status"] == "MATCH":
            row.update(score="100.0%", struct="100.0%",
                       score_num=100.0, struct_num=100.0, diff="-")
            return row
        orig = scoremod.image_instructions(pe, int(addr, 16), record["size"])
        cand = scoremod.symbol_instructions(obj, symbol)
        if orig and cand:
            scored = scoremod.score([scoremod.normalize(i["text"]) for i in orig],
                                    [scoremod.normalize(i["text"]) for i in cand])
            row["score"] = f"{scored['percent']:.1f}%"
            row["struct"] = f"{scored['struct_percent']:.1f}%"
            row["score_num"] = float(scored["percent"])
            row["struct_num"] = float(scored["struct_percent"])
            first = scored.get("first_diff")
            row["diff"] = (f"{first['category']}: {short(first['orig']) } -> "
                           f"{short(first['cand'])}" if first else result["detail"])
        else:
            row.update(score="-", struct="-", score_num=-1.0, struct_num=-1.0,
                       diff=result["detail"])
        return row

    with ThreadPoolExecutor(max_workers=max(1, args.jobs)) as pool:
        rows = list(pool.map(run, enumerate(variants)))

    ordered = sorted(
        rows,
        key=lambda r: (r["status"] != "MATCH", -r.get("score_num", -1.0),
                       -r.get("struct_num", -1.0)),
    )
    matches = [r for r in ordered if r["status"] == "MATCH"]

    facs_path = None
    if args.facs and ordered and ordered[0].get("status") != "COMPILE FAIL":
        best = ordered[0]
        cod = ROOT / best["source"]
        cod_out = cod.with_suffix(".cod")
        obj_out = cod.with_suffix(".facs.obj")
        cl_cmd = [
            str(DEC / "tools/msvc/cl.sh"),
            *flags,
            "/FAcs",
            f"/Fa{cod_out.relative_to(ROOT).as_posix()}",
            f"/Fo{obj_out.relative_to(ROOT).as_posix()}",
            "/c",
            best["source"],
        ]
        res = subprocess.run(cl_cmd, cwd=ROOT, capture_output=True, text=True)
        if res.returncode == 0 and cod_out.is_file():
            facs_path = cod_out.relative_to(ROOT).as_posix()

    if args.json:
        print(json.dumps(ordered, indent=2))
    else:
        print(f"0x{addr}  {record['name']}  {record['size']} bytes  "
              f"({flags[1] if len(flags) > 1 else ''})")
        width = max(8, min(30, max(len(r["label"]) for r in ordered)))
        print(f"{'variant':{width}}  {'size':>4}  {'status':<11} {'score':>6}  {'struct':>6}  first diff")
        for r in ordered:
            print(f"{r['label']:{width}}  {str(r['size']):>4}  "
                  f"{r['status']:<11} {str(r['score']):>6}  {str(r.get('struct', '-')):>6}  {r['diff']}")
        if matches:
            print(f"\nmatch: {matches[0]['label']} -> {matches[0]['source']}")
            print("  next: copy that source over your base, then submit.py")
        else:
            print("\nno match; read the first-diff column, not the whole objdump")
        if facs_path:
            print(f"  /FAcs listing: {facs_path}")
        print(f"  ({sum(1 for r in rows if r.get('cached'))}/{len(rows)} from cache, "
              f"{max(1, args.jobs)} jobs)")

    return 0 if matches else 1


if __name__ == "__main__":
    raise SystemExit(main())
