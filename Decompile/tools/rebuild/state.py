#!/usr/bin/env python3
"""Resolve the cross-worktree state directory.

`work/` is git-ignored and therefore per-checkout, so anything that has to be
seen by *every* session at once (unit claims, agent heartbeats, run summaries)
cannot live under the checkout's own `work/`. Git already knows the shared
root: linked worktrees share `<primary>/.git`, so `git rev-parse
--git-common-dir` points at the primary checkout from any worktree.

State root, in order:

1. ``$SMR_STATE_ROOT`` when set (tests, unusual layouts);
2. ``<primary-checkout>/work/dev`` otherwise.

For the primary checkout this is exactly the historical
``work/dev`` location, so existing files keep working. For a linked worktree
it is still the primary checkout's ``work/dev`` instead of the worktree's own.

    python3 Decompile/tools/rebuild/state.py            # resolved paths as JSON
"""
from __future__ import annotations

import json
import os
import subprocess
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]


def repo_root() -> Path:
    """The checkout this file belongs to (a worktree or the primary tree)."""
    return REPO


def _common_root(repo: Path) -> Path | None:
    """The primary checkout root shared by every worktree, if git knows it."""
    attempts = (
        ["rev-parse", "--path-format=absolute", "--git-common-dir"],
        ["rev-parse", "--git-common-dir"],
    )
    for args in attempts:
        try:
            out = subprocess.run(
                ["git", "-C", str(repo), *args],
                capture_output=True, text=True, check=True,
            ).stdout.strip()
        except (OSError, subprocess.CalledProcessError):
            continue
        if not out:
            continue
        common = Path(out)
        if not common.is_absolute():
            common = (repo / common).resolve()
        # `<primary>/.git` -> `<primary>`; a bare repo has no checkout to
        # share state with, but returning it is harmless.
        return common.parent if common.name == ".git" else common
    return None


def state_root() -> Path:
    override = os.environ.get("SMR_STATE_ROOT")
    if override:
        return Path(override).expanduser().resolve()
    return (_common_root(repo_root()) or repo_root()) / "work" / "dev"


def claims_dir() -> Path:
    return state_root() / "claims"


def agents_dir() -> Path:
    return state_root() / "agents"


def heartbeat_file() -> Path:
    """Legacy single-file heartbeat; the newest session mirrors itself here."""
    return state_root() / "agent-status.json"


def describe() -> dict[str, str]:
    return {
        "stateRoot": str(state_root()),
        "claims": str(claims_dir()),
        "agents": str(agents_dir()),
        "heartbeat": str(heartbeat_file()),
        "repo": str(repo_root()),
    }


def main() -> int:
    print(json.dumps(describe(), indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
