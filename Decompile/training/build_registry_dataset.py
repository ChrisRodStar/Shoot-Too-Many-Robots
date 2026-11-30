#!/usr/bin/env python3
"""Build a disassembly -> matching-source dataset from the verified registry.

Every entry in Decompile/config/matched.json is a function whose source has been
compiled with MSVC 2008 and compared byte-for-byte against the retail image, so
the pair (original instructions at that address, source that reproduces them) is
ground truth. That is the cleanest training signal this repository has.

    python3 training/build_registry_dataset.py
    # -> training/data/registry_pairs.jsonl

Each record:

    {
      "id": "0x00401000",
      "address": "0x00401000",
      "size": 27,
      "symbol": "_FUN_00401000",
      "kind": "reloc",
      "flags": [...],
      "relocations": {...},
      "source_file": "src/matched/engine/rand_scale.c",
      "source": "int FUN_00401000(void) { ... }",
      "asm": ["push ebp", "mov ebp,esp", ...],
      "bytes": "5589e5..."
    }

Entries whose source snippet cannot be located are skipped and counted.
"""
from __future__ import annotations

import json
import re
import subprocess
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
DEC = REPO / "Decompile"
IMAGE = REPO / "work/inputs/exe/ShootManyRobots.exe"
REGISTRY = DEC / "config/matched.json"
OUT = REPO / "Decompile/training/data/registry_pairs.jsonl"

OBJDUMP = "objdump"


def image_instructions() -> dict[int, tuple[str, str]]:
    """One objdump pass over the image: address -> (raw bytes, intel text)."""
    res = subprocess.run([OBJDUMP, "-d", "-Mintel", str(IMAGE)],
                         capture_output=True, text=True)
    if res.returncode != 0:
        raise SystemExit(f"objdump failed: {res.stderr.strip()[:300]}")
    out: dict[int, tuple[str, str]] = {}
    line_re = re.compile(r"^\s*([0-9a-f]+):\s+((?:[0-9a-f]{2}\s)+)\s*(.*)$")
    for line in res.stdout.splitlines():
        m = line_re.match(line)
        if not m:
            continue
        addr = int(m.group(1), 16)
        raw = m.group(2).strip().replace("  ", " ")
        text = m.group(3).strip()
        if text:
            out[addr] = (raw, text)
    return out


def extract_source(text: str, names: list[str]) -> str | None:
    """Return the definition of `names` from a source file, braces balanced."""
    for name in names:
        if not name:
            continue
        pat = re.compile(r"(?m)^[^\n]*\b" + re.escape(name) + r"\b")
        m = pat.search(text)
        if not m:
            continue
        start = m.start()
        # Declarations often put the opening brace on the next line; allow a
        # short gap but do not jump over another definition.
        brace = text.find("{", m.end())
        if brace < 0 or brace - m.end() > 240:
            continue
        if ";" in text[m.end():brace]:
            continue
        depth = 0
        for i in range(brace, len(text)):
            c = text[i]
            if c == "{":
                depth += 1
            elif c == "}":
                depth -= 1
                if depth == 0:
                    return text[start:i + 1].strip()
    return None


def main() -> int:
    reg = json.loads(REGISTRY.read_text())
    funcs = reg["functions"]
    insns = image_instructions()
    print(f"image instructions: {len(insns):,}")

    OUT.parent.mkdir(parents=True, exist_ok=True)
    written = skipped = 0
    by_source: dict[str, str] = {}

    with OUT.open("w", encoding="utf-8") as fh:
        for e in funcs:
            addr = int(e["address"], 16)
            size = e["size"]
            src_rel = e["source"]
            if src_rel not in by_source:
                p = DEC / src_rel
                by_source[src_rel] = p.read_text(encoding="utf-8", errors="replace") if p.is_file() else ""
            src_text = by_source[src_rel]

            base = e["symbol"].lstrip("_").split("@", 1)[0]
            names = [base, e["symbol"], f"FUN_{addr:08x}", f"FUN_{addr:08x}".lower()]
            snippet = extract_source(src_text, names)
            if not snippet:
                skipped += 1
                continue

            asm, raw = [], []
            for a in range(addr, addr + size):
                hit = insns.get(a)
                if hit:
                    raw.append(hit[0])
                    asm.append(hit[1])

            rec = {
                "id": e["address"],
                "address": e["address"],
                "size": size,
                "symbol": e["symbol"],
                "kind": e.get("kind", ""),
                "flags": e.get("flags", []),
                "relocations": e.get("relocations", {}),
                "source_file": src_rel,
                "source": snippet,
                "asm": asm,
                "bytes": "".join(raw).replace(" ", ""),
            }
            fh.write(json.dumps(rec, ensure_ascii=False) + "\n")
            written += 1

    print(f"wrote {written:,} pairs to {OUT.relative_to(REPO)} "
          f"({OUT.stat().st_size / 1e6:.1f} MB), skipped {skipped}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
