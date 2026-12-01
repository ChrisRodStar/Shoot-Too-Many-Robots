# Orchestrator SMR

Personal project. No external contributors, no pull-request gate, no public
leaderboard. The orchestrator exists to keep local T3 worker chats honest,
scoped and moving, and to merge what they produce.

## Models

| Role | T3 model |
| --- | --- |
| Orchestrator SMR | `opencode` / `openrouter/deepseek/deepseek-v4.1-flash-1017` |
| Worker | `opencode` / `openrouter/particle-ai/particle-1:free` |

The worker model must be set on the **thread target at creation** as provider
`opencode`, model `openrouter/particle-ai/particle-1:free`. OpenCode holds both
OpenRouter accounts, so agent turns do not depend on the single T3 `openrouter`
provider token. `SMR_OPENROUTER_MODEL` only changes the tool calls inside the
thread, not the agent turns.

## Slots

A slot is `worker-N`, a stable seat. It owns one unit at a time and keeps that
unit until it reaches 100% or is declared stuck. Settling a slot increments its
generation; the next chat for that slot is `worker-N · <Unit>.cpp · r<generation>`.

```sh
python3 Decompile/tools/rebuild/slots.py --init 6
python3 Decompile/tools/rebuild/slots.py --rebalance   # accounts with quota left
python3 Decompile/tools/rebuild/slots.py --status
python3 Decompile/tools/rebuild/slots.py --assign 3 Player.cpp --thread <t3-thread-id>
python3 Decompile/tools/rebuild/slots.py --settle 3
python3 Decompile/tools/rebuild/slots.py --audit
```

The ledger is `work/dev/workers.json`. Claims are in `work/dev/claims/` and
expire after `SMR_CLAIM_TTL_HOURS` (default 6).

## Ownership

A worker may edit exactly two files:

- `Decompile/src/rebuild/<Unit>.cpp`
- `Decompile/include/rebuild/<Unit>.h`

Everything else is off limits. **Shared headers are orchestrator-only.** If a
worker needs a field or type in `GPoint.h`, `GRect.h` or another shared header,
it reports the need; the orchestrator makes the change and re-verifies the
affected units.

A worker may not run `git`, edit `Decompile/config/matched.json`, or run
`merge.py`. It submits fragments tagged `worker-N-<addr>`.

## Lifecycle

1. Orchestrator assigns a unit to an idle slot and writes the claim.
2. Orchestrator creates `worker-N · <Unit>.cpp · r<generation>` with the
   Particle target and the worker prompt below.
3. Worker runs `start.py --unit ... --claim worker-N`, builds the header
   (Task 0 if missing), works the unit file, submits fragments, reports.
4. Orchestrator waits for the thread to finish, runs `slots.py --audit`,
   merges the fragments, runs the full verifier and lint, and commits.
5. Then:
   - **100%:** settle the slot, assign the next unit, new chat with the same N.
   - **Not 100%, not stuck:** settle, new chat with the same N and same unit,
     generation + 1.
   - **Stuck:** record the blocked addresses in
     `work/dev/units/<slug>/blocked.json`, settle, assign the next unit.

## What counts as stuck

- an address was retired after 5 failed shapes;
- Particle-1 returned prose instead of code after the fenced prompt, or 429
  repeatedly;
- a whole round produced no new verified fragment.

Do not grind a unit past that. Record what blocks it and move the slot.

## Merge and commit

Only the orchestrator merges. `merge.py` holds a lock, so concurrent merges
queue; the orchestrator still merges one wave at a time and commits only after
`verify.py` is green and `lint_source.py` reports no refused entries.

`slots.py --audit` must be clean before merging. A changed path outside the
union of working slots is a violation: reject that worker's fragments, settle
the slot, and investigate.

## Titles

- `Orchestrator SMR`
- `worker-N · <Unit>.cpp · r<generation>`

Settled chats stay readable; they are not deleted.

## Worker prompt

```text
You are worker-<N> (OpenRouter <account>) on the unit-first decompilation of
Shoot Many Robots. Your unit is <Unit>.cpp; it is claimed for you.

Start from the repository root:
  SMR_AGENT_ID=worker-<N> SMR_OPENROUTER_KEY_LABEL=<account> \
  SMR_OPENROUTER_MODEL=particle-ai/particle-1:free \
  python3 Decompile/tools/rebuild/start.py --unit <Unit>.cpp --claim worker-<N>

Read Decompile/docs/AGENT-WORKFLOW.md section 0 and Decompile/docs/STANDARDS.md.

Rules:
- Edit only Decompile/src/rebuild/<Unit>.cpp and
  Decompile/include/rebuild/<Unit>.h. If the header is missing, Task 0 is
  building it from the RTTI vtables in the brief and this-offset evidence.
- Shared headers are orchestrator-only. Report a needed field or type; do not
  edit them.
- Never create a per-function shard. Submit fragments tagged worker-<N>-<addr>.
- Do not edit Decompile/config/matched.json, do not run merge.py, and do not run
  git commands.
- Ask the model for one fenced code block. On prose or HTTP 429, report and stop.
- Retire an address after 5 failed shapes.

Finish with a report: unit bytes and functions before/after, the header built,
fragment tags, files touched, blocked addresses and why.
```

## Orchestrator rules

- Do not match code; coordinate.
- One wave at a time. Assign, wait, audit, merge, verify, commit, settle.
- Never let a worker merge or commit.
- Keep the report short: slot, unit, before/after, fragments merged, refusals.
- Update `work/dev/agent-status.json` while a wave runs and to `idle` when done.
