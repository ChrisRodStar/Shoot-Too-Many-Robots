# OpenRouter: two free-tier accounts

The matching loop can drive free OpenRouter models. Each account has its own
daily cap, so two accounts double the ceiling: one account with a one-time
credit purchase currently reports **1,000 free-model requests/day**; an account
without it reports 50. The counter resets at **00:00 UTC (19:00 US Eastern)**.
Verify the real number from the API, not from memory:

```sh
python3 Decompile/tools/orchestrator/quota.py
```

Two accounts are only worth it if both are genuinely yours; using extra
accounts to get around a per-account limit may break OpenRouter's terms.

## Keys

Keys live under `work/` (git-ignored), never in the repo. The file is one
`label=key` per line:

```sh
# work/dev/openrouter.keys  (chmod 600)
acct1=sk-or-v1-...
acct2=sk-or-v1-...
```

Seed it with the existing single key, then append the second account:

```sh
printf 'acct1=%s\n' "$(cat work/dev/openrouter.key)" > work/dev/openrouter.keys
printf 'acct2=%s\n' 'sk-or-v1-...' >> work/dev/openrouter.keys
chmod 600 work/dev/openrouter.keys
python3 Decompile/tools/orchestrator/keys.py      # labels + masked keys
```

`OPENROUTER_API_KEYS` works too (`acct1=...,acct2=...`), and the old
`work/dev/openrouter.key` is still accepted for one account.

## Model

Pick a free model, then store it. `openrouter/free` is the router that always
resolves to an available free model; pin a specific one when you want stable
output:

```sh
python3 Decompile/tools/orchestrator/llm.py --list-free
echo '{"model": "openrouter/free"}' > work/dev/openrouter.json
python3 Decompile/tools/orchestrator/llm.py --check
```

Override per process with `SMR_OPENROUTER_MODEL`. The old local server still
works: set `SMR_LLM_PROVIDER=local` (or `SMR_BIGMODEL_URL`) and the loop uses
`SMR_BIGMODEL_NAME` instead.

## Assigning workers

```sh
python3 Decompile/tools/rebuild/orchestrate.py --workers 6
```

It picks six unclaimed units, records them under `work/dev/claims/`, alternates
`acct1` / `acct2`, and prints one ready-to-paste command per worker with
`SMR_AGENT_ID`, `SMR_OPENROUTER_KEY_LABEL` and `SMR_OPENROUTER_MODEL`.

When the workers are T3 Code threads, set each thread's model at creation to
provider `opencode` and model `openrouter/particle-ai/particle-1:free`. OpenCode
holds both accounts, so the agent turns rotate there. A thread created without
a target inherits the orchestrator's model; setting `SMR_OPENROUTER_MODEL` only
covers the tool calls inside the thread, not the agent turns. Run
`slots.py --rebalance` before a wave so tool calls use an account with quota.
`--dry-run` prints the plan without claiming. Release a unit when it is
committed:

```sh
python3 Decompile/tools/rebuild/claims.py --release Player.cpp
```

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

`quota.py` fetches every account and writes `work/dev/quota.json`:

```json
{
  "ok": true,
  "used": 13, "limit": 2000, "remaining": 1987, "percent": 0.7,
  "accounts": [
    {"label": "acct1", "ok": true, "used": 13, "limit": 1000, "remaining": 987, "tier": "credits"},
    {"label": "acct2", "ok": true, "used": 0, "limit": 1000, "remaining": 1000, "tier": "credits"}
  ]
}
```

The dashboard's OpenRouter panel shows the aggregate and one row per account.
Run `quota.py` before a wave and again when a worker starts getting 429s.
