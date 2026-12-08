#!/usr/bin/env python3
"""Decompile a unit with the served model: generate, compile, read the diff, repair.

One-shot prompting cannot produce MSVC 2008 codegen. What works is the loop a
human uses: write a shape, compile it, look at the first differing instruction,
fix that, repeat. This automates that loop per function, and every accepted body
still goes through `submit.py` (bytes) and `lint_source.py` (standards).

    python3 Decompile/tools/rebuild/decode_loop.py --unit GMatrix2D.cpp --limit 8
    python3 Decompile/tools/rebuild/decode_loop.py --addr 0x005de8c0 --rounds 5

Accepted bodies are appended to the address's unit file in src/rebuild/ and merged.
Naming stays separate (`name_suggest.py`); a match is registered under its
`FUN_<addr>` symbol until a name is proven.
"""
from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
sys.path.insert(0, str(DEC / "tools/match"))
sys.path.insert(0, str(DEC / "tools/rebuild"))

import mech_sweep  # noqa: E402
import unitfile  # noqa: E402
from model_sweep import chat, disasm, extract_code, rename  # noqa: E402

UNITS = DEC / "config/units.json"
REG = DEC / "config/matched.json"
FUNCS = DEC / "build/game/functions.jsonl"
SCRATCH = REPO / "work/dev/scratch/decode"
OBJ = REPO / "work/match/obj"
FRAGMENTS = REPO / "work/dev/fragments"
CL = DEC / "tools/msvc/cl.sh"

BAD = ("int3", "baddata", "lret", "outl", "outb", "arpl", "pushal", "popal",
       "sahf", "lahf", "in_", "ud2", "bound")

SYSTEM = (
    "You decompile x86-32 assembly into Microsoft Visual C++ 2008 source. "
    "Put the complete function in one ```c fenced block and nothing else; no prose outside it."
)

RULES = """Rules:
- Put the complete function in one ```c fenced block. Nothing outside the fence.
- /O2, /TC, /MD, x86-32, MSVC 2008 SP1.
- ECX carries `this`, EDX the second argument. A body whose only argument is
  `this` can be written `void __fastcall FUN_xxxx(void *self, int unused)`.
- Do not hard-code addresses inside the image (0x00400000-0x00c00000); the
  standards refuse them. Call functions by name, never by address.
- Do not use assembly, volatile, or pragmas.
- Keep the function name FUN_<addr>.
"""


def load_json(p: Path) -> dict:
    return json.loads(p.read_text())


def ghidra(addr: str) -> str:
    out = subprocess.run([sys.executable, str(DEC / "tools/decompile.py"), "explain", addr],
                         capture_output=True, text=True, cwd=REPO).stdout
    body = out.split("*/", 1)[-1].strip()
    return body[:1800]


def header_for(addr: str) -> tuple[str, str]:
    """(stem, text) of the unit's header, if it has one."""
    units = load_json(UNITS)["units"]
    for u in units:
        if addr.lower() in {a.lower() for a in u["functions"]}:
            hdr_rel = Path(u["name"]).with_suffix(".h")
            h = DEC / "include/rebuild" / hdr_rel
            if h.is_file():
                return hdr_rel.with_suffix("").as_posix(), h.read_text()[:1200]
    return "", ""


def obj_symbol(obj: Path, addr: str, name: str | None = None) -> str | None:
    from coff import Coff, cpp_scope_name, undecorate
    want = f"FUN_{addr[2:].lower()}"
    for sym, _size, _sec in Coff.load(obj).functions():
        n = sym.name
        if want in n:
            return n
        if name and (cpp_scope_name(n) == name or undecorate(n) == name):
            return n
    return None


def attempt(addr: str, source: str, tag: str, flags: str,
            name: str | None = None) -> tuple[str, str]:
    """Compile + gate one candidate. Returns (status, feedback)."""
    path = SCRATCH / f"{addr[2:]}_{tag}.c"
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(source + "\n")
    lint = subprocess.run(
        [sys.executable, str(DEC / "tools/match/lint_source.py"),
         str(path.relative_to(REPO)), "--addr", addr],
        capture_output=True, text=True, cwd=REPO)
    if lint.returncode != 0:
        return "refused", lint.stdout

    obj = OBJ / f"decode_{addr[2:]}_{tag}.obj"
    obj.parent.mkdir(parents=True, exist_ok=True)
    try:
        cc = subprocess.run([str(CL), "/nologo", "/c", *flags.split(","),
                             f"/Fo{obj.relative_to(REPO)}", str(path.relative_to(REPO))],
                            capture_output=True, text=True, cwd=REPO, timeout=300)
    except subprocess.TimeoutExpired:
        return "compile", "compiler timed out after 300s"
    if cc.returncode != 0:
        errs = "\n".join((cc.stdout + cc.stderr).splitlines()[-8:])
        return "compile", errs

    sym = obj_symbol(obj, addr, name)
    if not sym:
        return "symbol", f"the object does not define {addr}; keep the name FUN_{addr[2:]}"
    res = subprocess.run(
        [sys.executable, str(DEC / "tools/match/submit.py"),
         "--addr", addr, "--source", str(path.relative_to(REPO)),
         "--symbol", sym, "--tag", tag, "--kind", "model",
         "--candidate", "--flags", flags],
        capture_output=True, text=True, cwd=REPO)
    out = (res.stdout + res.stderr).strip()
    lines = out.splitlines()
    if any(l.startswith("MATCH") for l in lines):
        return "match", out
    if any(l.startswith("compile failed") for l in lines):
        return "compile", out
    return "mismatch", out


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--unit")
    ap.add_argument("--addr", action="append", default=[])
    ap.add_argument("--limit", type=int, default=8)
    ap.add_argument("--rounds", type=int, default=4)
    ap.add_argument("--max-size", type=int, default=160,
                    help="largest body the loop will attempt in one model round")
    ap.add_argument("--flags", default="/O2,/TP,/MD,/IDecompile/include")
    ap.add_argument("--tag", default="loop")
    ap.add_argument("--no-shape-sweep", action="store_true",
                    help="do not try the mechanical member shape after model rounds")
    args = ap.parse_args()

    rows = {("0x" + r["addr"].lower()): r
            for r in (json.loads(l) for l in FUNCS.read_text().splitlines())}
    registered = {e["address"].lower() for e in load_json(REG)["functions"]}

    if args.addr:
        addrs = [a.lower() for a in args.addr]
    else:
        unit = next((u for u in load_json(UNITS)["units"] if u["name"] == args.unit), None)
        if unit is None:
            raise SystemExit(f"no unit {args.unit!r}")
        addrs = [a.lower() for a in unit["functions"]]

    targets = []
    for a in addrs:
        r = rows.get(a)
        if not r or a in registered or not (4 <= r["size"] <= args.max_size):
            continue
        header, body = disasm(a)
        if len(body) < 2 or any(t in " ".join(body).lower() for t in BAD):
            continue
        targets.append((a, r, header, body))
        if len(targets) == args.limit:
            break
    targets = targets[:args.limit]

    print(f"{len(targets)} targets, {args.rounds} rounds each", flush=True)
    matched = []
    for addr, r, header, body in targets:
        ctx = (
            f"Function FUN_{addr[2:]} ({addr}), {r['size']} bytes.\n"
            f"Ghidra reconstruction (not exact, for intent only):\n{ghidra(addr)}\n\n"
            f"Retail disassembly (Intel):\n" + "\n".join(body) + "\n"
        )
        stem, hdr = header_for(addr)
        if hdr:
            ctx += f"\nShared header available (include it, do not redefine it):\n{hdr}\n"
        ctx += "\n" + RULES

        best = None
        best_tag = None
        for rnd in range(args.rounds):
            if rnd == 0:
                prompt = ctx + "\nWrite the source for this function."
            else:
                kind, feedback = best
                prompt = (
                    ctx + "\nYour previous attempt:\n```c\n" + best_src + "\n```\n\n"
                    + f"It failed: {kind}.\n{feedback[:1200]}\n\n"
                    "Fix the FIRST difference. Reply with the complete corrected "
                    "function only."
                )
            raw = chat([{"role": "system", "content": SYSTEM},
                        {"role": "user", "content": prompt}], max_tokens=700, temperature=0.0)
            src = rename(extract_code(raw), f"FUN_{addr[2:].lower()}")
            if stem and f"{stem}.h" not in src:
                src = f'#include "rebuild/{stem}.h"\n\n' + src
            # `this` is a keyword in C++; the model keeps using it as a variable.
            src = re.sub(r"\bthis\b", "self_obj", src)
            # CRT internals are not source: the retail tail-jumps to _CIsqrt etc.
            src = src.replace("_CIsqrt", "sqrt").replace("_CIatan2", "atan2")
            # __thiscall is only valid on a real member; the free-function form
            # with the same ABI is __fastcall(self, dummy EDX).
            src = re.sub(r"__thiscall\s+(\w+)\s*\(([^()]*)\)",
                         lambda m: f"__fastcall {m.group(1)}({m.group(2)}, int unused)",
                         src)
            if re.search(r"\b(sqrt|atan2|sin|cos|tan|fabs|pow|floor|ceil)\s*\(", src) \
                    and "math.h" not in src:
                src = "#include <math.h>\n" + src
            best_src = src
            kind, feedback = attempt(addr, src, f"{args.tag}-{addr[2:]}-r{rnd}", args.flags, r.get("name"))
            best = (kind, feedback)
            best_tag = f"{args.tag}-{addr[2:]}-r{rnd}"
            if kind == "match":
                break
        print(f"  {addr} {r['size']:>4}B  round {rnd + 1}: {kind}", flush=True)

        # A near miss is often the right body in the wrong call shape: the
        # model fakes __thiscall with a __fastcall dummy EDX argument and keeps
        # an extra pointer to `this`, which changes the x87 evaluation order.
        # Try the real member shape mechanically; no model round is spent.
        if kind != "match" and not args.no_shape_sweep and stem:
            near = mech_sweep.near_miss(feedback)
            header_path = DEC / "include/rebuild" / f"{stem}.h"
            if near and header_path.is_file():
                plan = mech_sweep.plan_member(
                    best_src, addr, header_path.read_text(), stem)
                if plan:
                    print(f"    near miss {near[0]:.1f}% ({near[1]}); "
                          f"trying {plan['label']}", flush=True)
                    win = mech_sweep.sweep(addr, plan, args.flags)
                    if win:
                        old = mech_sweep.inscribe(header_path, plan["decl"], plan["class"])
                        shape_tag = f"{args.tag}-{addr[2:]}-shape"
                        kind, feedback = attempt(addr, win, shape_tag, args.flags, r.get("name"))
                        if kind == "match":
                            best_src, best_tag = win, shape_tag
                            print("    mechanical member shape matched", flush=True)
                        else:
                            mech_sweep.restore(header_path, old)

        if kind == "match":
            unit = unitfile.unit_for_addr(addr)
            if unit is None:
                print(f"    {addr} has no inferred unit; not registering", flush=True)
                continue
            final = unitfile.ensure_unit(unit["name"])
            tag = best_tag
            frag_path = FRAGMENTS / f"{tag}.json"
            symbol = f"_FUN_{addr[2:]}"
            if frag_path.is_file():
                frag = load_json(frag_path)
                entry = frag["functions"][0]
                symbol = entry.get("symbol", symbol)
                unitfile.append_function(final, addr, symbol, best_src)
                entry["source"] = unitfile.unit_source(unit["name"])
                entry["unit"] = unit["name"]
                entry.pop("candidate", None)
                frag_path.write_text(json.dumps(frag, indent=2) + "\n")
            else:
                unitfile.append_function(final, addr, symbol, best_src)
            matched.append(tag)

    print(f"\nmatched {len(matched)}/{len(targets)}")
    if matched:
        cmd = [sys.executable, str(DEC / "tools/match/merge.py")]
        for t in matched:
            cmd += ["--tag", t]
        print("merging", " ".join(matched))
        res = subprocess.run(cmd, cwd=REPO, text=True)
        return res.returncode
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
