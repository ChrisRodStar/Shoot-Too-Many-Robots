#!/usr/bin/env python3
"""Score a candidate function against the original, instruction by instruction.

    python3 Decompile/tools/match/score.py --object obj.obj --addr 0x008a8c20
    python3 Decompile/tools/match/score.py --object obj.obj --addr 0x008a8c20 --json

`compare.py` answers "does it match" and prints the first differing byte. That is
the gate, but it is a poor search signal: a function that is one register or one
store away from matching reports the same "MISMATCH" as a function with a wrong
structure. This tool answers "how close is it", which is what a worker needs to
iterate.

Method: disassemble both sides with objdump, normalise operands so that linker
filled addresses, symbol annotations and large data addresses stop mattering,
then align the two instruction streams with difflib. The score is the fraction of
instructions in the longer stream that align, plus an opcode-only score that
separates structural differences from operand differences.

This is advisory output, never a match claim. Only verify.py decides that.
"""
from __future__ import annotations

import argparse
import difflib
import json
import re
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
sys.path.insert(0, str(HERE))

from coff import Coff, undecorate  # noqa: E402
from pe import PE  # noqa: E402

IMAGE = ROOT / "work/inputs/exe/ShootManyRobots.exe"
OBJDUMP = "/usr/bin/objdump"

BRANCH = {
    "call", "jmp", "je", "jne", "jz", "jnz", "jg", "jge", "jl", "jle",
    "ja", "jae", "jb", "jbe", "js", "jns", "jo", "jno", "jp", "jnp",
    "jecxz", "loop", "loope", "loopne",
}
CONDITIONAL_BRANCH = BRANCH - {"call", "jmp"}

REGISTERS = {
    "eax", "ebx", "ecx", "edx", "esi", "edi", "ebp", "esp",
    "ax", "bx", "cx", "dx", "si", "di", "bp", "sp",
    "al", "ah", "bl", "bh", "cl", "ch", "dl", "dh",
    "cs", "ds", "es", "fs", "gs", "ss",
    "st", "st0", "st1", "st2", "st3", "st4", "st5", "st6", "st7",
    "xmm0", "xmm1", "xmm2", "xmm3", "xmm4", "xmm5", "xmm6", "xmm7",
}

INSN_RE = re.compile(r"^\s*([0-9a-f]+):\s+((?:[0-9a-f]{2}\s)+)\s*(.*)$")
LABEL_RE = re.compile(r"^([0-9a-f]{8})\s+<(.+)>:\s*$")


def parse_objdump(text: str) -> list[dict]:
    """[(addr, size, text)] in file order, ignoring labels and headers."""
    out = []
    for line in text.splitlines():
        m = INSN_RE.match(line)
        if not m:
            continue
        raw = m.group(2).split()
        out.append({
            "addr": int(m.group(1), 16),
            "size": len(raw),
            "text": " ".join(m.group(3).split()),
        })
    return out


def symbol_instructions(obj: Path, symbol: str) -> list[dict]:
    """Instructions of one COFF symbol, anchored on objdump's own label line."""
    res = subprocess.run([OBJDUMP, "-d", "-Mintel", str(obj)],
                         capture_output=True, text=True)
    if res.returncode != 0:
        raise SystemExit(f"objdump failed on {obj}: {res.stderr.strip()}")
    started = False
    out = []
    for line in res.stdout.splitlines():
        m = LABEL_RE.match(line.strip())
        if m:
            if not started:
                # COFF sections restart at address 0, so the name decides.
                if m.group(2) == symbol or undecorate(m.group(2)) == undecorate(symbol):
                    started = True
                continue
            break
        if not started:
            continue
        insn = parse_objdump(line)
        if insn:
            out.append(insn[0])
    if not out:
        raise SystemExit(f"objdump has no labelled code for {symbol!r} in {obj}")
    return out


def image_instructions(pe: PE, va: int, size: int) -> list[dict]:
    res = subprocess.run(
        [OBJDUMP, "-d", "-Mintel",
         f"--start-address=0x{va:x}", f"--stop-address=0x{va + size:x}",
         str(pe.path)],
        capture_output=True, text=True)
    if res.returncode != 0:
        raise SystemExit(f"objdump failed on the image: {res.stderr.strip()}")
    return parse_objdump(res.stdout)


def instruction_context(insns: list[dict], offset: int) -> list[dict]:
    if not insns:
        return []
    base = insns[0]["addr"]
    pivot = next((i for i, insn in enumerate(insns)
                  if offset < insn["addr"] - base + insn["size"]), len(insns))
    return [{"offset": insn["addr"] - base, "text": insn["text"],
             "focus": i == pivot}
            for i, insn in enumerate(insns)
            if pivot - 3 <= i <= pivot + 2]


def x87_branch(context: list[dict]) -> str | None:
    """Decode the common x87 status-word test immediately before a branch."""
    for i, entry in enumerate(context):
        if i < 3 or not entry["focus"]:
            continue
        branch = entry["text"].partition(" ")[0]
        prior = [re.sub(r"\s*,\s*", ",", row["text"].lower()) for row in context[i-3:i]]
        mask = re.fullmatch(r"test ah,(0x[0-9a-f]+|\d+)", prior[2])
        if (branch not in {"je", "jz", "jne", "jnz", "jp", "jpe", "jnp", "jpo"}
                or mask is None or prior[1] not in {"fnstsw ax", "fstsw ax"}
                or prior[0].partition(" ")[0] not in {"fcom", "fcomp", "fcompp", "fucom", "fucomp", "fucompp"}):
            continue
        bits = int(mask[1], 16 if mask[1].startswith("0x") else 10)
        if bits == 0 or bits & ~0x45:
            continue
        conditions = {"greater": 0x00, "less": 0x01, "equal": 0x40, "unordered": 0x45}
        taken, fallthrough = [], []
        for condition, flags in conditions.items():
            masked = flags & bits
            if branch in {"je", "jz", "jne", "jnz"}:
                jumps = (masked == 0) == (branch in {"je", "jz"})
            else:
                even = bin(masked).count("1") % 2 == 0
                jumps = even == (branch in {"jp", "jpe"})
            (taken if jumps else fallthrough).append(condition)
        return (f"x87 ST(0) vs operand: jump for {' or '.join(taken) or 'no outcome'}; "
                f"fall through for {' or '.join(fallthrough) or 'no outcome'}")
    return None


def normalize(text: str) -> str:
    """Operands as the linker and the symbol table leave them."""
    t = text.split("#")[0]
    t = re.sub(r"<[^>]*>", "", t)
    t = " ".join(t.split())
    if not t:
        return t
    mnem, _, ops = t.partition(" ")
    if mnem in BRANCH:
        ops = re.sub(r"0x[0-9a-f]+", "ADDR", ops)
    # a bare absolute memory operand is a linker-filled address either way
    ops = re.sub(r"\[\s*(?:ds:|es:|ss:|fs:|gs:)?0x[0-9a-f]+\s*\]", "[ADDR]", ops)

    def big(match: re.Match) -> str:
        return "ADDR" if int(match.group(0), 16) >= 0x10000 else match.group(0)

    ops = re.sub(r"0x[0-9a-f]+", big, ops)
    # a relocated field that encoded 0 on the object side and an address on the
    # image side is one operand, not two: [ecx] and [ecx + ADDR] are the same
    ops = re.sub(r"\s*\+\s*0x0\b", "", ops)
    ops = re.sub(r"\[\s*([a-z]{2,3})\s*\+\s*ADDR\s*\]", r"[\1 + ADDR]", ops)
    # an object-side relocation encodes its field as 0 and the image has the
    # address; both are one "linker fills this" operand
    ops = re.sub(r"\b0x0\b", "ADDR", ops)
    return (mnem + (" " + ops if ops else "")).strip()


_GP_REGS = re.compile(
    r"\b(?:eax|ebx|ecx|edx|esi|edi|ebp|"
    r"ax|bx|cx|dx|si|di|bp|"
    r"al|ah|bl|bh|cl|ch|dl|dh)\b"
)
_STACK_DISP_RE = re.compile(r"\[esp\s*([+-])\s*(?:0x[0-9a-f]+|\d+)\]")
_STACK_ADJ_RE = re.compile(r"^(sub|add)\s+esp,\s*(?:0x[0-9a-f]+|\d+)$")


def normalize_structural(text: str) -> str:
    """objdiff-style structural form: ignore regalloc and stack-frame shifts.

    Keeps mnemonics, struct/member offsets (e.g. [REG + 0x104]), immediates,
    and control-flow shape intact so a 4-byte stack shift or ebx<->ebp swap
    does not disguise a 95% structural match as 55%.
    """
    t = normalize(text)
    if not t:
        return t
    m = _STACK_ADJ_RE.match(t)
    if m:
        return f"{m.group(1)} esp, STACK"
    t = _STACK_DISP_RE.sub(r"[esp \1 STACK]", t)
    t = _GP_REGS.sub("REG", t)
    return t


def _tokens(ops: str) -> list[str]:
    return re.findall(r"[a-z][a-z0-9]*|0x[0-9a-f]+|-?\d+", ops.lower())


def _registers_only_diff(a: str, b: str) -> bool:
    """True when two instructions differ only in which registers they name."""
    ta, tb = _tokens(a), _tokens(b)
    if len(ta) != len(tb):
        return False
    saw_register = False
    for x, y in zip(ta, tb):
        if x == y:
            continue
        if x in REGISTERS and y in REGISTERS:
            saw_register = True
            continue
        return False
    return saw_register


def categorize(a: str, b: str, a_all: list[str], b_all: list[str],
               i: int, j: int) -> str:
    if not a or not b:
        return "structure"
    ma = a.split(" ", 1)[0]
    mb = b.split(" ", 1)[0]
    if ma == mb:
        oa = a[len(ma):].strip()
        ob = b[len(mb):].strip()
        return "regalloc" if _registers_only_diff(oa, ob) else "operand"
    if ma in CONDITIONAL_BRANCH and mb in CONDITIONAL_BRANCH:
        return "branch condition"
    # a moved instruction is one the other side has, just at another position
    if b in a_all and a_all.index(b) != i:
        return "reorder"
    if a in b_all and b_all.index(a) != j:
        return "reorder"
    return "structure"


def trim_pad(insns: list[dict]) -> list[dict]:
    """Drop trailing int3/nop fill that the unit range includes."""
    while insns and insns[-1]["text"].split(" ", 1)[0] in ("int3", "nop"):
        insns.pop()
    return insns


def score(orig: list[str], cand: list[str]) -> dict:
    sm = difflib.SequenceMatcher(None, orig, cand, autojunk=False)
    blocks = [b for b in sm.get_matching_blocks() if b.size]
    matched = sum(b.size for b in blocks)
    total = max(len(orig), len(cand), 1)

    orig_opcodes = [s.split(" ", 1)[0] for s in orig]
    cand_opcodes = [s.split(" ", 1)[0] for s in cand]
    op_sm = difflib.SequenceMatcher(None, orig_opcodes, cand_opcodes, autojunk=False)
    opcode_matched = sum(b.size for b in op_sm.get_matching_blocks() if b.size)

    orig_struct = [normalize_structural(s) for s in orig]
    cand_struct = [normalize_structural(s) for s in cand]
    st_sm = difflib.SequenceMatcher(None, orig_struct, cand_struct, autojunk=False)
    struct_matched = sum(b.size for b in st_sm.get_matching_blocks() if b.size)

    first = None
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == "equal":
            continue
        a = orig[i1] if i1 < len(orig) else ""
        b = cand[j1] if j1 < len(cand) else ""
        first = {
            "orig_index": i1,
            "cand_index": j1,
            "orig": a,
            "cand": b,
            "category": categorize(a, b, orig, cand, i1, j1),
            "orig_span": i2 - i1,
            "cand_span": j2 - j1,
        }
        break

    pct = 100.0 * matched / total
    struct_pct = 100.0 * struct_matched / total
    # Advisory bands, not match claims: relocation placeholders can make an
    # already-matched function score below 100. verify.py decides matches.
    if pct >= 100.0 and len(orig) == len(cand):
        tier = "identical"
    elif pct >= 95.0:
        tier = "near"
    elif struct_pct >= 85.0 or 100.0 * opcode_matched / total >= 60.0:
        tier = "partial"
    else:
        tier = "far"
    return {
        "instructions_orig": len(orig),
        "instructions_cand": len(cand),
        "matched": matched,
        "percent": round(pct, 2),
        "struct_percent": round(struct_pct, 2),
        "opcode_percent": round(100.0 * opcode_matched / total, 2),
        "tier": tier,
        "first_diff": first,
    }


def load_units() -> dict[str, dict]:
    data = json.loads((ROOT / "Decompile/build/game/units.json").read_text())
    return {f["address"].lower(): f for u in data["units"] for f in u["functions"]}


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--object", required=True, help="COFF object from cl.sh")
    ap.add_argument("--addr", required=True, help="original function address")
    ap.add_argument("--symbol", help="COFF symbol (default: the units.json name)")
    ap.add_argument("--image", default=str(IMAGE))
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    addr = args.addr.lower()
    units = load_units()
    record = units.get(addr)
    if record is None:
        raise SystemExit(f"{addr} is not a units.json function")

    obj = Path(args.object)
    coff = Coff.load(obj)
    symbol = args.symbol
    if symbol is None:
        # units.json names are Ghidra's; the registry knows the COFF symbol
        try:
            registry = json.loads((ROOT / "Decompile/config/matched.json").read_text())
            for e in registry["functions"]:
                if e["address"].lower() == addr:
                    symbol = e["symbol"]
                    break
        except (OSError, ValueError):
            pass
    if symbol is None:
        for sym, size, sec in coff.functions():
            if undecorate(sym.name) == record["name"]:
                symbol = sym.name
                break
    if symbol is None:
        raise SystemExit("could not find the symbol; pass --symbol")
    try:
        names = [s.name for s, _, _ in coff.functions()]
        if symbol not in names:
            for name in names:
                if undecorate(name) == undecorate(symbol):
                    symbol = name
                    break
    except Exception:
        pass

    pe = PE(args.image)
    orig = trim_pad(image_instructions(pe, int(addr, 16), record["size"]))
    cand = symbol_instructions(obj, symbol)
    if not orig or not cand:
        raise SystemExit("no instructions parsed from one side")

    a = [normalize(i["text"]) for i in orig]
    b = [normalize(i["text"]) for i in cand]
    result = score(a, b)
    result["address"] = addr
    result["symbol"] = symbol
    result["unit_size"] = record["size"]

    if args.json:
        print(json.dumps(result, indent=2))
        return 0

    first = result["first_diff"]
    print(f"{addr}  {result['percent']:6.2f}%  "
          f"({result['matched']}/{max(len(orig), len(cand))} insns, "
          f"struct {result['struct_percent']:.1f}%, "
          f"opcodes {result['opcode_percent']:.1f}%, "
          f"unit {record['size']}B, candidate {sum(i['size'] for i in cand)}B, "
          f"tier {result['tier']})")
    if first:
        print(f"  first difference: {first['category']}")
        print(f"    original  [{first['orig_index']}] {first['orig'] or '<end>'}")
        print(f"    candidate [{first['cand_index']}] {first['cand'] or '<end>'}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
