#!/usr/bin/env python3
"""Submit several bodies from one unit source in one command.

This is a thin batch wrapper around ``submit.py``. It exists to keep a model
session from spending one request per function: write or generate the candidate
bodies, list their addresses in a manifest, then run this once.

    python3 Decompile/tools/match/submit_batch.py \
        --source Decompile/src/rebuild/game/Player.cpp \
        --tag player-batch --manifest work/dev/scratch/batch.json --merge

New work must use a named class/subsystem unit with a shared header; legacy
``misc/`` units are frozen and refused by submit/merge.

The manifest is either an object mapping address to a symbol string or a
settings object, or a list of objects with an ``addr`` key:

    {
      "0x00796a40": "?FUN_00796a40@C00796a40@@QAEXPAUVunassigned0064@@@Z",
      "0x007969b0": {"relocations": {"_d_007969b0": "0x00a1..."}},
      "0x00796b20": {"kind": "function"}
    }

A symbol can be omitted when the compiler already produces the indexed name.
``--merge`` merges the fragment after all entries are submitted. Mismatches are
normal results and do not make the command fail; use a single ``submit.py`` run
on one address when a full first-difference report is needed.
"""
from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
SUBMIT = HERE / "submit.py"
MERGE = HERE / "merge.py"

RESULT_LINE = re.compile(
    r"^(MATCH|MISMATCH|UNRESOLVED|MISSING|REFUSED|ERROR)\b")
ALLOWED_KEYS = {"addr", "symbol", "relocations", "kind"}


def load_manifest(path: Path) -> list[dict]:
    """Read and validate a batch manifest into a list of entries."""
    try:
        raw = json.loads(path.read_text(encoding="utf-8"))
    except (OSError, ValueError) as exc:
        raise SystemExit(f"cannot read manifest {path}: {exc}") from None

    if isinstance(raw, dict):
        items = []
        for addr, spec in raw.items():
            if isinstance(spec, str):
                spec = {"symbol": spec}
            if not isinstance(spec, dict):
                raise SystemExit(
                    f"manifest {addr}: expected a symbol string or an object")
            items.append({"addr": addr, **spec})
    elif isinstance(raw, list):
        items = raw
    else:
        raise SystemExit("manifest must be an address->settings object or a list")
    if not items:
        raise SystemExit("manifest is empty")

    entries: list[dict] = []
    seen: set[str] = set()
    for index, item in enumerate(items):
        if not isinstance(item, dict) or "addr" not in item:
            raise SystemExit(f"manifest entry {index}: expected an object with 'addr'")
        unknown = set(item) - ALLOWED_KEYS
        if unknown:
            raise SystemExit(
                f"manifest entry {item.get('addr')!r}: unknown keys "
                f"{', '.join(sorted(unknown))}")
        addr = str(item["addr"]).strip().lower()
        if not re.fullmatch(r"0x[0-9a-f]{1,8}", addr):
            raise SystemExit(f"manifest entry {item.get('addr')!r}: invalid address")
        addr = f"0x{int(addr, 16):08x}"
        if addr in seen:
            raise SystemExit(f"manifest repeats address {addr}")
        seen.add(addr)
        entry = {"addr": addr}
        for key in ("symbol", "kind"):
            if key in item and item[key] is not None:
                if not isinstance(item[key], str):
                    raise SystemExit(f"manifest {addr}: {key} must be a string")
                entry[key] = item[key]
        if "relocations" in item and item["relocations"] is not None:
            relocs = item["relocations"]
            if isinstance(relocs, dict):
                entry["relocations"] = json.dumps(relocs)
            elif isinstance(relocs, str):
                entry["relocations"] = relocs
            else:
                raise SystemExit(
                    f"manifest {addr}: relocations must be an object or filename")
        entries.append(entry)
    return entries


def build_command(args: argparse.Namespace, entry: dict) -> list[str]:
    cmd = [sys.executable, str(SUBMIT), "--quiet",
           "--addr", entry["addr"], "--source", args.source]
    if args.check:
        cmd.append("--check")
    if args.candidate:
        cmd.append("--candidate")
    if args.tag:
        cmd += ["--tag", args.tag]
    if args.flags:
        cmd += ["--flags", args.flags]
    if args.allow_registered:
        cmd.append("--allow-registered")
    for include in args.include:
        cmd += ["--include", include]
    cmd += ["--kind", entry.get("kind", args.kind)]
    if "symbol" in entry:
        cmd += ["--symbol", entry["symbol"]]
    if "relocations" in entry:
        cmd += ["--relocations", entry["relocations"]]
    return cmd


def summarize_output(output: str) -> tuple[str, list[str]]:
    """Return the result status and concise report lines for one submit."""
    lines = [line for line in output.strip().splitlines() if line.strip()]
    result = []
    status = "ERROR"
    for line in lines:
        match = RESULT_LINE.match(line)
        if match:
            status = match.group(1)
            result.append(line)
            break
    if status == "MISMATCH":
        score = next((line.strip() for line in lines
                      if line.strip().startswith("score ")), "")
        if score:
            result.append("  " + score)
    if not result:
        detail = lines[-1] if lines else "submit produced no output"
        result.append(f"ERROR: {detail[:400]}")
    return status, result


def merge_fragment(tag: str) -> int:
    res = subprocess.run(
        [sys.executable, str(MERGE), "--tag", tag],
        cwd=ROOT, capture_output=True, text=True)
    output = (res.stdout + res.stderr).strip()
    lines = [line for line in output.splitlines() if line.strip()]
    for line in lines:
        if any(word in line for word in (
                "new entries", "registry now has", "nothing to merge",
                "refusing", "failed", "restored")):
            print(line)
    if res.returncode != 0:
        print(output[-2500:], file=sys.stderr)
    return res.returncode


def main() -> int:
    ap = argparse.ArgumentParser(
        description=__doc__,
        formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--source", required=True,
                    help="unit source file (repo-relative or absolute)")
    ap.add_argument("--tag", help="fragment name in work/dev/fragments")
    ap.add_argument("--manifest", required=True, type=Path,
                    help="JSON map/list of addresses and optional settings")
    ap.add_argument("--kind", default="function")
    ap.add_argument("--flags", help="comma separated; defaults to the registered unit flags")
    ap.add_argument("--include", action="append", default=[],
                    help="prepend an include directory, repeatable")
    ap.add_argument("--candidate", action="store_true",
                    help="candidate mode: bodies are not in the unit file yet")
    ap.add_argument("--check", action="store_true",
                    help="compare only; write no fragment")
    ap.add_argument("--allow-registered", action="store_true")
    ap.add_argument("--merge", action="store_true",
                    help="run merge.py --tag TAG after submitting matches")
    ap.add_argument("--verbose", action="store_true",
                    help="print full failure detail for non-matches")
    args = ap.parse_args()
    if args.check and args.candidate:
        ap.error("use --check or --candidate")
    if not args.check and not args.tag:
        ap.error("--tag is required when writing a fragment")
    if args.merge and (args.check or not args.tag):
        ap.error("--merge needs a fragment (omit --check and pass --tag)")

    entries = load_manifest(args.manifest)
    counts = {"MATCH": 0, "mismatch": 0, "error": 0}
    for entry in entries:
        res = subprocess.run(build_command(args, entry), cwd=ROOT,
                             capture_output=True, text=True)
        output = res.stdout + res.stderr
        status, report = summarize_output(output)
        if status == "MATCH":
            counts["MATCH"] += 1
            print(report[0])
        elif status in {"MISMATCH", "UNRESOLVED", "MISSING"}:
            counts["mismatch"] += 1
            print(report[0])
            if args.verbose:
                print("\n".join(output.strip().splitlines()[1:]))
            elif len(report) > 1:
                print(report[1])
        else:
            counts["error"] += 1
            print(f"{entry['addr']} {report[0]}")
            if args.verbose:
                print("\n".join(output.strip().splitlines()[1:]))

    print(f"batch: {counts['MATCH']} matched, {counts['mismatch']} mismatched, "
          f"{counts['error']} errors (of {len(entries)})")
    if not args.check and counts["MATCH"]:
        print(f"fragment: work/dev/fragments/{args.tag}.json")
        if args.merge:
            return merge_fragment(args.tag)
    return 0 if counts["error"] == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
