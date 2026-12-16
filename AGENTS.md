# Agent instructions

This repository contains the readable, byte-exact decompilation of *Shoot Many
Robots*. The playable port lives in `/Users/dev/Desktop/SMR`. The dashboard
lives in `website/`. Read [website/AGENTS.md](website/AGENTS.md) when editing it.

## Start working immediately

When the user says to help decompile, do not read the workflow docs or survey
the repository first. Run the selector from the repository root:

```sh
python3 Decompile/tools/rebuild/start.py
```

Its printed brief is self-contained: unit source, header, target addresses,
commands, and the rules below. Claim the unit, write bodies into the printed
unit file, submit, and merge. Open
[Decompile/docs/AGENT-WORKFLOW.md](Decompile/docs/AGENT-WORKFLOW.md) or
[Decompile/docs/STANDARDS.md](Decompile/docs/STANDARDS.md) only when the brief
does not answer a question. In a fresh linked worktree with missing `work/`
inputs, run `Decompile/tools/rebuild/worktree_setup.sh` once.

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

## Matching rules

Work one inferred unit per session. The printed brief supplies the unit file,
header, and target addresses. Reconstruct the bodies in that unit and recover
shared types in `Decompile/include/rebuild/` from disassembly, RTTI, and
observed field offsets. Treat Ghidra output, slot labels, and model suggestions
as leads to corroborate. Keep experiments out of the tracked source.

A match requires a source body that passes the standards and an entry in
`Decompile/config/matched.json` that passes `verify.py`. Submit through
`submit.py` (or `submit_batch.py`) and `merge.py`. Keep the indexed size and
resolve relocations with evidence. Leave near misses, inline assembly, and
standalone compiler-generated entries out of the registry.

## Finish the unit session

- Run the full verifier and source audit before committing. Commit only the
  session's verified matching work and report any blocked addresses with the
  first difference or missing evidence. Keep unrelated changes out of the commit.
- Use the live tools in the [decompilation guide](Decompile/README.md#progress)
  for registry, byte coverage, and unit status. The generated trees
  `Decompile/build/`, `Decompile/src/game/`, and `Decompile/include/game/`
  are managed by the export tools. Keep those trees, `work/`, game files,
  and compiler artifacts out of Git.
- Publish a [session heartbeat](Decompile/docs/AGENT-WORKFLOW.md#session-heartbeat)
  during matching, then mark it idle or blocked and release your unit claim.
- For concurrent matching, use [one branch and worktree per unit](Decompile/docs/MULTI-AGENT.md).
