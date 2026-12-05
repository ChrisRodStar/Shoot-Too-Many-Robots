#!/usr/bin/env python3
"""One chat client for the matching loop: local server or OpenRouter free models.

Local big model (the old default):

    SMR_BIGMODEL_URL=http://127.0.0.1:8000/v1  SMR_BIGMODEL_NAME=smr-big

OpenRouter free tier (one or more accounts, see keys.py):

    .env / .env.local            OPENROUTER_API_KEY_ACCT1=sk-or-v1-...
                                 OPENROUTER_API_KEY_ACCT2=sk-or-v1-...
    work/dev/llm/openrouter.json {"model": "openrouter/free"}   (optional)

A request rotates to the next account on 401/402/403/429/5xx. Pin a worker to
one account with SMR_OPENROUTER_KEY_LABEL=acct2, or override the model with
SMR_OPENROUTER_MODEL. `SMR_LLM_PROVIDER=openrouter|local` forces the provider.

    python3 Decompile/tools/llm/llm.py --list-free
    python3 Decompile/tools/llm/llm.py --check
"""
from __future__ import annotations

import argparse
import json
import os
import sys
import urllib.error
import urllib.request
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parents[2]
sys.path.insert(0, str(HERE))

from keys import load_keys  # noqa: E402

CONFIG = REPO / "work/dev/llm/openrouter.json"
OPENROUTER_URL = "https://openrouter.ai/api/v1"
DEFAULT_MODEL = "openrouter/free"
LOCAL_URL = "http://127.0.0.1:8000/v1"
LOCAL_MODEL = "smr-big"
RETRY_STATUS = {401, 402, 403, 429, 500, 502, 503, 504}


def provider() -> str:
    value = os.environ.get("SMR_LLM_PROVIDER", "").strip().lower()
    if value in ("openrouter", "local"):
        return value
    return "local" if os.environ.get("SMR_BIGMODEL_URL") else "openrouter"


def openrouter_model() -> str:
    if os.environ.get("SMR_OPENROUTER_MODEL"):
        return os.environ["SMR_OPENROUTER_MODEL"].strip()
    if CONFIG.is_file():
        try:
            return str(json.loads(CONFIG.read_text()).get("model") or DEFAULT_MODEL)
        except Exception:
            pass
    return DEFAULT_MODEL


def _post(url: str, body: dict, headers: dict, timeout: int = 180) -> str:
    req = urllib.request.Request(
        url.rstrip("/") + "/chat/completions",
        data=json.dumps(body).encode(),
        headers={"Content-Type": "application/json", **headers},
    )
    with urllib.request.urlopen(req, timeout=timeout) as res:
        payload = json.loads(res.read().decode("utf-8"))
    choice = (payload.get("choices") or [{}])[0]
    message = choice.get("message") or {}
    return message.get("content") or message.get("reasoning") or ""


def _local_chat(messages: list[dict], max_tokens: int, temperature: float) -> str:
    url = os.environ.get("SMR_BIGMODEL_URL", LOCAL_URL)
    model = os.environ.get("SMR_BIGMODEL_NAME", LOCAL_MODEL)
    return _post(url, {
        "model": model,
        "messages": messages,
        "max_tokens": max_tokens,
        "temperature": temperature,
        "chat_template_kwargs": {"enable_thinking": False},
    }, {})


def _openrouter_chat(messages: list[dict], max_tokens: int,
                     temperature: float, model: str | None = None) -> str:
    keys = load_keys()
    if not keys:
        raise RuntimeError(
            "no OpenRouter key: set OPENROUTER_API_KEY_ACCT1 in .env.local or "
            "the environment")

    pinned = os.environ.get("SMR_OPENROUTER_KEY") or ""
    label = os.environ.get("SMR_OPENROUTER_KEY_LABEL", "").strip()
    if pinned:
        keys = [{"label": "pinned", "key": pinned}]
    elif label:
        keys = [k for k in keys if k["label"] == label] or keys

    body = {
        "model": model or openrouter_model(),
        "messages": messages,
        "max_tokens": max_tokens,
        "temperature": temperature,
    }
    last: Exception | None = None
    for entry in keys:
        try:
            return _post(OPENROUTER_URL, body, {
                "Authorization": f"Bearer {entry['key']}",
                "HTTP-Referer": "https://github.com/smr-decompile",
                "X-Title": "Shoot Many Robots decompilation",
            })
        except urllib.error.HTTPError as exc:
            last = exc
            if exc.code not in RETRY_STATUS:
                raise
            continue
        except Exception as exc:  # noqa: BLE001 - rate limits and transport
            last = exc
            continue
    raise RuntimeError(f"all OpenRouter accounts failed: {last}")


def chat(messages: list[dict], max_tokens: int = 400,
         temperature: float = 0.7, model: str | None = None) -> str:
    if provider() == "local":
        return _local_chat(messages, max_tokens, temperature)
    return _openrouter_chat(messages, max_tokens, temperature, model)


def free_models() -> list[dict]:
    req = urllib.request.Request(
        OPENROUTER_URL + "/models",
        headers={"User-Agent": "smr-decompile-setup", "Accept": "application/json"},
    )
    with urllib.request.urlopen(req, timeout=30) as res:
        payload = json.loads(res.read().decode("utf-8"))
    out = []
    for model in payload.get("data", []):
        pricing = model.get("pricing") or {}
        if str(pricing.get("prompt")) == "0" and str(pricing.get("completion")) == "0":
            out.append({"id": model["id"], "name": model.get("name", ""),
                        "context": model.get("context_length")})
    return out


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--list-free", action="store_true", help="print free model ids")
    ap.add_argument("--check", action="store_true", help="one tiny completion")
    args = ap.parse_args()

    if args.list_free:
        for model in free_models():
            print(f"{model['id']:<55s} {model['context'] or '':>8}  {model['name']}")
        return 0
    if args.check:
        print(f"provider: {provider()}")
        if provider() == "openrouter":
            print(f"model: {openrouter_model()}")
            print(f"accounts: {', '.join(k['label'] for k in load_keys()) or 'none'}")
        text = chat([{"role": "user", "content": "Reply with the single word READY."}],
                    max_tokens=12, temperature=0.0)
        print(f"reply: {text.strip()[:120]}")
        return 0
    ap.print_help()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
