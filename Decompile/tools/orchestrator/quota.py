#!/usr/bin/env python3
"""Read OpenRouter's free-model daily allowance and cache it for the loop.

OpenRouter publishes the counter at GET /api/v1/key:

    data.free_model_daily_requests = {used, limit, remaining}

The day boundary is the **UTC** day, so the allowance resets at 00:00 UTC -
19:00 US Eastern - regardless of where you are.

    python3 Decompile/tools/orchestrator/quota.py            # fetch + cache
    python3 Decompile/tools/orchestrator/quota.py --show     # print cached
    python3 Decompile/tools/orchestrator/quota.py --offline  # do not call out

The key is read from, in order:

    $OPENROUTER_API_KEY
    work/dev/openrouter.key        (one line, git-ignored, chmod 600)

Output: work/dev/quota.json, which the feeder and the dashboard both read. A
missing key or a failed call never invents numbers: the file records the error
and `ok: false`.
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
OUT = REPO / "work/dev/quota.json"
KEYFILE = REPO / "work/dev/openrouter.key"
URL = "https://openrouter.ai/api/v1/key"


def read_key() -> str:
    key = os.environ.get("OPENROUTER_API_KEY", "").strip()
    if key:
        return key
    if KEYFILE.is_file():
        return KEYFILE.read_text().strip()
    return ""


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


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--show", action="store_true", help="print the cached record")
    ap.add_argument("--offline", action="store_true", help="do not call OpenRouter")
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--timeout", type=int, default=20)
    args = ap.parse_args()

    if args.show and not args.offline:
        pass
    if args.show or (args.offline and OUT.is_file()):
        rec = json.loads(OUT.read_text())
        if args.json:
            print(json.dumps(rec, indent=2))
        else:
            print(f"OpenRouter free models: {rec.get('used')}/{rec.get('limit')} "
                  f"used ({rec.get('percent')}%), {rec.get('remaining')} left, "
                  f"resets {rec.get('resetsAtLocal')}")
        return 0

    now = datetime.datetime.now(datetime.timezone.utc)
    key = read_key()
    record: dict = {
        "ok": False,
        "source": "openrouter",
        "checkedAt": now.isoformat(timespec="seconds"),
        "resetsAt": next_reset_utc(now).isoformat(timespec="seconds"),
        "resetsAtLocal": next_reset_utc(now).astimezone().isoformat(
            timespec="seconds"),
        "resetsAtLocalShort": next_reset_utc(now).astimezone().strftime("%H:%M %Z"),
    }

    if not key:
        record["error"] = ("no OpenRouter key: set OPENROUTER_API_KEY or write "
                           f"one line to {KEYFILE.relative_to(REPO)}")
    else:
        try:
            record.update(fetch(key, args.timeout))
            record["ok"] = True
        except urllib.error.HTTPError as exc:
            record["error"] = f"HTTP {exc.code} from {URL}"
        except Exception as exc:  # noqa: BLE001 - the file records, never raises
            record["error"] = f"{type(exc).__name__}: {exc}"

    write(record)
    if args.json:
        print(json.dumps(record, indent=2))
    elif record["ok"]:
        print(f"OpenRouter free models: {record['used']}/{record['limit']} used "
              f"({record['percent']}%), {record['remaining']} left, "
              f"resets {record['resetsAtLocalShort']}")
    else:
        print(f"quota unavailable: {record['error']}", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
