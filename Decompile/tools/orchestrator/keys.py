#!/usr/bin/env python3
"""OpenRouter credentials: one or more accounts, loaded in one place.

The loop needs more than one free-tier account only because each account has
its own daily cap. Keys are read from, in order:

    $OPENROUTER_API_KEYS      comma- or newline-separated, labels optional
    work/dev/openrouter.keys  one per line, `label=key` or a bare key
    work/dev/openrouter.key   one key, the original single-account file
    $OPENROUTER_API_KEY       one key

Labels are only for the quota report and for pinning a worker to an account;
they never leave this machine. The files live under `work/` and are ignored.

    python3 Decompile/tools/orchestrator/keys.py          # labels + masked keys
"""
from __future__ import annotations

import os
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
KEYS_FILE = REPO / "work/dev/openrouter.keys"
SINGLE_FILE = REPO / "work/dev/openrouter.key"


def _parse(lines: list[str], prefix: str) -> list[dict]:
    out: list[dict] = []
    for index, raw in enumerate(lines, 1):
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        label, sep, key = line.partition("=")
        if not sep:
            label, key = f"{prefix}-{index}", line
        key = key.strip()
        if key:
            out.append({"label": label.strip() or f"{prefix}-{index}", "key": key})
    return out


def load_keys() -> list[dict]:
    """Every configured account, deduplicated by key, first label wins."""
    env_many = os.environ.get("OPENROUTER_API_KEYS", "").strip()
    if env_many:
        entries = _parse(env_many.replace(",", "\n").splitlines(), "env")
    elif KEYS_FILE.is_file():
        entries = _parse(KEYS_FILE.read_text().splitlines(), "acct")
    elif SINGLE_FILE.is_file():
        entries = _parse([SINGLE_FILE.read_text()], "acct")
    else:
        entries = _parse([os.environ.get("OPENROUTER_API_KEY", "")], "env")

    seen: set[str] = set()
    unique: list[dict] = []
    for entry in entries:
        if entry["key"] in seen:
            continue
        seen.add(entry["key"])
        unique.append(entry)
    return unique


def mask(key: str) -> str:
    if len(key) <= 10:
        return "*" * len(key)
    return f"{key[:7]}...{key[-4:]}"


def main() -> int:
    keys = load_keys()
    if not keys:
        print("no OpenRouter keys: write work/dev/openrouter.keys or set "
              "OPENROUTER_API_KEYS")
        return 1
    print(f"{len(keys)} account(s):")
    for entry in keys:
        print(f"  {entry['label']:<12s} {mask(entry['key'])}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
