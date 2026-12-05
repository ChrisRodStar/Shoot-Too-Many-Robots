#!/usr/bin/env python3
"""Standards lint for matching submissions (f4decomp-style: code, not bytes).

The bytes decide whether a body is *correct*; this lint decides whether it is
*acceptable*. Two severities:

  refuse  the function must not enter the registry at all (assembly, codegen
          steering, decompiler leftovers, magic image addresses, type
          redefinitions, duplicate symbols, model names in comments)
  flag    accepted, but recorded as debt (placeholder FUN_ names, raw field
          offsets, the __fastcall dummy-EDX thiscall trick)

Inline assembly used to be allowed as a documented last resort. It is not any
more: `kind: asm_verified` is legacy debt, and new submissions that need
assembly have to find a real C shape or be left unmatched.

    python3 Decompile/tools/match/lint_source.py FILE [--symbol S --addr A]
    python3 Decompile/tools/match/lint_source.py --registry     # audit + numbers
    python3 Decompile/tools/match/lint_source.py --registry --json
"""
from __future__ import annotations

import argparse
import json
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
SYMBOLS = DEC / "config/symbols.json"
REGISTRY = DEC / "config/matched.json"
HEADERS = DEC / "include/rebuild"
REPORT = REPO / "work/dev/reports/standards-report.json"
IMAGE = REPO / "work/inputs/exe/ShootManyRobots.exe"

TOOL_NAMES = re.compile(
    r"\b(claude|chatgpt|gpt-?\d|codex|deepseek|gemini|copilot|particle|openrouter|opencode)\b", re.I)
LEFTOVERS = re.compile(
    r"\b(undefined[1248]|CONCAT[1248]|SUB[1248]|ZEXT[1248]|SEXT[1248]|"
    r"uVar\d+|iVar\d+|pVar\d+|param_\d+|local_[0-9a-f]{1,3}\b|in_[A-Z]{3})\b")
STEERING = re.compile(
    r"#\s*pragma\s+(optimize|intrinsic|function)\b|_ReadWriteBarrier\b|"
    r"__forceinline\b|__declspec\s*\(\s*noinline\s*\)")
ASM = re.compile(r"\b(__asm|_asm)\b|__declspec\s*\(\s*naked\s*\)")
VOLATILE = re.compile(r"\bvolatile\b")
PLACEHOLDER = re.compile(r"\bFUN_[0-9a-fA-F]{6,}\b")
FAKE_THIS = re.compile(r"__fastcall[^;{]*\(\s*[^,)]+,\s*(?:int|unsigned(?:\s+int)?)\s+\w+\s*\)")
MAGIC_OFFSET = re.compile(r"\(\s*(?:char|unsigned char|u8|BYTE)\s*\*\s*\)?\s*\w*\s*\+\s*0x[0-9a-fA-F]+")
COMMENT = re.compile(r"//[^\n]*|/\*.*?\*/", re.S)
TYPE_DEF = re.compile(r"\b(?:class|struct|union|enum(?:\s+class)?)\s+([A-Za-z_]\w*)")
TYPEDEF = re.compile(r"\btypedef\b[^;]*?\b([A-Za-z_]\w*)\s*;")


def _image_range() -> tuple[int, int]:
    """VA span of the code/data we may not hard-code."""
    try:
        sys.path.insert(0, str(DEC / "tools/match"))
        from pe import PE  # noqa: WPS433
        pe = PE(IMAGE)
        lo = min(s.va for s in pe.sections if s.raw_size)
        hi = max(s.va + s.raw_size for s in pe.sections if s.raw_size)
        return lo, hi
    except Exception:
        return 0x00400000, 0x00C00000


def header_type_names() -> set[str]:
    names: set[str] = set()
    if not HEADERS.is_dir():
        return names
    for h in HEADERS.rglob("*.h"):
        text = h.read_text(errors="ignore")
        names.update(TYPE_DEF.findall(text))
        names.update(TYPEDEF.findall(text))
    return names


def _line(text: str, pos: int) -> int:
    return text.count("\n", 0, pos) + 1


def lint(source: str, symbol: str | None = None, addr: str | None = None,
         kind: str | None = None, known_types: set[str] | None = None) -> dict:
    errors: list[str] = []
    warnings: list[str] = []
    rules: list[dict] = []
    lo, hi = _image_range()

    def add(rule: str, severity: str, message: str, line: int | None = None) -> None:
        entry = {"rule": rule, "severity": severity, "message": message}
        if line:
            entry["line"] = line
        rules.append(entry)
        (errors if severity == "refuse" else warnings).append(
            f"{rule}: {message}" + (f" (line {line})" if line else ""))

    if ASM.search(source):
        m = ASM.search(source)
        add("Q2", "refuse", "inline/naked assembly", _line(source, m.start()))
    if STEERING.search(source):
        m = STEERING.search(source)
        add("Q1", "refuse", f"codegen steering: {m.group(0)[:40]}", _line(source, m.start()))
    if VOLATILE.search(source):
        m = VOLATILE.search(source)
        add("Q1", "refuse", "volatile", _line(source, m.start()))

    leftovers = sorted({m.group(1) for m in LEFTOVERS.finditer(source)})
    if leftovers:
        add("Q3", "refuse", "decompiler leftovers: " + ", ".join(leftovers[:8]))

    for m in COMMENT.finditer(source):
        if TOOL_NAMES.search(m.group(0)):
            add("Q10", "refuse", "comment names a model/tool", _line(source, m.start()))
            break

    for m in re.finditer(r"\b0x0([0-9a-fA-F]{6,7})\b", source):
        value = int(m.group(0), 16)
        if lo <= value < hi:
            add("Q12", "refuse", f"hard-coded image address {m.group(0)}",
                _line(source, m.start()))
            break

    if known_types:
        for rx in (TYPE_DEF, TYPEDEF):
            for m in rx.finditer(source):
                if m.group(1) in known_types:
                    add("Q5", "refuse",
                        f"redefines type {m.group(1)} from include/rebuild",
                        _line(source, m.start()))
                    break

    m = PLACEHOLDER.search(source)
    if m:
        add("Q9", "flag", "placeholder function name", _line(source, m.start()))
    m = FAKE_THIS.search(source)
    if m:
        add("Q13", "flag", "thiscall faked with __fastcall dummy EDX argument",
            _line(source, m.start()))
    m = MAGIC_OFFSET.search(source)
    if m:
        add("Q4", "flag", "raw field offset instead of a named field",
            _line(source, m.start()))

    if symbol and SYMBOLS.is_file():
        data = json.loads(SYMBOLS.read_text())
        bound = data.get("symbols", {}).get(symbol.lstrip("_"))
        if bound and addr and bound.lower() != addr.lower():
            add("Q6", "refuse", f"symbol {symbol} already bound to {bound}")

    return {"ok": not errors, "errors": errors, "warnings": warnings,
            "rules": rules}


def audit(as_json: bool) -> int:
    reg = json.loads(REGISTRY.read_text())
    entries = reg["functions"]
    known = header_type_names()
    cache: dict[str, dict] = {}
    per_rule: Counter = Counter()
    per_rule_bytes: Counter = Counter()
    clean_bytes = flagged_bytes = refused_bytes = 0
    clean = flagged = refused = 0
    refused_kind: Counter = Counter()

    for e in entries:
        path = DEC / e["source"]
        key = str(path)
        if key not in cache:
            try:
                text = path.read_text(encoding="utf-8", errors="replace")
            except OSError:
                text = ""
            cache[key] = lint(text, e.get("symbol"), e.get("address"),
                              e.get("kind"), known)
        res = cache[key]
        size = e.get("size", 0)
        refusals = [r for r in res["rules"] if r["severity"] == "refuse"]
        flags = [r for r in res["rules"] if r["severity"] == "flag"]
        if refusals:
            refused += 1
            refused_bytes += size
            refused_kind[e.get("kind", "?")] += 1
            for r in refusals:
                per_rule[r["rule"]] += 1
                per_rule_bytes[r["rule"]] += size
        elif flags:
            flagged += 1
            flagged_bytes += size
            for r in flags:
                per_rule[r["rule"]] += 1
                per_rule_bytes[r["rule"]] += size
        else:
            clean += 1
            clean_bytes += size

    total_bytes = clean_bytes + flagged_bytes + refused_bytes
    out_of_unit = [e for e in entries
                   if not e.get("source", "").startswith("src/rebuild/")]
    report = {
        "entries": len(entries),
        "total_bytes": total_bytes,
        "clean": {"entries": clean, "bytes": clean_bytes},
        "flagged": {"entries": flagged, "bytes": flagged_bytes},
        "refused": {"entries": refused, "bytes": refused_bytes},
        "out_of_unit": {"entries": len(out_of_unit),
                        "bytes": sum(e.get("size", 0) for e in out_of_unit)},
        "refused_by_kind": dict(refused_kind.most_common()),
        "rules": {k: {"entries": per_rule[k], "bytes": per_rule_bytes[k]}
                  for k in per_rule},
    }
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")

    if as_json:
        print(json.dumps(report, indent=2))
        return 0

    print(f"standards audit  ({len(entries)} entries, {total_bytes:,} bytes)")
    print(f"  clean    {clean:>6}  {clean_bytes:>8,} bytes  "
          f"{100*clean_bytes/max(1,total_bytes):5.1f}%")
    print(f"  flagged  {flagged:>6}  {flagged_bytes:>8,} bytes  (code, but debt)")
    print(f"  refused  {refused:>6}  {refused_bytes:>8,} bytes  (not acceptable code)")
    print(f"  out of unit {report['out_of_unit']['entries']:>6}  "
          f"{report['out_of_unit']['bytes']:>8,} bytes  "
          f"(not in a unit file; move into src/rebuild/<Unit>)")
    print("  refused by kind: " + ", ".join(f"{k} {v}" for k, v in refused_kind.most_common(6)))
    print("  top rules:")
    for rule, n in per_rule.most_common(8):
        print(f"    {rule:<4} {n:>6} entries  {per_rule_bytes[rule]:>8,} bytes")
    print(f"  report: {REPORT.relative_to(REPO)}")
    return 0


def main() -> int:
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("source", nargs="?")
    ap.add_argument("--symbol")
    ap.add_argument("--addr")
    ap.add_argument("--kind")
    ap.add_argument("--registry", action="store_true", help="audit the whole registry")
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    if args.registry:
        return audit(args.json)
    if not args.source:
        ap.error("give a source file or --registry")
    res = lint(Path(args.source).read_text(errors="replace"),
               args.symbol, args.addr, args.kind, header_type_names())
    print(json.dumps(res, indent=2))
    return 0 if res["ok"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
