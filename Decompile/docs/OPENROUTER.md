# OpenRouter: free-tier accounts

The matching loop can drive free OpenRouter models. Each account has its own
daily cap, so two accounts double the ceiling: one account with a one-time
credit purchase currently reports **1,000 free-model requests/day**; an account
without it reports 50. The counter resets at midnight UTC — **7:00 PM EST**
(8:00 PM EDT). The dashboard shows that local time, not a 24-hour clock.

Two accounts are only worth it if both are genuinely yours; using extra
accounts to get around a per-account limit may break OpenRouter's terms.

## Keys

Keys live in `website/.env.local` (git-ignored), one line per account. The
label is whatever follows the last underscore:

```sh
OPENROUTER_API_KEY_ACCT1=sk-or-v1-...
OPENROUTER_API_KEY_ACCT2=sk-or-v1-...

# Optional: the name shown in the quota panel (env names cannot contain @).
OPENROUTER_LABEL_ACCT1=you@example.com
OPENROUTER_LABEL_ACCT2=other@example.com
```

Add or remove lines freely. `OPENROUTER_API_KEYS=acct1=...,acct2=...` and a
single `OPENROUTER_API_KEY=...` still work as fallbacks.

Start from the committed example:

```sh
cp website/.env.example website/.env.local
# edit .env.local, then:
python3 Decompile/tools/llm/keys.py      # labels + masked keys
```

`OPENROUTER_API_KEY_<LABEL>`, `OPENROUTER_API_KEYS` and `OPENROUTER_API_KEY` in
the process environment override the file. Next.js loads `.env.local` for the
dashboard; the Python tools parse the same file through `tools/llm/keys.py`.

## Model

Pick a free model, then store it. `openrouter/free` is the router that always
resolves to an available free model; pin a specific one when you want stable
output:

```sh
python3 Decompile/tools/llm/llm.py --list-free
echo '{"model": "openrouter/free"}' > work/dev/llm/openrouter.json
python3 Decompile/tools/llm/llm.py --check
```

Override per process with `SMR_OPENROUTER_MODEL`. The old local server still
works: set `SMR_LLM_PROVIDER=local` (or `SMR_BIGMODEL_URL`) and the loop uses
`SMR_BIGMODEL_NAME` instead.

## Rotation and workers

`llm.py` rotates to the next account on 401/402/403/429/5xx. When several
sessions run at once, pin each one to an account so they do not drain the same
cap:

```sh
SMR_OPENROUTER_KEY_LABEL=acct1 python3 Decompile/tools/rebuild/start.py
SMR_OPENROUTER_KEY_LABEL=acct2 python3 Decompile/tools/rebuild/decode_loop.py --unit Player.cpp
```

`decode_loop.py`, `iterate.py`, `model_sweep.py` and `name_suggest.py` all go
through `llm.py`, so they pick up the keys and the model automatically.

## Quota

The dashboard fetches OpenRouter's `GET /api/v1/key` itself
(`website/src/lib/quota.ts`), caches the answer for 60 seconds,
and shows the aggregate plus one row per account. Keys are read server-side
from `.env.local`; the browser only receives counts. There is no `quota.py` and
no `quota.json` to refresh.

`GET /api/progress` exposes the same numbers under `quota`.
