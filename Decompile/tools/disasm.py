#!/usr/bin/env python3
"""Disassemble original functions from the retail image.

    python3 Decompile/tools/disasm.py 0x008a2530
    python3 Decompile/tools/disasm.py 0x008a2530 0x008a2650
    python3 Decompile/tools/disasm.py --bank bank_0088 --limit 20

Sizes come from build/game/units.json, so this prints exactly the bytes the
matcher compares. Call/jmp targets are annotated with the names recorded in
functions.jsonl, which is usually the fastest way to see what a body is doing.
"""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent                    # Decompile/
REPO = ROOT.parent
IMAGE = REPO / "work/inputs/exe/ShootManyRobots.exe"


def load_banks() -> list[dict]:
    return json.loads((ROOT / "build/game/units.json").read_text())["units"]


def index_functions(banks: list[dict]) -> dict[str, dict]:
    return {f["address"].lower(): f for bank in banks for f in bank["functions"]}


def function_header(addr: str, record: dict) -> str:
    return f"/* {addr}  size {record['size']}  {record['name']} */"


def load_names() -> dict[int, str]:
    names: dict[int, str] = {}
    for line in (ROOT / "build/game/functions.jsonl").read_text().splitlines():
        r = json.loads(line)
        names[int(r["addr"], 16)] = r["name"]
    return names


def disasm(start: int, size: int, names: dict[int, str]) -> str:
    cmd = ["/usr/bin/objdump", "-d",
           f"--start-address=0x{start:x}",
           f"--stop-address=0x{start + size:x}",
           str(IMAGE)]
    res = subprocess.run(cmd, capture_output=True, text=True)
    if res.returncode != 0:
        return f"objdump failed: {res.stderr.strip()}"
    lines = []
    for line in res.stdout.splitlines():
        if not line.startswith(" "):
            continue
        body = line.split("\t", 1)[-1] if "\t" in line else line.strip()
        for tag in ("call", "jmp"):
            idx = body.find(tag + "\t")
            if idx >= 0:
                operand = body[idx + len(tag) + 1:].strip()
                if operand.startswith("0x"):
                    target = int(operand.split()[0], 16)
                    name = names.get(target)
                    if name:
                        body += f"   ; {name}"
                break
        lines.append("  " + body)
    return "\n".join(lines)


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("addresses", nargs="*")
    ap.add_argument("--bank")
    ap.add_argument("--limit", type=int, default=0)
    args = ap.parse_args()

    banks = load_banks()
    wanted = [a.lower() for a in args.addresses]
    if args.bank:
        for unit in banks:
            if unit["name"] == args.bank:
                wanted += [f["address"].lower() for f in unit["functions"]]
    if not wanted:
        ap.error("give at least one address or --bank")
    if args.limit:
        wanted = wanted[: args.limit]

    units = index_functions(banks)
    names = load_names()
    for addr in wanted:
        f = units.get(addr)
        if f is None:
            print(f"{addr}: not a known function", file=sys.stderr)
            continue
        print(function_header(addr, f))
        print(disasm(int(addr, 16), f["size"], names))
        print()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
