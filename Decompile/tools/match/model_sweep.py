#!/usr/bin/env python3
"""Generate match candidates with the served big model and gate them.

The model is a candidate generator, not an oracle: every source it writes is
compiled with the original MSVC 2008 toolchain and only byte-identical bodies
reach a fragment (via ``submit.py``, which is the only writer).

    # a handful of addresses
    python3 Decompile/tools/match/model_sweep.py --addr 0x006f4b10 --variants 4

    # see what the model writes without touching fragments
    python3 Decompile/tools/match/model_sweep.py --addr ... --dry-run

Endpoint defaults to http://127.0.0.1:8000/v1 model smr-big; override with
SMR_BIGMODEL_URL / SMR_BIGMODEL_NAME. The endpoint is external; the training
loop is archived in the external `~/Documents/Shoot Many Robots Legacy/training/`.
"""
from __future__ import annotations

import argparse
import os
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from functools import lru_cache
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
sys.path.insert(0, str(DEC / "tools" / "llm"))
sys.path.insert(0, str(DEC / "tools"))

from disasm import disasm as disassemble, function_header, index_functions, load_banks, load_names  # noqa: E402
from llm import chat as llm_chat, openrouter_model, provider  # noqa: E402

SCRATCH = REPO / "work/dev/scratch/modelgen"
URL = os.environ.get("SMR_BIGMODEL_URL", "http://127.0.0.1:8000/v1")
MODEL = os.environ.get("SMR_BIGMODEL_NAME", "smr-big")

SYSTEM = (
    "You reconstruct Microsoft Visual C++ 2008 source from x86 disassembly. "
    "Put the complete function in one ```c fenced block and nothing else; no prose outside it. "
    "It must compile with MSVC 2008 (/O2 /TC /MD) and produce exactly the given bytes."
)

CONVENTIONS = """Toolchain facts for this image:
- /O2, x86-32, MSVC 2008 SP1 (cl 15.00.30729.01).
- ECX holds `this`; EDX holds the second argument; the callee pops nothing for
  __thiscall/__fastcall, so `ret` at the end is expected.
- A free function can be given the `this` pointer in ECX with:
      void __fastcall FUN_xxxx(void *self, int unused)
  (the unused EDX argument is harmless when the body does not read EDX).
- Absolute addresses in the disassembly are literal immediates or retail
  addresses; write them as integer literals / pointer casts.
"""


def chat(messages: list[dict], max_tokens: int = 400, temperature: float = 0.7) -> str:
    return llm_chat(messages, max_tokens=max_tokens, temperature=temperature)


def extract_code(text: str) -> str:
    if "```" in text:
        for chunk in text.split("```")[1::2]:
            body = chunk.split("\n", 1)[1] if "\n" in chunk else chunk
            if "{" in body:
                return body.strip()
    return text.strip()


def rename(source: str, name: str) -> str:
    m = re.search(r"\b([A-Za-z_]\w*)\s*\([^;{]*\)\s*\{", source)
    if m and m.group(1) != name:
        source = re.sub(r"\b" + re.escape(m.group(1)) + r"\b", name, source, count=1)
    return source


@lru_cache(maxsize=1)
def disassembly_index() -> tuple[dict, dict]:
    return index_functions(load_banks()), load_names()


def disasm(addr: str) -> tuple[str, list[str]]:
    units, names = disassembly_index()
    addr = addr.lower()
    record = units.get(addr)
    if record is None:
        return "", []
    output = disassemble(int(addr, 16), record["size"], names)
    return function_header(addr, record), [
        line.strip() for line in output.splitlines() if line.startswith("  ")]


def prompt_for(addr: str, header: str, body: list[str]) -> list[dict]:
    user = (
        f"Target: {addr}, function symbol FUN_{addr[2:].lower()}\n"
        f"{header}\n"
        f"Disassembly (Intel syntax):\n" + "\n".join(body) + "\n\n"
        "Write the source for this function. Keep the symbol name "
        f"FUN_{addr[2:].lower()}. Do not add includes or helpers unless the body "
        "calls something.\n\n" + CONVENTIONS
    )
    return [{"role": "system", "content": SYSTEM}, {"role": "user", "content": user}]


def try_candidate(addr: str, source: str, tag: str, dry_run: bool) -> tuple[bool, str]:
    name = f"FUN_{addr[2:].lower()}"
    src = rename(extract_code(source), name)
    SCRATCH.mkdir(parents=True, exist_ok=True)
    path = SCRATCH / f"{addr}_{tag}.c"
    path.write_text(src + "\n")
    if dry_run:
        return False, "dry-run"
    res = subprocess.run(
        [sys.executable, str(DEC / "tools/match/submit.py"),
         "--addr", addr, "--source", str(path.relative_to(REPO)),
         "--tag", tag, "--kind", "model", "--candidate"],
        capture_output=True, text=True, cwd=REPO,
    )
    out = (res.stdout + res.stderr).strip()
    ok = out.startswith("MATCH") or "\nMATCH" in out
    first = next((l for l in out.splitlines() if l.strip()), "")
    return ok, first


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--addr", action="append", default=[])
    ap.add_argument("--variants", type=int, default=3)
    ap.add_argument("--tag", default="model")
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()

    addrs = list(args.addr)
    if not addrs:
        print("no addresses", file=sys.stderr)
        return 2

    where = (f"{URL} ({MODEL})" if provider() == "local"
             else f"OpenRouter ({openrouter_model()})")
    print(f"{len(addrs)} targets x {args.variants} variants -> {where}")
    matched = []
    for addr in addrs:
        header, body = disasm(addr)
        if not body:
            print(f"{addr}  no disassembly")
            continue
        msgs = prompt_for(addr, header, body)
        with ThreadPoolExecutor(max_workers=args.variants) as pool:
            answers = list(pool.map(lambda _: chat(msgs), range(args.variants)))
        hits = []
        for i, ans in enumerate(answers):
            tag = f"{args.tag}-{addr[2:]}-{i}"
            ok, note = try_candidate(addr, ans, tag, args.dry_run)
            if ok:
                hits.append(tag)
        status = "MATCH" if hits else "miss"
        print(f"{addr}  {status}" + (f"  ({', '.join(hits)})" if hits else ""))
        if hits:
            matched.append(addr)

    print(f"\n{len(matched)}/{len(addrs)} targets matched")
    if matched:
        print("merge with: python3 Decompile/tools/match/merge.py --tag <tag>")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
