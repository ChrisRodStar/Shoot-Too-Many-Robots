# Agent notes

This repository has three top-level folders:

- `recomp/` — the static-recompilation port (host runtime, emitter, scripts,
  config, patches) that actually runs the game.
- [`Decompile/`](Decompile/) — the readable decompilation, its unit pipeline
  and dashboard; the source of truth for progress.
- `work/` (git-ignored) — game inputs, toolchains, caches and generated data.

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
  parallel orchestration and known limits.
- Read [`Decompile/README.md`](Decompile/README.md),
  [`Decompile/docs/STATUS.md`](Decompile/docs/STATUS.md), and
  [`Decompile/docs/MATCHING.md`](Decompile/docs/MATCHING.md).
- A function is only "matched" if it is in `Decompile/config/matched.json` and
  passes `Decompile/tools/match/verify.py`. Never claim otherwise.
- Model access: free OpenRouter keys live in `work/dev/openrouter.keys`
  (git-ignored, one `label=key` per line). Read
  [`Decompile/docs/OPENROUTER.md`](Decompile/docs/OPENROUTER.md) and run
  `python3 Decompile/tools/orchestrator/llm.py --check` before a wave.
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
- Orchestration: read [`Decompile/docs/ORCHESTRATOR.md`](Decompile/docs/ORCHESTRATOR.md).
  The `Orchestrator SMR` chat owns six slots, assigns one unit per slot, merges
  and commits; workers never merge.
- Parallel sessions: `python3 Decompile/tools/rebuild/orchestrate.py --workers 6`
  assigns one unclaimed unit and one OpenRouter account per worker. Claims live
  in `work/dev/claims`, expire after `SMR_CLAIM_TTL_HOURS` (6), and are
  released with `claims.py --release <unit>`.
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
   Leave other agents' untracked work (for example `Decompile/tools/progress/`
   unless the task is the dashboard) out of the commit.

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

The decompilation dashboard at `Decompile/tools/progress/` watches
`work/dev/agent-status.json` (git-ignored) and shows a **DECOMPILATION AGENT**
strip.

At the start of a session, write:

```json
{
  "state": "working",
  "agent": "OpenCode · model name",
  "task": "Matching bank_0088",
  "detail": "What you are doing right now.",
  "startedAt": "2026-11-28T09:16:18Z",
  "updatedAt": "2026-11-28T09:16:18Z"
}
```

Refresh `updatedAt` at least every 5 minutes. On finish, set `state` to `idle`
(or `blocked` with a reason). The dashboard expires an unrefreshed `working`
status after 10 minutes, so stale sessions show `LAST SEEN` instead of lying.

## Dashboard work

Read [`Decompile/tools/progress/AGENTS.md`](Decompile/tools/progress/AGENTS.md)
before changing the app. It documents the data contract, the SSE watcher, the
port launcher, and the verification checklist.
