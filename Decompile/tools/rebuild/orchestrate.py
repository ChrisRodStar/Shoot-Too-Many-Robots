#!/usr/bin/env python3
"""Assign distinct units to several sessions, with one claim and one account each.

This is the local version of the f4decomp queue: it picks units, records who
owns each one, and prints the exact command for every worker.

    python3 Decompile/tools/rebuild/orchestrate.py --workers 6 --dry-run
    python3 Decompile/tools/rebuild/orchestrate.py --workers 6
    python3 Decompile/tools/rebuild/orchestrate.py --release-all

Claims live in `work/dev/claims/` and expire after `SMR_CLAIM_TTL_HOURS`
(default 6). A worker releases its unit when it commits, or the next
orchestrator run can take it back once the claim expires.
"""
from __future__ import annotations

import argparse
import json
import shlex
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parents[2]
DEC = REPO / "Decompile"
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(DEC / "tools" / "orchestrator"))

import claims  # noqa: E402
import start  # noqa: E402
import unitfile  # noqa: E402
from keys import load_keys  # noqa: E402
from llm import openrouter_model, provider  # noqa: E402


def choose(workers: int, include_misc: bool, by_callers: bool = False) -> list[dict]:
    reg = unitfile.registry()
    by_addr = {e["address"].lower(): e for e in reg["functions"]}
    rows = start.load_functions()
    callers = start.unfinished_callers(rows, by_addr) if by_callers else None
    held = claims.claimed_names()
    stats = []
    for unit in unitfile.load_units():
        if not include_misc and unit["name"].startswith("misc/"):
            continue
        s = start.unit_stats(unit, by_addr, rows)
        if s["left_bytes"] <= 0:
            continue
        if s["name"] in held:
            continue
        s["score"] = start.score(s)
        if callers is not None:
            s["unfinished_external_callers"] = start.dependency_count(s, callers)
        stats.append(s)
    stats.sort(key=lambda s: (
        -s.get("unfinished_external_callers", 0),
        -int(s["header_exists"]),
        -int(s["matched_c_functions"] > 0),
        -s["score"],
        s["name"],
    ))
    return stats[:workers]


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--workers", type=int, default=6)
    ap.add_argument("--by-callers", action="store_true", help="prioritize unfinished external callers")
    ap.add_argument("--all", action="store_true", help="allow misc/unassigned units")
    ap.add_argument("--dry-run", action="store_true", help="print assignments, write no claims")
    ap.add_argument("--release-all", action="store_true", help="release every active claim")
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    if args.release_all:
        active = claims.active()
        for record in active:
            claims.release(record["unit"])
        print(f"released {len(active)} claim(s)")
        return 0

    chosen = choose(args.workers, args.all, args.by_callers)
    if not chosen:
        raise SystemExit("no unclaimed unit has a seed; use --all or wait for a claim to expire")

    keys = load_keys()
    labels = [entry["label"] for entry in keys] or [""]
    model = openrouter_model() if provider() == "openrouter" else ""

    assignments = []
    for index, unit in enumerate(chosen, 1):
        owner = f"worker-{index}"
        label = labels[(index - 1) % len(labels)]
        if not args.dry_run:
            claims.claim(unit["name"], owner, label, model)
        assignments.append({
            "worker": owner,
            "unit": unit["name"],
            "account": label,
            "header": unit["header_exists"],
            "bytesLeft": unit["left_bytes"],
            "seeds": unit["matched_c_functions"],
        })

        if args.by_callers:
            assignments[-1]["unfinishedExternalCallers"] = unit["unfinished_external_callers"]

    if args.json:
        print(json.dumps(assignments, indent=2))
        return 0

    print(f"{len(assignments)} unit(s), {len(labels)} account(s), model {model or 'local'}")
    if args.dry_run:
        print("dry run: no claims written")
    rank_arg = " --by-callers" if args.by_callers else ""
    for item in assignments:
        env = [f"SMR_AGENT_ID={item['worker']}"]
        if item["account"]:
            env.append(f"SMR_OPENROUTER_KEY_LABEL={item['account']}")
        if model:
            env.append(f"SMR_OPENROUTER_MODEL={model}")
        env_line = " \\\n  ".join(env)
        header = "header ready" if item["header"] else "Task 0: build the header"
        print(f"\nWORKER {item['worker']} · {item['unit']} · {item['account'] or 'local'} "
              f"· {item['bytesLeft']:,} B left · {header}")
        print(f"  cd {shlex.quote(str(REPO))}")
        print(f"  {env_line} \\\n  python3 Decompile/tools/rebuild/start.py "
              f"--unit {item['unit']} --claim {item['worker']}{rank_arg}")
        print(f"  # follow the brief; when the unit is committed:")
        print(f"  python3 Decompile/tools/rebuild/claims.py --release {item['unit']}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
