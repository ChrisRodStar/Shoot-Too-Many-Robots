#!/usr/bin/env python3
"""OpenRouter credentials: one or more accounts, loaded in one place.

The loop needs more than one free-tier account only because each account has
its own daily cap. Keys are read from, in order:

    OPENROUTER_API_KEY_<LABEL>  one variable per account (preferred)
    OPENROUTER_LABEL_<LABEL>    optional display name for that account
    OPENROUTER_API_KEYS         comma- or newline-separated, labels optional
    OPENROUTER_API_KEY          one key
    work/dev/llm/openrouter.keys legacy: one per line, `label=key`
    work/dev/llm/openrouter.key  legacy: one key

The `.env` files are looked up at the repo root and in `website/` (the
dashboard's own env file). Process env always wins. Labels are only for the
quota report and for pinning a worker to an account; they never leave this
machine.

    python3 Decompile/tools/llm/keys.py          # labels + masked keys
"""
from __future__ import annotations

import os
import re
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
KEYS_FILE = REPO / "work/dev/llm/openrouter.keys"
SINGLE_FILE = REPO / "work/dev/llm/openrouter.key"

ENV_FILES = [
    REPO / ".env",
    REPO / ".env.local",
    REPO / "website" / ".env",
    REPO / "website" / ".env.local",
]

PER_ACCOUNT = re.compile(r"^OPENROUTER_API_KEY_(.+)$", re.IGNORECASE)
LABEL = re.compile(r"^OPENROUTER_LABEL_(.+)$", re.IGNORECASE)


def _read_env_file(path: Path) -> dict[str, str]:
    """Parse KEY=VALUE lines; later files override earlier ones."""
    values: dict[str, str] = {}
    try:
        lines = path.read_text().splitlines()
    except OSError:
        return values
    for raw in lines:
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        if line.startswith("export "):
            line = line[len("export "):].strip()
        name, sep, value = line.partition("=")
        if not sep:
            continue
        value = value.strip().strip('"').strip("'")
        values[name.strip()] = value
    return values


def _env() -> dict[str, str]:
    values: dict[str, str] = {}
    for path in ENV_FILES:
        values.update(_read_env_file(path))
    values.update(os.environ)
    return values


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
    env = _env()
    env_many = (env.get("OPENROUTER_API_KEYS") or "").strip()
    env_one = (env.get("OPENROUTER_API_KEY") or "").strip()
    labels = {
        match.group(1).lower(): value.strip()
        for name, value in env.items()
        if (match := LABEL.match(name)) and value.strip()
    }
    per_account = [
        {
            "label": labels.get(match.group(1).lower(), match.group(1).lower()),
            "key": value.strip(),
        }
        for name, value in env.items()
        if (match := PER_ACCOUNT.match(name)) and value.strip()
    ]
    if per_account:
        entries = per_account
    elif env_many:
        entries = _parse(env_many.replace(",", "\n").splitlines(), "env")
    elif env_one:
        entries = _parse([env_one], "env")
    elif KEYS_FILE.is_file():
        entries = _parse(KEYS_FILE.read_text().splitlines(), "acct")
    elif SINGLE_FILE.is_file():
        entries = _parse([SINGLE_FILE.read_text()], "acct")
    else:
        entries = []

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
        print("no OpenRouter keys: set OPENROUTER_API_KEY_ACCT1 in .env or the "
              "environment")
        return 1
    print(f"{len(keys)} account(s):")
    for entry in keys:
        print(f"  {entry['label']:<12s} {mask(entry['key'])}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
