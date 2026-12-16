#!/usr/bin/env python3
"""Unit-file helpers: one translation unit per inferred source file.

The rebuild deliverable is a real named class/subsystem unit with a shared
header, not a function shard. Every address in ``config/units.json`` belongs to
exactly one inferred unit, and every unit has one source file under
``src/rebuild/``. New matches are written only to named units with a header;
``misc/unassigned_*`` buckets are a frozen legacy migration queue. The old
per-function shard tree lives outside this project, in the external
``~/Documents/Shoot Many Robots Legacy/`` archive outside the repository.

This module is the single place that maps an address to its unit, its source
path and its header, so the tools cannot disagree about where code belongs.
"""
from __future__ import annotations

import json
import re
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
UNITS = DEC / "config/units.json"
REG = DEC / "config/matched.json"
REBUILD = DEC / "src/rebuild"
HEADERS = DEC / "include/rebuild"

# Entries that are compiler output or hand-written machine code, not C source.
# They stay in the registry as legacy debt but are never accepted as new work.
DEBT_KINDS = frozenset({
    "asm_verified", "eh_funclet", "unwind_funclet",
    "empty_slot", "import_thunk", "tail_thunk",
})

_MARKER = re.compile(r"(?m)^/\* (0x[0-9a-fA-F]{8}) [^\n]*\*/\n")


def load_units() -> list[dict]:
    return json.loads(UNITS.read_text())["units"]


def unit_for_addr(addr: str, units: list[dict] | None = None) -> dict | None:
    want = addr.lower()
    for u in (units if units is not None else load_units()):
        if want in {a.lower() for a in u["functions"]}:
            return u
    return None


def unit_source(unit_name: str) -> str:
    """Repo-relative source path for a unit, e.g. ``src/rebuild/Player.cpp``."""
    return f"src/rebuild/{unit_name}"


def unit_path(unit_name: str) -> Path:
    return DEC / unit_source(unit_name)


def header_path(unit_name: str) -> Path:
    return HEADERS / Path(unit_name).with_suffix(".h")


def has_header(unit_name: str) -> bool:
    return header_path(unit_name).is_file()


def is_legacy_misc(unit_name: str) -> bool:
    """True for frozen ``misc/unassigned_*`` migration-debt units."""
    return bool(unit_name) and Path(unit_name).parts[0] == "misc"


def policy_problem(unit_name: str) -> str | None:
    """Return why a new match may not be written to this unit, or None.

    The editable codebase is class/subsystem-first: new work goes into a named
    unit with a shared header under ``include/rebuild/``. The old ``misc/``
    buckets are a frozen migration queue, not a destination for new matches.
    """
    if is_legacy_misc(unit_name):
        return (
            f"unit {unit_name} is a frozen legacy misc bucket; new matches "
            "must go into a real named class/subsystem unit (migrate existing "
            "bodies with codebase_status.py --legacy)")
    if not has_header(unit_name):
        rel = Path(unit_name).with_suffix(".h").as_posix()
        return (
            f"unit {unit_name} has no shared header "
            f"Decompile/include/rebuild/{rel}; create the real class header "
            "before adding bodies")
    return None


def ensure_unit(unit_name: str) -> Path:
    """Create the unit file with its header include if it does not exist."""
    path = unit_path(unit_name)
    if path.is_file():
        return path
    hdr_rel = Path(unit_name).with_suffix(".h").as_posix()
    path.parent.mkdir(parents=True, exist_ok=True)
    lines = [
        f"/* Rebuilt unit: {unit_name}",
        " *",
        " * One translation unit per inferred original source file. Every function",
        " * in this file is byte-verified against the retail image.",
        " */",
        "",
    ]
    if has_header(unit_name):
        lines.append(f'#include "rebuild/{hdr_rel}"')
    else:
        lines += [
            f"/* TODO(header): create include/rebuild/{hdr_rel} from RTTI, vtable and",
            " * this-offset evidence before adding member functions. Private layouts",
            " * are allowed only while the shared header does not exist (Q5 flag). */",
        ]
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")
    return path


def has_address(path: Path, addr: str) -> bool:
    if not path.is_file():
        return False
    return any(m.group(1).lower() == addr.lower()
               for m in _MARKER.finditer(path.read_text(encoding="utf-8", errors="replace")))


def append_function(path: Path, addr: str, symbol: str, body: str) -> bool:
    """Append a verified body under an address marker. Idempotent by address."""
    if has_address(path, addr):
        return False
    text = path.read_text(encoding="utf-8", errors="replace")
    if not text.endswith("\n"):
        text += "\n"
    text += f"\n/* {addr} {symbol} */\n{body.rstrip()}\n"
    path.write_text(text, encoding="utf-8")
    return True


def remove_function(path: Path, addr: str) -> bool:
    """Remove a body by address marker; used to roll back a failed candidate."""
    if not path.is_file():
        return False
    text = path.read_text(encoding="utf-8", errors="replace")
    marks = list(_MARKER.finditer(text))
    for i, m in enumerate(marks):
        if m.group(1).lower() != addr.lower():
            continue
        end = marks[i + 1].start() if i + 1 < len(marks) else len(text)
        path.write_text((text[:m.start()] + text[end:]).rstrip() + "\n",
                        encoding="utf-8")
        return True
    return False


def extract_function(text: str, base: str) -> str | None:
    """Pull one function definition out of a source file by symbol base name."""
    pat = re.compile(r"(?m)^[^\n]*\b" + re.escape(base) + r"\b[^\n]*\{")
    m = pat.search(text)
    if not m:
        return None
    start = m.start()
    brace = text.find("{", m.start())
    depth = 0
    for i in range(brace, len(text)):
        c = text[i]
        if c == "{":
            depth += 1
        elif c == "}":
            depth -= 1
            if depth == 0:
                return text[start:i + 1]
    return None


def preprocessor(text: str) -> list[str]:
    out = []
    for line in text.splitlines():
        s = line.strip()
        if s.startswith("#") and "pragma once" not in s:
            out.append(line)
    return out


def registry() -> dict:
    return json.loads(REG.read_text())


def unit_entries(unit_name: str, reg: dict | None = None) -> list[dict]:
    src = unit_source(unit_name)
    return [e for e in (reg or registry())["functions"] if e["source"] == src]
