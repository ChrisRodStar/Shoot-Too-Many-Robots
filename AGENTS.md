# Agent notes

This repository holds the decompilation:

- [`Decompile/`](Decompile/) — the readable decompilation, its unit pipeline
  and dashboard; the source of truth for progress.
- `work/` (git-ignored) — game inputs, toolchains, caches and generated data.

The playable static-recompilation port lives in a separate repository at
`/Users/dev/Desktop/SMR`.

## If the user says "start decompilating"

Run the unit-first entry point:

```sh
python3 Decompile/tools/rebuild/start.py
```

It ranks the inferred units by the bytes they still need, creates
`Decompile/src/rebuild/<Unit>`, writes `work/dev/units/<slug>/plan.json` and
prints the brief to follow. Work the unit file, not a per-function shard:
`submit.py` and `merge.py` refuse a new match that is not written into its
inferred unit, and refuse assembly. The unit is the deliverable; `verify.py`
is the test; `lint_source.py` is the standard.

## Before doing decompilation or matching work

- Read [`Decompile/docs/AGENT-WORKFLOW.md`](Decompile/docs/AGENT-WORKFLOW.md) —
  the operational playbook: the loop, fragment format, codegen findings,
  parallel sessions and known limits.
- Read [`Decompile/README.md`](Decompile/README.md),
  [`Decompile/docs/STATUS.md`](Decompile/docs/STATUS.md), and
  [`Decompile/docs/MATCHING.md`](Decompile/docs/MATCHING.md).
- A function is only "matched" if it is in `Decompile/config/matched.json` and
  passes `Decompile/tools/match/verify.py`. Never claim otherwise.
- Model access: put OpenRouter keys in `website/.env.local` (git-ignored), one
  line per account: `OPENROUTER_API_KEY_ACCT1=...`,
  `OPENROUTER_API_KEY_ACCT2=...`. The Python tools read the same file; check
  with `python3 Decompile/tools/llm/llm.py --check`.
- `Decompile/config/matched.json` is the unit registry and the whole project.
  The old shard matches and sources were moved to `~/Documents/Shoot Many Robots Legacy/`, outside the
  repository and never verified here. `verify.py` checks only
  the unit registry; never submit assembly into it.
- Matching is not enough. New code must also pass
  [`Decompile/tools/match/lint_source.py`](Decompile/tools/match/lint_source.py):
  no assembly, no codegen steering, no decompiler leftovers, no hard-coded image
  addresses. Read [`Decompile/docs/STANDARDS.md`](Decompile/docs/STANDARDS.md)
  before submitting anything; `submit.py` and `merge.py` enforce it.
- The end goal is a **moddable, coherent codebase**: real translation units in
  `Decompile/src/rebuild/`, shared headers in `Decompile/include/rebuild/`, no
  inline assembly. Byte-exactness stays the test, the unit is the deliverable.
  See [`Decompile/docs/UNITS.md`](Decompile/docs/UNITS.md) and
  [`Decompile/docs/REBUILD.md`](Decompile/docs/REBUILD.md).
- Progress is measured as **unit coverage**: bytes verified inside
  `Decompile/src/rebuild/<Unit>` (`Decompile/tools/match/coverage.py` and
  `Decompile/tools/rebuild/report.py`), not registry length and not raw matched
  bytes. `unit_status.py` shows per-unit progress; `link_report.py` shows what
  blocks a link.
- Pick the next unit with `Decompile/tools/rebuild/start.py`, never by eye;
  search source shapes in batches with `Decompile/tools/match/sweep.py` (6–10
  shapes per step). Retire an address after 5 failed shapes instead of grinding.
- Start a session with `python3 Decompile/tools/rebuild/start.py`; its brief is
  the queue. Do not choose addresses by eye and do not open a new shard.
- Parallel sessions: work each unit in its own worktree and branch; the registry
  merges by address. See [`Decompile/docs/MULTI-AGENT.md`](Decompile/docs/MULTI-AGENT.md).
  Claims live in `work/dev/claims` and are released with
  `claims.py --release <unit>`.
- One unit per session. A long session that accumulates units pays for its whole
  context on every step; the budget and session-shape rules are in
  [`Decompile/docs/MULTI-AGENT.md`](Decompile/docs/MULTI-AGENT.md).
- Do not edit generated trees (`Decompile/build/`, `Decompile/src/game/`,
  `Decompile/include/game/`) by hand.

## Commit your work

**Any agent doing compilation or matching work must commit its tracked changes
before handing back.** Do not leave verified work uncommitted.

Several units may be worked at once in separate worktrees. The registry is
mergeable by construction: `.gitattributes` routes `config/matched.json` through
`Decompile/tools/match/registry_merge.py`, which unions entries by address and
refuses only a genuine same-address disagreement. See
[`Decompile/docs/MULTI-AGENT.md`](Decompile/docs/MULTI-AGENT.md) for the branch,
worktree and landing rules. Two hard requirements: one unit per branch, and do
not leave `config/matched.json` dirty across hours — it blocks every merge.

1. Run the verifier first:

   ```sh
   python3 Decompile/tools/match/verify.py
   ```

   Every entry in `Decompile/config/matched.json` must pass. If verification
   fails, fix it or report `blocked`; do not commit a broken registry.

2. Stage only the matching work — usually:

   ```sh
   git add AGENTS.md Decompile/README.md Decompile/config/matched.json \
       Decompile/config/units.json Decompile/docs Decompile/src/rebuild \
       Decompile/include/rebuild Decompile/tools/match Decompile/tools/rebuild
   ```

   Never stage `work/`, generated trees (`Decompile/src/game/`,
   `Decompile/build/`, `Decompile/include/game/`), compiler artifacts
   (`*.obj`, `*.pdb`, `*.ilk`, `*.exp`), or unrelated working-tree changes.
   Leave other agents' untracked work (for example scratch files in `work/`
   or `Decompile/src/rebuild/` unless the task is that unit) out of the commit.

3. Use a descriptive commit message and include the verified result, for
   example:

   ```text
   feat(rebuild): match 14 functions in GMatrix2D.cpp

   Registry: 12,075/12,075 functions, 164,992 bytes verified with
   MSVC 2008 SP1 (/O2 /MD) and the original release. GMatrix2D.cpp at 21/21.
   ```

4. After committing, confirm `git status --short` shows no leftover matching
   changes. Update the agent heartbeat to `idle` (or `blocked`) as usual.

## Tell the user you are active

The decompilation dashboard at `website/` shows one **DECOMPILATION AGENT**
strip per live session. Heartbeats are written with the helper:

```sh
python3 Decompile/tools/rebuild/heartbeat.py set \
  --agent "OpenCode · model name" \
  --task "Matching bank_0088" \
  --detail "What you are doing right now."
```

Refresh it at least every 5 minutes with `heartbeat.py touch`. On finish, use
`heartbeat.py idle` (or `blocked --detail "reason"`, or `clear`). The dashboard
expires an unrefreshed `working` status after 10 minutes, so stale sessions show
`LAST SEEN` instead of lying.

Each session gets its own record under the **shared** state root, resolved by
[`Decompile/tools/rebuild/state.py`](Decompile/tools/rebuild/state.py) as
`<primary-checkout>/work/dev/agents/<session-id>.json`. Set `SMR_AGENT_ID` (or
let it pick up `OPENCODE_SESSION_ID`) so two chats never overwrite each other.
The newest record is also mirrored to `work/dev/agent-status.json` for older
readers. Both paths are git-ignored; never commit them.

State is shared across worktrees, so a linked worktree does not need its own
copy of `work/dev/` for claims or heartbeats to work. See
[MULTI-AGENT.md](Decompile/docs/MULTI-AGENT.md#shared-state).

## Dashboard work

Read [`website/AGENTS.md`](website/AGENTS.md) before changing the app. It
documents the data contract, the SSE watcher, and the verification checklist.
