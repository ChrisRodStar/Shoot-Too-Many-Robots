#!/usr/bin/env python3
"""Mechanical shape sweep for near-miss functions.

The model often writes a body that is instruction-identical except for the
x87 operand roles. Reordering terms in the source does not move it: MSVC
canonicalises commutative trees, so `a*b + c*d`, `b*a + d*c` and both term
orders compile to the same bytes.

What does move it is the call shape.  A body written as

    void __fastcall FUN_x(void *self, int unused, float *out, const float *in)
    {
        GMatrix2D *m = (GMatrix2D *)self;
        out[0] = m->m[0][0] * in[0] + ...
    }

keeps a second pointer to the object alive, and the compiler evaluates the
rows in a different order.  The same body as a real member, accessing the
array through `this`, compiles to the retail bytes; `lint_source.py` calls the
first form out as Q13 ("thiscall faked with __fastcall dummy EDX argument").

This module turns the best model source into that member shape, compiles a
small matrix of shapes with `sweep.py` (no model calls), and returns the
source of the first variant that compares equal.  It never edits the
registry; `decode_loop.py` promotes a hit through `submit.py`.
"""
from __future__ import annotations

import json
import re
import subprocess
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
SWEEP = DEC / "tools/match/sweep.py"

SCORE = re.compile(r"score\s+([0-9.]+)%")
FIRST = re.compile(r"first difference:\s*(\w+)")
SIG = re.compile(
    r"(?m)^[ \t]*(?P<ret>[A-Za-z_][A-Za-z0-9_]*(?:[ \t]*\*)?)[ \t]+"
    r"__fastcall[ \t]+(?P<name>FUN_[0-9a-fA-F]+)[ \t]*"
    r"\((?P<params>[^)]*)\)[ \t\r\n]*\{")
CLASS = re.compile(r"\b(?:struct|class)\s+([A-Za-z_]\w*)\s*(?::[^{]+)?\{")


def near_miss(feedback: str, floor: float = 70.0) -> tuple[float, str] | None:
    """(score, first-diff category) when a mismatch is close enough to sweep."""
    score = SCORE.search(feedback or "")
    first = FIRST.search(feedback or "")
    if not score or not first:
        return None
    value = float(score.group(1))
    if value < floor:
        return None
    return value, first.group(1)


def plan_member(source: str, addr: str, header: str, stem: str) -> dict | None:
    """Member-shape plan for a free __fastcall candidate, or None."""
    m = SIG.search(source)
    c = CLASS.search(header or "")
    if not m or not c:
        return None
    cls = c.group(1)
    ret = m.group("ret").strip()
    name = m.group("name")
    params = m.group("params").strip()
    # Drop the synthetic EDX argument; what remains is the member's signature.
    rest = re.sub(r"^void\s*\*\s*self\s*,\s*int\s+unused\s*(?:,\s*)?", "", params)
    if re.search(r"\bself\b", rest):
        return None
    args = rest.strip()
    body = source[m.end():]

    # The local `Class *m = (Class *)self;` is the shape that hurts: keep the
    # object in a second pointer and the rows come out in the other order.
    alias = re.search(
        rf"(?m)^[ \t]*{cls}\s*\*\s*([A-Za-z_]\w*)\s*=\s*"
        rf"\(\s*{cls}\s*\*\s*\)\s*self\s*;[ \t]*\r?\n", body)
    if alias:
        var = alias.group(1)
        body = body[:alias.start()] + body[alias.end():]
        body = body.replace(f"{var}->", "")
    if re.search(r"\bself\b", body):
        return None

    prefix = source[:m.start()]
    member = (f"{prefix}{ret} {cls}::{name}({args})\n"
              f"{{{body}")
    decl = f"{ret} {name}({args});"
    shadow = insert_member(header, decl, cls)
    return {
        "label": f"member {cls}::{name}",
        "class": cls,
        "name": name,
        "decl": decl,
        "source": member,
        "shadow_header": shadow,
        "stem": stem,
    }


def insert_member(header: str, decl: str, cls: str) -> str:
    """Add a declaration inside class `cls` in a header."""
    open_rx = re.compile(rf"\b(?:struct|class)\s+{re.escape(cls)}\b[^{{]*\{{")
    m = open_rx.search(header)
    if not m:
        raise ValueError(f"class {cls} not found in header")
    depth = 0
    for i in range(m.end() - 1, len(header)):
        if header[i] == "{":
            depth += 1
        elif header[i] == "}":
            depth -= 1
            if depth == 0:
                return header[:i] + "    " + decl.strip() + "\n" + header[i:]
    raise ValueError(f"class {cls} has no closing brace")


def inscribe(header_path: Path, decl: str, cls: str) -> str:
    """Add the member declaration to the unit header; return the old text."""
    old = header_path.read_text()
    if decl.strip() in old:
        return old
    header_path.write_text(insert_member(old, decl, cls))
    return old


def restore(header_path: Path, old: str) -> None:
    header_path.write_text(old)


def _swap_statements(source: str) -> str | None:
    """Swap two adjacent assignment lines (a second, order-only shape)."""
    lines = source.splitlines(keepends=True)
    hits = [i for i, line in enumerate(lines)
            if re.match(r"\s*\w+\[[^\]]+\]\s*=", line)]
    if len(hits) < 2 or hits[1] != hits[0] + 1:
        return None
    a, b = hits[0], hits[1]
    lines[a], lines[b] = lines[b], lines[a]
    return "".join(lines)


def sweep(addr: str, plan: dict, flags: str, jobs: int = 4) -> str | None:
    """Compile the member shape and its controls; return the matching source."""
    short = addr.lower().replace("0x", "")[2:]
    work = REPO / "work/dev/sweep" / f"mech_{short}"
    shadow = REPO / "work/dev/sweep" / f"shadow_{short}"
    (shadow / "rebuild").mkdir(parents=True, exist_ok=True)
    work.mkdir(parents=True, exist_ok=True)
    stem = plan["stem"]
    shadow_hdr = shadow / "rebuild" / f"{stem}.h"
    shadow_hdr.parent.mkdir(parents=True, exist_ok=True)
    shadow_hdr.write_text(plan["shadow_header"])

    base = work / f"{short}_member.c"
    base.write_text(plan["source"])

    variants = [{"name": "member", "edits": []}]
    swapped = _swap_statements(plan["source"])
    if swapped:
        variants.append({"name": "member_swap_rows",
                         "edits": [{"find": plan["source"], "replace": swapped}]})
    manifest = work / "variants.json"
    manifest.write_text(json.dumps(variants, indent=2) + "\n")

    cmd = [sys.executable, str(SWEEP), "--addr", addr,
           "--source", str(base.relative_to(REPO)),
           "--variants", str(manifest.relative_to(REPO)),
           "--symbol", f"FUN_{addr[2:]}",
           "--flags", flags,
           "--include", str(shadow.relative_to(REPO)),
           "--jobs", str(jobs), "--json"]
    res = subprocess.run(cmd, cwd=REPO, capture_output=True, text=True)
    try:
        rows = json.loads(res.stdout)
    except json.JSONDecodeError:
        return None
    for row in rows:
        if row.get("status") == "MATCH":
            return (REPO / row["source"]).read_text()
    return None
