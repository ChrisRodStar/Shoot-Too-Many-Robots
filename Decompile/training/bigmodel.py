#!/usr/bin/env python3
"""Query the big model served on the Colab GPU through an OpenAI endpoint.

The server lives on the A100 session (see ``colab/serve_bigmodel.sh``); expose
it locally with the SSH tunnel in ``colab/serve_bigmodel.sh`` and everything
here talks plain HTTP, no GPU or HF dependencies on this machine.

    python3 Decompile/training/bigmodel.py ask "why does /O2 unroll this loop"
    python3 Decompile/training/bigmodel.py chat prompts.jsonl --out answers.jsonl
    python3 Decompile/training/bigmodel.py golden --out work/dev/golden_gen_big.json

Then score golden answers with the real compiler:

    python3 Decompile/training/score_generated.py \
        --generated work/dev/golden_gen_big.json \
        --out Decompile/training/golden/last_score_big.json

Defaults: ``http://127.0.0.1:8000/v1``, model ``smr-big``. Override with
``--base-url``/``--model`` or ``SMR_BIGMODEL_URL``/``SMR_BIGMODEL_NAME``.
"""
from __future__ import annotations

import argparse
import json
import os
import sys
import time
import urllib.error
import urllib.request
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
GOLDEN = REPO / "Decompile/training/golden"

DEFAULT_URL = os.environ.get("SMR_BIGMODEL_URL", "http://127.0.0.1:8000/v1")
DEFAULT_MODEL = os.environ.get("SMR_BIGMODEL_NAME", "smr-big")


def chat(
    messages: list[dict],
    *,
    base_url: str = DEFAULT_URL,
    model: str = DEFAULT_MODEL,
    max_tokens: int = 700,
    temperature: float = 0.0,
    thinking: bool = False,
    timeout: float = 600.0,
) -> dict:
    body = {
        "model": model,
        "messages": messages,
        "max_tokens": max_tokens,
        "temperature": temperature,
        "chat_template_kwargs": {"enable_thinking": thinking},
    }
    req = urllib.request.Request(
        base_url.rstrip("/") + "/chat/completions",
        data=json.dumps(body).encode(),
        headers={"Content-Type": "application/json"},
    )
    try:
        with urllib.request.urlopen(req, timeout=timeout) as r:
            return json.load(r)
    except urllib.error.URLError as e:
        raise SystemExit(
            f"cannot reach {base_url}: {e}\n"
            "Is the tunnel up? See Decompile/training/colab/serve_bigmodel.sh"
        )


def one(
    prompt: str,
    *,
    system: str | None = None,
    args: argparse.Namespace,
) -> dict:
    messages = []
    if system:
        messages.append({"role": "system", "content": system})
    messages.append({"role": "user", "content": prompt})
    t0 = time.time()
    resp = chat(
        messages,
        base_url=args.base_url,
        model=args.model,
        max_tokens=args.max_tokens,
        temperature=args.temperature,
        thinking=args.thinking,
    )
    dt = time.time() - t0
    usage = resp.get("usage", {})
    return {
        "text": resp["choices"][0]["message"]["content"],
        "seconds": round(dt, 2),
        "completion_tokens": usage.get("completion_tokens"),
        "prompt_tokens": usage.get("prompt_tokens"),
    }


def cmd_ask(args: argparse.Namespace) -> int:
    prompt = args.prompt
    if prompt == "-":
        prompt = sys.stdin.read()
    elif Path(prompt).is_file():
        prompt = Path(prompt).read_text()
    r = one(prompt, system=args.system, args=args)
    print(r["text"])
    print(
        f"\n[{r['seconds']}s, {r['completion_tokens']} tok, "
        f"{round((r['completion_tokens'] or 0) / max(r['seconds'], 1e-6), 1)} tok/s]",
        file=sys.stderr,
    )
    return 0


def cmd_chat(args: argparse.Namespace) -> int:
    """Run every row of a messages-JSONL file through the model."""
    rows = [json.loads(l) for l in Path(args.input).read_text().splitlines() if l.strip()]

    def work(row: dict) -> dict:
        t0 = time.time()
        resp = chat(
            row["messages"],
            base_url=args.base_url,
            model=args.model,
            max_tokens=args.max_tokens,
            temperature=args.temperature,
            thinking=args.thinking,
        )
        return {
            "id": row.get("id") or row.get("address"),
            "text": resp["choices"][0]["message"]["content"],
            "seconds": round(time.time() - t0, 2),
            "usage": resp.get("usage"),
        }

    with ThreadPoolExecutor(max_workers=args.concurrency) as pool:
        out = list(pool.map(work, rows))
    Path(args.out).parent.mkdir(parents=True, exist_ok=True)
    Path(args.out).write_text("".join(json.dumps(r) + "\n" for r in out))
    total = sum(r["usage"].get("completion_tokens") or 0 for r in out if r["usage"])
    secs = sum(r["seconds"] for r in out)
    print(f"{len(out)} rows, {total} completion tokens -> {args.out}")
    return 0


def cmd_golden(args: argparse.Namespace) -> int:
    prompts = json.loads((args.prompts or GOLDEN / "prompts.json").read_text())

    def work(p: dict) -> dict:
        resp = chat(
            p["messages"],
            base_url=args.base_url,
            model=args.model,
            max_tokens=args.max_tokens,
            temperature=0.0,
            thinking=args.thinking,
        )
        return {"address": p["address"], "text": resp["choices"][0]["message"]["content"]}

    with ThreadPoolExecutor(max_workers=args.concurrency) as pool:
        out = list(pool.map(work, prompts))

    out_path = Path(args.out)
    out_path.parent.mkdir(parents=True, exist_ok=True)
    out_path.write_text(json.dumps(out, indent=1))
    print(f"{len(out)} answers -> {out_path}")
    return 0


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--base-url", default=DEFAULT_URL)
    ap.add_argument("--model", default=DEFAULT_MODEL)
    ap.add_argument("--max-tokens", type=int, default=700)
    ap.add_argument("--temperature", type=float, default=0.0)
    ap.add_argument("--thinking", action="store_true", help="let the model emit <think/> reasoning")
    sub = ap.add_subparsers(dest="cmd", required=True)

    a = sub.add_parser("ask", help="one prompt, printed to stdout")
    a.add_argument("prompt", help="prompt text, a file path, or - for stdin")
    a.add_argument("--system", default=None)
    a.set_defaults(func=cmd_ask)

    c = sub.add_parser("chat", help="batch a messages-JSONL file")
    c.add_argument("input")
    c.add_argument("--out", required=True)
    c.add_argument("--concurrency", type=int, default=8)
    c.set_defaults(func=cmd_chat)

    g = sub.add_parser("golden", help="generate the frozen golden set for scoring")
    g.add_argument("--prompts", default=None)
    g.add_argument("--out", default=str(REPO / "work/dev/golden_gen_big.json"))
    g.add_argument("--concurrency", type=int, default=8)
    g.set_defaults(func=cmd_golden)

    args = ap.parse_args()
    return args.func(args)


if __name__ == "__main__":
    raise SystemExit(main())
