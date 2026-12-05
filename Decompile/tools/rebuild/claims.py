#!/usr/bin/env python3
"""Unit claims: one session owns one unit until it releases or commits it.

The dirty-file guard in `start.py` only sees the current working tree, so two
sessions in separate checkouts can pick the same unit. A claim is a small JSON
file in the shared state directory (see `state.py`) that names the owner and
expires after a few hours, so a crashed session does not block a unit forever.

Claims live next to the primary checkout, not inside this checkout's `work/`,
so a linked worktree sees the same claims as everyone else.

    python3 Decompile/tools/rebuild/claims.py                 # active claims
    python3 Decompile/tools/rebuild/claims.py --release Player.cpp
"""
from __future__ import annotations

import argparse
import datetime
import json
import os
from pathlib import Path

import state

REPO = state.repo_root()
TTL_HOURS = float(os.environ.get("SMR_CLAIM_TTL_HOURS", "6"))


def slug(unit_name: str) -> str:
    return Path(unit_name).with_suffix("").as_posix().replace("/", "__")


def path(unit_name: str) -> Path:
    return state.claims_dir() / f"{slug(unit_name)}.json"


def _now() -> datetime.datetime:
    return datetime.datetime.now(datetime.timezone.utc)


def load(unit_name: str) -> dict | None:
    p = path(unit_name)
    if not p.is_file():
        return None
    try:
        record = json.loads(p.read_text())
    except Exception:
        return None
    started = record.get("startedAt")
    try:
        when = datetime.datetime.fromisoformat(started.replace("Z", "+00:00"))
    except Exception:
        return record
    if _now() - when > datetime.timedelta(hours=TTL_HOURS):
        return None
    return record


def claim(unit_name: str, owner: str, key_label: str = "",
          model: str = "") -> dict:
    state.claims_dir().mkdir(parents=True, exist_ok=True)
    record = {
        "unit": unit_name,
        "owner": owner,
        "startedAt": _now().strftime("%Y-%m-%dT%H:%M:%SZ"),
        "keyLabel": key_label,
        "model": model,
    }
    p = path(unit_name)
    tmp = p.with_name(p.name + ".tmp")
    tmp.write_text(json.dumps(record, indent=2) + "\n")
    tmp.replace(p)
    return record


def release(unit_name: str) -> bool:
    p = path(unit_name)
    if p.is_file():
        p.unlink()
        return True
    return False


def active() -> list[dict]:
    out = []
    claims_dir = state.claims_dir()
    if not claims_dir.is_dir():
        return out
    for p in sorted(claims_dir.glob("*.json")):
        try:
            record = json.loads(p.read_text())
        except Exception:
            continue
        unit = record.get("unit")
        if unit and load(unit) is not None:
            out.append(record)
    return out


def claimed_names() -> set[str]:
    return {record["unit"] for record in active()}


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--release")
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    if args.release:
        print(f"released {args.release}" if release(args.release)
              else f"no claim for {args.release}")
        return 0
    claims = active()
    if args.json:
        print(json.dumps(claims, indent=2))
        return 0
    if not claims:
        print("no active claims")
        return 0
    for record in claims:
        print(f"  {record['unit']:<38s} {record.get('owner',''):<12s} "
              f"{record.get('keyLabel','')}  since {record.get('startedAt','')}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
