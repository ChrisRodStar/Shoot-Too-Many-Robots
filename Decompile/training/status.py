#!/usr/bin/env python3
"""One-screen answer to "did the model improve or decline?".

    python3 training/status.py

Reads training/state.json plus the golden score files and prints the dataset
snapshot, the best adapter ever promoted, the last attempt, and the full cycle
history. Safe to run at any time; it only reads files.
"""
from __future__ import annotations

import json
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
STATE = REPO / "Decompile/training/state.json"
LAST = REPO / "Decompile/training/golden/last_score.json"
BASE = REPO / "Decompile/training/golden/baseline_score.json"


def load(path: Path):
    try:
        return json.loads(path.read_text())
    except Exception:
        return None


def main() -> int:
    st = load(STATE) or {}
    last = load(LAST)
    base = load(BASE)

    print("SMR self-improve status")
    print("=" * 46)
    print(f"registry       {st.get('registry_sha', '?')}")
    print(f"dataset        {st.get('examples', '?')} train examples, built {st.get('built_at', 'never')}")

    best_exact = st.get("best_exact")
    best_avg = st.get("best_avg_percent")
    if best_exact is None:
        print("best adapter   none promoted yet")
    else:
        print(f"best adapter   {best_exact} exact / {best_avg}% avg "
              f"(val {st.get('best_eval_loss', '?')})")
        if st.get("adapter"):
            print(f"adapter file   {st['adapter']}")

    if base:
        b = base.get("summary", {})
        print(f"base baseline  {b.get('exact', '?')} exact / {b.get('avg_percent', '?')}% avg")
    if last:
        s = last.get("summary", {})
        print(f"last attempt   {s.get('exact', '?')} exact / {s.get('avg_percent', '?')}% avg")

    hist = st.get("history", [])
    if hist:
        print("\ncycle history (newest last)")
        print(f"{'when':20s} {'exact':>5s} {'avg%':>6s} {'loss':>6s}  result")
        for h in hist[-12:]:
            print(f"{h.get('at',''):20s} {str(h.get('exact','')):>5s} "
                  f"{str(h.get('avg_percent','')):>6s} {str(h.get('eval_loss',''))[:6]:>6s}  "
                  f"{'PROMOTED' if h.get('promoted') else 'rejected'}")
    else:
        print("\nno completed cycle yet")

    print("\nverdict: compare 'last attempt' with 'best adapter' — "
          "promotion happens only on more byte-exact rebuilds.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
