#!/usr/bin/env python3
"""Mix general instruction data into the training set (replay / rehearsal).

Narrow SFT erodes general ability. The standard mitigation is to keep 10-20% of
the batch as general instructions, shuffled uniformly, so the adapter cannot
specialise to the point of losing the base behaviour.

Source: databricks-dolly-15k (CC BY-SA 3.0). Downloaded once to
training/replay/; attribution retained in this file and the README.

    python3 training/mix_replay.py            # 12% replay
    python3 training/mix_replay.py --ratio 0.15

Writes training/data/lora/train_mixed.jsonl. The validation split is untouched.
"""
from __future__ import annotations

import argparse
import json
import random
import subprocess
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
LORA = REPO / "Decompile/training/data/lora"
REPLAY = REPO / "Decompile/training/replay"
URL = "https://huggingface.co/datasets/databricks/databricks-dolly-15k/resolve/main/databricks-dolly-15k.jsonl"
SEED = 17


def ensure_source() -> Path:
    REPLAY.mkdir(parents=True, exist_ok=True)
    path = REPLAY / "dolly.jsonl"
    if not path.exists() or path.stat().st_size < 1_000_000:
        subprocess.run(["curl", "-sL", "-o", str(path), URL], check=True)
    return path


def to_messages(row: dict) -> dict:
    user = row["instruction"].strip()
    if row.get("context"):
        user += "\n\n" + row["context"].strip()
    return {"messages": [
        {"role": "system", "content": "You are a helpful assistant."},
        {"role": "user", "content": user},
        {"role": "assistant", "content": row["response"].strip()},
    ]}


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--ratio", type=float, default=0.12,
                    help="replay share of the final training set (0.10-0.20)")
    args = ap.parse_args()

    for name in ("train_bench.jsonl", "train_aug.jsonl", "train.jsonl"):
        candidate = LORA / name
        if candidate.exists():
            src_train = candidate
            break
    train = [json.loads(l) for l in src_train.read_text().splitlines()]
    src = ensure_source()
    pool = []
    for line in src.read_text().splitlines():
        try:
            pool.append(to_messages(json.loads(line)))
        except Exception:
            continue

    # solve n/(len(train)+n) = ratio
    n = int(round(args.ratio * len(train) / (1 - args.ratio)))
    n = min(n, len(pool))
    rng = random.Random(SEED)
    replay = rng.sample(pool, n)

    mixed = train + replay
    rng.shuffle(mixed)
    out = LORA / "train_mixed.jsonl"
    with out.open("w", encoding="utf-8") as fh:
        for r in mixed:
            fh.write(json.dumps(r, ensure_ascii=False) + "\n")

    print(f"train {len(train)} + replay {n} = {len(mixed)} "
          f"({100*n/len(mixed):.1f}% replay) -> {out.relative_to(REPO)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
