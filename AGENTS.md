# Agent instructions

This repository reconstructs *Shoot Many Robots* as a real, human-readable,
editable C++ codebase: real classes, shared headers, methods, functions, and
subsystem files. The original source is unavailable, so this is not a one-to-one
source replica; inferred names are fine when supported by evidence.
Byte-exact verification is an internal correctness oracle, not the organizing
principle. Read [the codebase roadmap](Decompile/docs/CODEBASE-ROADMAP.md) for
the milestones. The dashboard lives in `website/`; read
[website/AGENTS.md](website/AGENTS.md) when editing it.

## Start working immediately

When the user says to help reconstruct or decompile, do not read the workflow
docs or survey the repository first. Run the selector from the repository root:

```sh
python3 Decompile/tools/rebuild/start.py
```

Its printed brief is self-contained: named unit source, shared header, target
addresses, commands, and the rules below. Claim the unit, write bodies into the
printed unit file, submit, and merge. Open
[Decompile/docs/AGENT-WORKFLOW.md](Decompile/docs/AGENT-WORKFLOW.md) or
[Decompile/docs/STANDARDS.md](Decompile/docs/STANDARDS.md) only when the brief
does not answer a question. In a fresh linked worktree with missing `work/`
inputs, run `Decompile/tools/rebuild/worktree_setup.sh` once.

Use `python3 Decompile/tools/rebuild/codebase_status.py` for real-codebase
progress versus frozen legacy `misc/` debt. `start.py --legacy-misc` is
read-only inspection of the frozen migration queue.

Session identity is automatic: tools fall back to `OPENCODE_SESSION_ID`
when `SMR_AGENT_ID` is unset. Do not read old chat threads or write survey
scripts before the first match.

## Request budget

Every model turn is one request; OpenRouter free accounts get 2,000 requests a
day total across configured accounts. Work in batches:

- Batch independent tool calls in the same turn, and put dependent shell steps
  in one `bash` command with `&&` instead of separate turns.
- Submit several bodies at once with
  `python3 Decompile/tools/match/submit_batch.py --source <unit> --tag <tag> --manifest <batch.json> --merge`
  rather than one `submit.py` + `merge.py` pair per function.
- Stop after two or three distinct failed attempts at one address. Record the
  first difference or missing evidence as blocked and move on.
- Never sleep or poll a subagent in a loop. Spawn subagents only for genuinely
  independent parallel batches, and give each one the exact unit, commands, and
  manifest path so it does not repeat startup discovery.
- Keep tool output small (`head`, `tail`, `grep -c`); do not dump large
  disassembly or generated files. The whole source and docs already in context
  stay there; notice earlier searches instead of repeating them.

## Real-codebase rules

Work class by class in named class/subsystem units, not per-function shards.

- **Never create or add to `misc/unassigned_*` buckets.** That tree is a frozen
  legacy migration queue. `start.py` excludes it; `submit.py` and `merge.py`
  refuse new entries there.
- **Create or update the shared header first.** A named unit must have a real
  header under `Decompile/include/rebuild/` with recovered layout and method
  declarations before adding bodies. New matches without a shared header are
  refused by submit and merge.
- **No synthetic placeholders as final source:** no per-function `C00xxxxxx`
  structs, `ClassCallees` shims, relocation-only placeholder globals, or
  `FUN_<address>` names presented as finished code. Use evidence-based class,
  method, field, and helper names; leave genuinely unknown fields visibly
  unknown (`field_0xNN`) rather than inventing names.
- **Keep compiler/runtime output out of the editable tree:** no CRT startup,
  static-initializer glue, thunk wrappers, scalar-deleting wrappers, SEH
  funclets, inline assembly, naked functions, or codegen-steering tricks.
- **Verification serves the codebase.** A matched body must still pass the
  verifier and source lint when added or migrated. Keep readable real structure
  as the goal; do not distort the source tree to chase match counts.
- When working on a class, migrate any existing matched `misc/` functions that
  belong to it into the real class files (or record them as compiler/runtime
  boilerplate to exclude). Treat Ghidra output, slot labels, and model
  suggestions as leads to corroborate.

Submit through `submit.py` (or `submit_batch.py`) and `merge.py`. Keep the
indexed size and resolve relocations with evidence. Leave near misses, inline
assembly, and standalone compiler-generated entries out of the registry.

## Finish the unit session

- Run the full verifier and source audit before committing. Commit only the
  session's verified work and report any blocked addresses with the first
  difference or missing evidence. Keep unrelated changes out of the commit.
- Use the live tools in the [decompilation guide](Decompile/README.md#progress)
  for registry, byte coverage, real-codebase status, and unit status. The
  generated trees `Decompile/build/`, `Decompile/src/game/`, and
  `Decompile/include/game/` are managed by the export tools. Keep those trees,
  `work/`, game files, and compiler artifacts out of Git.
- Publish a [session heartbeat](Decompile/docs/AGENT-WORKFLOW.md#session-heartbeat)
  during matching, then mark it idle or blocked and release your unit claim.
- For concurrent work, use
  [one branch and worktree per unit](Decompile/docs/MULTI-AGENT.md).
