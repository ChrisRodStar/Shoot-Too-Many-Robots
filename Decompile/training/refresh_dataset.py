#!/usr/bin/env python3
"""Rebuild the LoRA dataset from the current registry, if it changed.

The self-improvement loop is data-driven: while the fleet matches functions,
`config/matched.json` grows, and each growth is new training signal. This
script is the "data" stage of the loop.

    python3 training/refresh_dataset.py            # rebuild if registry changed
    python3 training/refresh_dataset.py --force    # rebuild anyway

State lives in training/state.json (git-ignored).
"""
from __future__ import annotations

import argparse
import hashlib
import json
import subprocess
import sys
import time
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
REG = REPO / "Decompile/config/matched.json"
STATE = REPO / "Decompile/training/state.json"
PAIRS = REPO / "Decompile/training/data/registry_pairs.jsonl"
TRAIN = REPO / "Decompile/training/data/lora/train.jsonl"


def sha(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()[:16]


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--force", action="store_true")
    args = ap.parse_args()

    reg_sha = sha(REG)
    state = json.loads(STATE.read_text()) if STATE.exists() else {}
    if not args.force and state.get("registry_sha") == reg_sha and TRAIN.exists():
        print(f"dataset up to date (registry {reg_sha}, {state.get('examples', '?')} examples)")
        return 0

    t0 = time.time()
    subprocess.run([sys.executable, str(REPO / "Decompile/training/build_registry_dataset.py")], check=True)
    subprocess.run([sys.executable, str(REPO / "Decompile/training/prepare_lora_data.py")], check=True)

    n = sum(1 for _ in TRAIN.open())
    state.update({"registry_sha": reg_sha, "examples": n,
                  "built_at": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
                  "seconds": round(time.time() - t0, 1)})
    STATE.write_text(json.dumps(state, indent=2))
    print(f"dataset rebuilt: {n} train examples, registry {reg_sha}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
