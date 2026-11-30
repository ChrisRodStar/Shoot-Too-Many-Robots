#!/usr/bin/env python3
"""Export cleaned conversation turns from the local OpenCode session database.

Only visible user/assistant text is kept: tool output, reasoning traces and
system nudges are dropped, since they dominate the raw database (60 MB tool +
60 MB reasoning vs ~1 MB of prose) and add little for a chat fine-tune.

    python3 training/build_chat_dataset.py
    # -> training/data/conversations.jsonl

Each line is one session:

    {"session": "...", "messages": [{"role": "user", "content": "..."}, ...]}
"""
from __future__ import annotations

import json
import os
import sqlite3
import re
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
DB = Path(os.path.expanduser("~/.local/share/opencode/opencode.db"))
OUT = REPO / "Decompile/training/data/conversations.jsonl"

MIN_CHARS = 40
NOISE = re.compile(
    r"^(?:continue\.?|hi\.?|ok(ay)?\.?|yes\.?|no\.?|"
    r"api error:.*|error:.*)$", re.I)


def clean(text: str) -> str:
    # Strip ANSI escapes left in captured terminal text.
    text = re.sub(r"\x1b\[[0-9;]*m", "", text)
    return text.strip()


def main() -> int:
    if not DB.is_file():
        raise SystemExit(f"no database at {DB}")
    con = sqlite3.connect(f"file:{DB}?mode=ro", uri=True)
    con.row_factory = sqlite3.Row
    rows = con.execute(
        """
        select s.id as session, m.type as role, p.data as data, m.time_created as ts
        from session_part p
        join session_message m on m.id = p.message_id
        join session_v2 s on s.id = p.session_id
        where p.type = 'text' and m.type in ('user', 'assistant')
        order by s.id, m.time_created, p.ordinal
        """
    ).fetchall()

    OUT.parent.mkdir(parents=True, exist_ok=True)
    sessions: dict[str, list[dict]] = {}
    seen: set[str] = set()
    for r in rows:
        try:
            payload = json.loads(r["data"])
        except Exception:
            continue
        text = clean(payload.get("text", "") if isinstance(payload, dict) else str(payload))
        if len(text) < MIN_CHARS or NOISE.match(text):
            continue
        key = f"{r['role']}:{text[:200]}"
        if key in seen:
            continue
        seen.add(key)
        sessions.setdefault(r["session"], []).append(
            {"role": r["role"], "content": text})

    written = 0
    with OUT.open("w", encoding="utf-8") as fh:
        for sid, msgs in sessions.items():
            if len(msgs) < 2:
                continue
            fh.write(json.dumps({"session": sid, "messages": msgs},
                                ensure_ascii=False) + "\n")
            written += 1
    print(f"wrote {written:,} sessions to {OUT.relative_to(REPO)} "
          f"({OUT.stat().st_size / 1e6:.1f} MB)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
