#!/usr/bin/env python3
"""Check recovered offsets and sizes in an object produced by MSVC 2008 x86."""
from __future__ import annotations

import argparse
import json
import re
import struct
import sys
import tempfile
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
sys.path.insert(0, str(DEC / "tools/match"))

from cache import compile_repo  # noqa: E402
from coff import Coff  # noqa: E402
from settings import compiler_flags  # noqa: E402


TYPE = re.compile(r"[A-Za-z_]\w*(?:::[A-Za-z_]\w*)*")
FIELD = re.compile(r"[A-Za-z_]\w*")


def expectation(raw: str, pattern: re.Pattern) -> tuple[str, int]:
    name, _, value = raw.partition("=")
    try:
        expected = int(value, 0)
    except ValueError:
        expected = -1
    if not pattern.fullmatch(name) or expected < 0:
        raise SystemExit(f"expected NAME=0xOFFSET or NAME=SIZE, got {raw!r}")
    return name, expected


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--header", action="append", required=True,
                    help="header as spelled in the source include, repeatable")
    ap.add_argument("--type", help="type used by --offset, e.g. ComboInfo")
    ap.add_argument("--offset", action="append", default=[], metavar="FIELD=BYTES")
    ap.add_argument("--size", action="append", default=[], metavar="TYPE=BYTES")
    ap.add_argument("--unit", help="inherit this unit's registered compiler flags")
    ap.add_argument("--flags", help="override the compiler flags, comma separated")
    args = ap.parse_args()
    if args.offset and not TYPE.fullmatch(args.type or ""):
        ap.error("--offset needs a C++ type name in --type")
    if not args.offset and not args.size:
        ap.error("supply an evidenced --offset or --size")
    if any(re.search(r'["\r\n]', header) for header in args.header):
        ap.error("header must be a single include path")

    checks = [(f"{args.type}::{field}", f"offsetof({args.type}, {field})", expected)
              for field, expected in (expectation(raw, FIELD) for raw in args.offset)]
    checks += [(f"sizeof({name})", f"sizeof({name})", expected)
               for name, expected in (expectation(raw, TYPE) for raw in args.size)]
    registry = json.loads((DEC / "config/matched.json").read_text())
    unit_source = f"src/rebuild/{args.unit}" if args.unit else None
    flags = compiler_flags(Path("layout.cpp"), args.flags, registered=registry,
                           unit_source=unit_source)
    scratch = REPO / "work/dev/scratch"
    scratch.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="layout-", dir=scratch) as tmp:
        source = Path(tmp) / "layout.cpp"
        includes = "\n".join(f'#include "{header}"' for header in args.header)
        values = ", ".join(expr for _, expr, _ in checks)
        source.write_text(f'#include <stddef.h>\n{includes}\n'
                          f'extern "C" unsigned smr_layout[] = {{ sizeof(void *), {values} }};\n',
                          encoding="utf-8")
        obj, _ = compile_repo(source.relative_to(REPO).as_posix(), flags,
                              obj_name=source.parent.name)
        coff = Coff.load(obj)

    sym = next(sym for sym in coff.symbols if sym.name == "_smr_layout" and sym.section > 0)
    pointer, *actual = struct.unpack_from(f"<{len(checks) + 1}I",
                                          coff.sections[sym.section - 1].data, sym.value)
    if coff.machine != 0x14c or pointer != 4:
        raise SystemExit(f"expected x86 COFF with 4-byte pointers, got {coff.machine:#x} / {pointer}")
    passed = True
    for (label, _, expected), found in zip(checks, actual):
        equal = expected == found
        passed &= equal
        print(f"{'OK' if equal else 'MISMATCH'} {label}: expected {expected:#x}, got {found:#x}")
    return 0 if passed else 1


if __name__ == "__main__":
    raise SystemExit(main())
