#!/usr/bin/env python3
"""Assemble a completed inferred unit into one real translation unit.

This is the f3/f4decomp migration step in miniature: functions that were
matched in worker shards are moved, source text and all, into
``src/rebuild/<Unit>.cpp``; the registry entries are repointed at that file and
the full verifier decides whether the move is byte-safe. On failure everything
is rolled back.

    python3 Decompile/tools/rebuild/unit_assembly.py --unit GMatrix2D.cpp
    python3 Decompile/tools/rebuild/unit_assembly.py --unit GMatrix2D.cpp --dry-run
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
UNITS = DEC / "config/units.json"
REG = DEC / "config/matched.json"
TARGET = DEC / "src/rebuild"
VERIFY = DEC / "tools/match/verify.py"

sys.path.insert(0, str(Path(__file__).resolve().parent))
import unitfile  # noqa: E402


def extract_function(text: str, base: str) -> str | None:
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


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--unit", required=True, help="inferred unit name, e.g. GMatrix2D.cpp")
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()

    units = json.loads(UNITS.read_text())["units"]
    unit = next((u for u in units if u["name"] == args.unit), None)
    if not unit:
        print(f"unknown unit {args.unit}", file=sys.stderr)
        return 1

    reg = json.loads(REG.read_text())
    reg_by_addr = {e["address"].lower(): e for e in reg["functions"]}
    members = [reg_by_addr[a.lower()] for a in unit["functions"] if a.lower() in reg_by_addr]
    debt = [e for e in members if e.get("kind") in unitfile.DEBT_KINDS]
    if debt:
        print(f"{args.unit}: skipping {len(debt)} legacy debt entries "
              f"(asm/funclet/thunk) — a unit is C source only")
        members = [e for e in members if e.get("kind") not in unitfile.DEBT_KINDS]
    if not members:
        print(f"{args.unit}: no C functions to assemble yet")
        return 0

    target_rel = unitfile.unit_source(args.unit)
    target = DEC / target_rel
    if any(e["source"] == target_rel for e in members):
        print(f"{args.unit}: already assembled at {target_rel}")
        return 0

    includes: list[str] = []
    snippets: list[str] = []
    for e in sorted(members, key=lambda m: m["address"].lower()):
        src = DEC / e["source"]
        if not src.is_file():
            print(f"missing source {src}", file=sys.stderr)
            return 1
        text = src.read_text(encoding="utf-8", errors="replace")
        base = e["symbol"].lstrip("_@").split("@", 1)[0]
        body = extract_function(text, base)
        if not body:
            print(f"could not extract {e['symbol']} from {e['source']}", file=sys.stderr)
            return 1
        for line in preprocessor(text):
            if line not in includes:
                includes.append(line)
        snippets.append(f"/* {e['address']} {e['size']}B {e['symbol']} */\n{body}\n")

    content = (f"/* Rebuilt unit inferred as {args.unit}.\n"
               f" * Assembled from worker shards by tools/rebuild/unit_assembly.py;\n"
               f" * every entry below still verifies byte-identically. */\n\n"
               + "\n".join(includes) + "\n\n" + "\n".join(snippets))

    if args.dry_run:
        print(content[:4000])
        print(f"\n-- would write {target_rel}, repoint {len(members)} entries")
        return 0

    backup = REG.read_text()
    created = False
    try:
        TARGET.mkdir(parents=True, exist_ok=True)
        if not target.exists():
            created = True
        target.write_text(content, encoding="utf-8")
        for e in members:
            e["source"] = target_rel
        REG.write_text(json.dumps(reg, indent=2) + "\n")
        check = subprocess.run([sys.executable, str(VERIFY)],
                               capture_output=True, text=True)
        if check.returncode != 0:
            print(check.stdout[-2000:], file=sys.stderr)
            raise RuntimeError("verification failed; rolling back")
    except BaseException as exc:  # noqa: BLE001
        REG.write_text(backup)
        if created and target.exists():
            target.unlink()
        print(f"rolled back: {exc}", file=sys.stderr)
        return 1

    print(f"assembled {len(members)} functions into {target_rel}; registry green")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
