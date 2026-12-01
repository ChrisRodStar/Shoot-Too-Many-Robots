#!/usr/bin/env python3
"""Read OpenRouter's free-model daily allowance for every configured account.

OpenRouter publishes the counter at GET /api/v1/key:

    data.free_model_daily_requests = {used, limit, remaining}

Each account has its own cap and its own UTC reset (00:00 UTC, 19:00 Eastern).
Keys come from `keys.py`: `work/dev/openrouter.keys`, one `label=key` per line.

    python3 Decompile/tools/orchestrator/quota.py            # fetch + cache
    python3 Decompile/tools/orchestrator/quota.py --show     # print cached
    python3 Decompile/tools/orchestrator/quota.py --offline  # do not call out

Output: work/dev/quota.json. The top-level fields are the aggregate the
dashboard and the loop read; `accounts` keeps the per-account detail. A failed
account records its error and never invents numbers.
"""
from __future__ import annotations

import argparse
import datetime
import json
import os
import sys
import tempfile
import urllib.error
import urllib.request
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parents[2]
sys.path.insert(0, str(HERE))

from keys import load_keys  # noqa: E402

OUT = REPO / "work/dev/quota.json"
URL = "https://openrouter.ai/api/v1/key"


def next_reset_utc(now: datetime.datetime) -> datetime.datetime:
    return (now + datetime.timedelta(days=1)).replace(
        hour=0, minute=0, second=0, microsecond=0)


def fetch(key: str, timeout: int = 20) -> dict:
    req = urllib.request.Request(
        URL, headers={"Authorization": f"Bearer {key}",
                      "Accept": "application/json",
                      "User-Agent": "smr-decompile-orchestrator"})
    with urllib.request.urlopen(req, timeout=timeout) as res:
        payload = json.loads(res.read().decode("utf-8"))
    data = payload.get("data") or {}
    free = data.get("free_model_daily_requests") or {}
    if "limit" not in free and "used" not in free:
        raise ValueError("response has no data.free_model_daily_requests")
    used = int(free.get("used") or 0)
    limit = int(free.get("limit") or 0)
    remaining = int(free.get("remaining", max(0, limit - used)))
    return {
        "used": used,
        "limit": limit,
        "remaining": remaining,
        "percent": round((used / limit) * 100, 1) if limit else 0.0,
        "tier": "free" if limit <= 50 else "credits",
    }


def write(record: dict) -> None:
    OUT.parent.mkdir(parents=True, exist_ok=True)
    stream = tempfile.NamedTemporaryFile(mode="w", dir=OUT.parent, delete=False)
    tmp = Path(stream.name)
    try:
        with stream:
            stream.write(json.dumps(record, indent=2) + "\n")
        tmp.replace(OUT)
    finally:
        tmp.unlink(missing_ok=True)


def summary(rec: dict) -> str:
    if not rec.get("ok"):
        return f"OpenRouter: unavailable ({rec.get('error', 'unknown error')})"
    return (f"OpenRouter free models: {rec.get('used')}/{rec.get('limit')} used "
            f"({rec.get('percent')}%), {rec.get('remaining')} left, "
            f"resets {rec.get('resetsAtLocalShort')}")


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--show", action="store_true", help="print the cached record")
    ap.add_argument("--offline", action="store_true", help="do not call OpenRouter")
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--timeout", type=int, default=20)
    args = ap.parse_args()

    if args.show or (args.offline and OUT.is_file()):
        rec = json.loads(OUT.read_text())
        if args.json:
            print(json.dumps(rec, indent=2))
        else:
            print(summary(rec))
            for account in rec.get("accounts", []):
                if account.get("ok"):
                    print(f"  {account['label']:<12s} {account['used']}/"
                          f"{account['limit']} used, {account['remaining']} left "
                          f"({account['tier']})")
                else:
                    print(f"  {account['label']:<12s} error: {account.get('error')}")
        return 0

    now = datetime.datetime.now(datetime.timezone.utc)
    record: dict = {
        "ok": False,
        "source": "openrouter",
        "checkedAt": now.isoformat(timespec="seconds"),
        "resetsAt": next_reset_utc(now).isoformat(timespec="seconds"),
        "resetsAtLocal": next_reset_utc(now).astimezone().isoformat(
            timespec="seconds"),
        "resetsAtLocalShort": next_reset_utc(now).astimezone().strftime("%H:%M %Z"),
    }

    keys = load_keys()
    accounts: list[dict] = []
    for entry in keys:
        account: dict = {"label": entry["label"], "ok": False}
        try:
            account.update(fetch(entry["key"], args.timeout))
            account["ok"] = True
        except urllib.error.HTTPError as exc:
            account["error"] = f"HTTP {exc.code}"
        except Exception as exc:  # noqa: BLE001 - the file records, never raises
            account["error"] = f"{type(exc).__name__}: {exc}"
        accounts.append(account)

    good = [a for a in accounts if a["ok"]]
    if not keys:
        record["error"] = ("no OpenRouter keys: write work/dev/openrouter.keys "
                           "(one `label=key` per line) or set OPENROUTER_API_KEYS")
    elif not good:
        record["error"] = "all OpenRouter accounts failed: " + "; ".join(
            f"{a['label']} {a.get('error')}" for a in accounts)
    else:
        record.update({
            "ok": True,
            "used": sum(a["used"] for a in good),
            "limit": sum(a["limit"] for a in good),
            "remaining": sum(a["remaining"] for a in good),
            "percent": round(
                100 * sum(a["used"] for a in good) / max(1, sum(a["limit"] for a in good)), 1),
            "tier": "credits" if any(a["limit"] > 50 for a in good) else "free",
        })
    record["accounts"] = accounts

    write(record)
    if args.json:
        print(json.dumps(record, indent=2))
    else:
        print(summary(record))
        for account in accounts:
            if account["ok"]:
                print(f"  {account['label']:<12s} {account['used']}/"
                      f"{account['limit']} used, {account['remaining']} left "
                      f"({account['tier']})")
            else:
                print(f"  {account['label']:<12s} error: {account.get('error')}")
    return 0 if record["ok"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
