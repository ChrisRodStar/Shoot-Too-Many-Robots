#!/usr/bin/env python3
"""Per-session agent heartbeat, visible from every checkout.

The old single ``work/dev/agent-status.json`` was last-writer-wins: two chats
overwrote each other and the dashboard could only ever show one. This keeps one
file per session under the shared state root (see ``state.py``) and mirrors the
newest record to ``agent-status.json`` for older readers and the SSE watcher.

    python3 Decompile/tools/rebuild/heartbeat.py set \
        --agent "OpenCode · model" --task "Matching GMatrix2D" \
        --detail "Rebuilding tail thunks." --state working
    python3 Decompile/tools/rebuild/heartbeat.py touch     # refresh updatedAt
    python3 Decompile/tools/rebuild/heartbeat.py idle
    python3 Decompile/tools/rebuild/heartbeat.py blocked --detail "Waiting on a key"
    python3 Decompile/tools/rebuild/heartbeat.py list
    python3 Decompile/tools/rebuild/heartbeat.py clear

The session id comes from ``$SMR_AGENT_ID``, then ``$OPENCODE_SESSION_ID``,
then ``default``. Set ``SMR_AGENT_ID`` to give each chat a stable name; the
dashboard treats a record with no id from the same process as the same session.
"""
from __future__ import annotations

import argparse
import datetime
import json
import os
import re
import sys

import state

ACTIVE_STATES = ("working", "idle", "blocked")


def _now() -> datetime.datetime:
    return datetime.datetime.now(datetime.timezone.utc)


def _stamp(when: datetime.datetime) -> str:
    return when.strftime("%Y-%m-%dT%H:%M:%SZ")


def _parse(value: str | None) -> datetime.datetime | None:
    if not value:
        return None
    try:
        parsed = datetime.datetime.fromisoformat(value.replace("Z", "+00:00"))
    except ValueError:
        return None
    if parsed.tzinfo is None:
        parsed = parsed.replace(tzinfo=datetime.timezone.utc)
    return parsed


def session_id() -> str:
    for name in ("SMR_AGENT_ID", "OPENCODE_SESSION_ID", "SMR_SESSION_ID"):
        value = os.environ.get(name)
        if value and value.strip():
            return value.strip()
    return "default"


def _filename(ident: str) -> str:
    safe = re.sub(r"[^A-Za-z0-9._-]+", "-", ident).strip("-")
    return (safe or "default")[:96] + ".json"


def _path(ident: str):
    return state.agents_dir() / _filename(ident)


def _read(path) -> dict | None:
    try:
        record = json.loads(path.read_text())
    except (OSError, ValueError):
        return None
    return record if isinstance(record, dict) else None


def _records() -> list[dict]:
    records: list[dict] = []
    directory = state.agents_dir()
    if directory.is_dir():
        for path in sorted(directory.glob("*.json")):
            record = _read(path)
            if record:
                records.append(record)
    if not records:
        legacy = _read(state.heartbeat_file())
        if legacy:
            records.append(legacy)
    return records


def _mirror(record: dict) -> None:
    """Keep the legacy single-file heartbeat pointing at the newest session."""
    newest = record
    for other in _records():
        if other.get("id") == record.get("id"):
            continue
        mine = _parse(record.get("updatedAt"))
        theirs = _parse(other.get("updatedAt"))
        if theirs and (mine is None or theirs > mine):
            newest = other
    path = state.heartbeat_file()
    try:
        path.parent.mkdir(parents=True, exist_ok=True)
        tmp = path.with_name(path.name + ".tmp")
        tmp.write_text(json.dumps(newest, indent=2) + "\n")
        tmp.replace(path)
    except OSError:
        pass


def _write(ident: str, record: dict) -> dict:
    path = _path(ident)
    path.parent.mkdir(parents=True, exist_ok=True)
    tmp = path.with_name(path.name + ".tmp")
    tmp.write_text(json.dumps(record, indent=2) + "\n")
    tmp.replace(path)
    _mirror(record)
    return record


def _load_own(ident: str) -> dict | None:
    return _read(_path(ident))


def set_status(ident: str, *, state_name: str, agent: str = "",
               task: str = "", detail: str = "") -> dict:
    if state_name not in ACTIVE_STATES:
        raise SystemExit(f"unknown state {state_name!r}; use one of {', '.join(ACTIVE_STATES)}")
    previous = _load_own(ident) or {}
    now = _now()
    record = {
        "id": ident,
        "state": state_name,
        "agent": agent or previous.get("agent", ""),
        "task": task or previous.get("task", ""),
        "detail": detail or previous.get("detail", ""),
        "startedAt": previous.get("startedAt") or _stamp(now),
        "updatedAt": _stamp(now),
        "repo": str(state.repo_root()),
    }
    return _write(ident, record)


def clear(ident: str) -> bool:
    path = _path(ident)
    removed = False
    if path.is_file():
        path.unlink()
        removed = True
    remaining = [r for r in _records() if r.get("id") != ident]
    remaining.sort(key=lambda r: _parse(r.get("updatedAt")) or datetime.datetime.min.replace(tzinfo=datetime.timezone.utc), reverse=True)
    mirror = state.heartbeat_file()
    try:
        if remaining:
            mirror.write_text(json.dumps(remaining[0], indent=2) + "\n")
        elif mirror.is_file():
            mirror.unlink()
    except OSError:
        pass
    return removed


def _age(record: dict) -> float | None:
    when = _parse(record.get("updatedAt"))
    if not when:
        return None
    return (_now() - when).total_seconds()


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=("set", "touch", "idle", "blocked", "clear", "list"))
    ap.add_argument("--id", default=None, help="session id (default: auto-detect)")
    ap.add_argument("--agent")
    ap.add_argument("--task")
    ap.add_argument("--detail")
    ap.add_argument("--state", dest="state_name", default="working", choices=ACTIVE_STATES)
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    ident = args.id or session_id()

    if args.command == "list":
        records = sorted(_records(),
                         key=lambda r: _age(r) if _age(r) is not None else 1e18)
        if args.json:
            print(json.dumps(records, indent=2))
            return 0
        if not records:
            print("no session heartbeats")
            return 0
        for record in records:
            age = _age(record)
            seen = f"{age / 60:.0f}m ago" if age is not None else "unknown"
            print(f"  {record.get('id', '?'):<24s} {record.get('state', '?'):<8s} "
                  f"{seen:<10s} {record.get('task', '')}")
            if record.get("detail"):
                print(f"    {record['detail']}")
        return 0

    if args.command == "clear":
        print(f"cleared heartbeat {ident}" if clear(ident)
              else f"no heartbeat for {ident}")
        return 0

    if args.command == "touch":
        own = _load_own(ident)
        if not own:
            raise SystemExit(f"no heartbeat for {ident}; use `set` first")
        return 0 if set_status(ident, state_name=own.get("state", "working"),
                               agent=own.get("agent", ""), task=own.get("task", ""),
                               detail=own.get("detail", "")) else 1

    if args.command == "idle":
        record = set_status(ident, state_name="idle", agent=args.agent or "",
                            task=args.task or "", detail=args.detail or "")
    elif args.command == "blocked":
        record = set_status(ident, state_name="blocked", agent=args.agent or "",
                            task=args.task or "", detail=args.detail or "")
    else:
        record = set_status(ident, state_name=args.state_name, agent=args.agent or "",
                            task=args.task or "", detail=args.detail or "")

    if args.json:
        print(json.dumps(record, indent=2))
    else:
        print(f"{record['state']} · {record.get('agent') or ident} · "
              f"{record.get('task') or 'no task'}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
