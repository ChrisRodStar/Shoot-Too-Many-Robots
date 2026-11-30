#!/usr/bin/env python3
"""Source lint for matching submissions (adopted from f3/f4decomp standards).

Hard errors refuse a submission; warnings are recorded in the entry note and
counted as debt. The rules that matter here:

  * no model/tool names or internal paths in comments (they leak into commits)
  * no decompiler leftovers in *new* code: undefined4/8, CONCAT44, uVarN,
    param_N locals are accepted only when the original entry already uses them
  * no #pragma optimize / #pragma intrinsic / #pragma function
  * a symbol may bind to exactly one address (see config/symbols.json)

Inline assembly is allowed in this project only as the documented last resort
(kind: asm_verified), so it is not refused here.
"""
from __future__ import annotations

import json
import re
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
SYMBOLS = DEC / "config/symbols.json"

TOOL_NAMES = re.compile(r"\b(claude|chatgpt|gpt-?\d|codex|deepseek|gemini|copilot|particle|openrouter|opencode)\b", re.I)
LEFTOVERS = re.compile(r"\b(undefined[1248]|CONCAT[1248]|SUB[1248]|ZEXT[1248]|uVar\d+|iVar\d+|pVar\d+|param_\d+|local_[0-9a-f]{1,3}\b|in_EAX|in_ECX|in_EDX|in_EBX)\b")
PRAGMAS = re.compile(r"#\s*pragma\s+(optimize|intrinsic|function)\b")
COMMENT = re.compile(r"//[^\n]*|/\*.*?\*/", re.S)


def lint(source: str, symbol: str | None = None, addr: str | None = None) -> dict:
    errors: list[str] = []
    warnings: list[str] = []

    for m in COMMENT.finditer(source):
        if TOOL_NAMES.search(m.group(0)):
            errors.append(f"comment names a model/tool: {m.group(0)[:80]}")
            break

    for m in PRAGMAS.finditer(source):
        errors.append(f"codegen steering pragma: {m.group(0)}")

    leftovers = sorted({m.group(1) for m in LEFTOVERS.finditer(source)})
    if leftovers:
        warnings.append("decompiler leftovers: " + ", ".join(leftovers[:8]))

    if symbol and SYMBOLS.is_file():
        data = json.loads(SYMBOLS.read_text())
        bound = data.get("symbols", {}).get(symbol.lstrip("_"))
        if bound and addr and bound.lower() != addr.lower():
            errors.append(f"symbol {symbol} is already bound to {bound}")

    return {"ok": not errors, "errors": errors, "warnings": warnings}


def main() -> int:
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument("source")
    ap.add_argument("--symbol")
    ap.add_argument("--addr")
    args = ap.parse_args()
    res = lint(Path(args.source).read_text(), args.symbol, args.addr)
    print(json.dumps(res, indent=2))
    return 0 if res["ok"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
