#!/usr/bin/env python3
"""Score generated golden-set answers by compiling them with MSVC 2008.

    python3 training/score_generated.py --generated work/dev/golden_gen.json

Prints one JSON summary line: compiled / exact / avg_percent. `exact` is the
number of functions that rebuild byte-identically, which is the only number
that should promote an adapter.
"""
from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO / "Decompile/training"))
sys.path.insert(0, str(REPO / "Decompile/tools/match"))

import eval_generate  # noqa: E402


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--generated", required=True)
    ap.add_argument("--set", default=str(REPO / "Decompile/training/golden/set.json"))
    ap.add_argument("--out", default=str(REPO / "Decompile/training/golden/last_score.json"))
    args = ap.parse_args()

    gen = {r["address"]: r["text"] for r in json.loads(Path(args.generated).read_text())}
    records = json.loads(Path(args.set).read_text())

    workdir = REPO / "work/dev/train_eval"
    workdir.mkdir(parents=True, exist_ok=True)
    for f in workdir.glob("gen_*"):
        f.unlink(missing_ok=True)

    results = []
    for rec in records:
        text = gen.get(rec["address"], "")
        if not text:
            results.append({"address": rec["address"], "compiled": False,
                            "percent": 0.0, "error": "no generation"})
            continue
        res = eval_generate.compile_and_score(text, rec, workdir)
        results.append({"address": rec["address"], **res})

    compiled = sum(1 for r in results if r["compiled"])
    exact = sum(1 for r in results if r.get("percent") == 100)
    avg = sum(r.get("percent", 0) for r in results) / max(1, len(results))
    summary = {"n": len(results), "compiled": compiled, "exact": exact,
               "avg_percent": round(avg, 2)}
    Path(args.out).write_text(json.dumps({"summary": summary, "results": results}, indent=2))
    print(json.dumps(summary))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
