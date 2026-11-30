#!/usr/bin/env python3
"""Ask the served big model to name a unit's unnamed functions, from evidence.

For every `FUN_<addr>` in the unit it sends the disassembly (calls annotated),
the Ghidra signature, callees and string references, and asks for a name with a
confidence and the evidence used. Output is a suggestion file, not a rename:
names only become real when they are corroborated and applied upstream.

    python3 Decompile/tools/rebuild/name_suggest.py --unit GMatrix2D.cpp
    python3 Decompile/tools/rebuild/name_suggest.py --unit GMatrix2D.cpp --limit 20

Endpoint defaults to the tunnelled server: see Decompile/training/BIGMODEL.md.
"""
from __future__ import annotations

import argparse
import json
import os
import re
import subprocess
import sys
import urllib.request
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
UNITS = DEC / "config/units.json"
FUNCS = DEC / "build/game/functions.jsonl"
URL = os.environ.get("SMR_BIGMODEL_URL", "http://127.0.0.1:8000/v1")
MODEL = os.environ.get("SMR_BIGMODEL_NAME", "smr-big")

SYSTEM = (
    "You are reverse engineering Microsoft Visual C++ 2008 x86-32 code. "
    "You name functions from their disassembly. Be conservative: if the "
    "evidence does not support a name, say unknown. Answer with JSON only."
)


def chat(text: str) -> str:
    body = {"model": MODEL, "messages": [
        {"role": "system", "content": SYSTEM},
        {"role": "user", "content": text}],
        "max_tokens": 250, "temperature": 0.0,
        "chat_template_kwargs": {"enable_thinking": False}}
    req = urllib.request.Request(URL.rstrip("/") + "/chat/completions",
                                 data=json.dumps(body).encode(),
                                 headers={"Content-Type": "application/json"})
    with urllib.request.urlopen(req, timeout=180) as r:
        return json.load(r)["choices"][0]["message"]["content"]


def disasm(addr: str, limit: int = 26) -> str:
    out = subprocess.run([sys.executable, str(DEC / "tools/disasm.py"), addr],
                         capture_output=True, text=True, cwd=REPO).stdout
    body = [l.rstrip() for l in out.splitlines() if l.startswith("  ")]
    return "\n".join(body[:limit])


def parse(text: str) -> dict:
    m = re.search(r"\{.*\}", text, re.S)
    if not m:
        return {"name": "unknown", "confidence": "unknown", "evidence": "unparseable"}
    try:
        d = json.loads(m.group(0))
    except Exception:
        return {"name": "unknown", "confidence": "unknown", "evidence": "unparseable"}
    name = str(d.get("name", "unknown")).strip()
    conf = str(d.get("confidence", "unknown")).strip().lower()
    if conf not in ("high", "medium", "low", "unknown"):
        conf = "unknown"
    return {"name": name, "confidence": conf, "evidence": str(d.get("evidence", ""))[:300]}


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--unit", required=True, help="unit name from config/units.json")
    ap.add_argument("--out", default=None)
    ap.add_argument("--limit", type=int, default=0, help="0 = every unnamed function")
    ap.add_argument("--concurrency", type=int, default=8)
    args = ap.parse_args()

    unit = next((u for u in json.loads(UNITS.read_text())["units"]
                 if u["name"] == args.unit), None)
    if unit is None:
        raise SystemExit(f"no unit {args.unit!r} in {UNITS}")
    rows = {("0x" + r["addr"].lower()): r
            for r in (json.loads(l) for l in FUNCS.read_text().splitlines())}
    targets = [a for a in unit["functions"] if rows.get(a.lower(), {}).get("name", "").startswith("FUN_")]
    if args.limit:
        targets = targets[:args.limit]

    known = sorted({r["name"] for a in unit["functions"]
                    if not rows.get(a.lower(), {}).get("name", "").startswith("FUN_")
                    for r in [rows[a.lower()]] if r.get("name")})

    def work(addr: str) -> dict:
        r = rows[addr.lower()]
        prompt = (
            f"Unit: {args.unit}\n"
            f"Known members/neighbours: {', '.join(known[:25])}\n"
            f"Function: {r['name']}, address {addr}, size {r['size']} bytes\n"
            f"Ghidra signature: {r.get('signature', '')}\n"
            f"Callees: {', '.join(r.get('calls') or []) or 'none'}\n"
            f"Strings: {', '.join(r.get('strings') or []) or 'none'}\n"
            f"Disassembly:\n{disasm(addr)}\n\n"
            'Reply as JSON: {"name": "<proposed C++ name>", "confidence": '
            '"high|medium|low|unknown", "evidence": "<what in the disassembly '
            'supports it>"}'
        )
        res = parse(chat(prompt))
        return {"address": addr, "size": r["size"], "current": r["name"], **res}

    with ThreadPoolExecutor(max_workers=args.concurrency) as pool:
        out = list(pool.map(work, targets))

    out_path = Path(args.out) if args.out else REPO / "work/dev" / f"name_suggestions_{args.unit.replace('.', '_')}.json"
    out_path.parent.mkdir(parents=True, exist_ok=True)
    out_path.write_text(json.dumps({"unit": args.unit, "known": known,
                                    "suggestions": out}, indent=2) + "\n")

    def count(c: str) -> int:
        return sum(1 for r in out if r["confidence"] == c)

    print(f"{len(out)} unnamed functions -> {out_path}")
    print(f"high {count('high')}  medium {count('medium')}  low {count('low')}  unknown {count('unknown')}")
    for r in out:
        if r["confidence"] in ("high", "medium"):
            print(f"  {r['address']}  {r['name']:<32} {r['confidence']:<6} {r['evidence'][:80]}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
