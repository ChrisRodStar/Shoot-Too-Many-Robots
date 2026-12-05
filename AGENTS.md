# Agent instructions

This repository contains the readable, byte-exact decompilation of *Shoot Many
Robots*. The playable port lives in `/Users/dev/Desktop/SMR`. The dashboard
lives in `website/`. Read [website/AGENTS.md](website/AGENTS.md) when editing it.

## Start decompilating

Read the [unit workflow](Decompile/docs/AGENT-WORKFLOW.md) and
[source standards](Decompile/docs/STANDARDS.md). Set a unique `SMR_AGENT_ID`
for the session and run the unit selector from the repository root.

```sh
python3 Decompile/tools/rebuild/start.py
```

Work one inferred unit per session. The printed brief supplies the unit file,
header, and target addresses. Reconstruct the bodies in that unit and recover
shared types in `Decompile/include/rebuild/` from disassembly, RTTI, and
observed field offsets. Treat Ghidra output, slot labels, and model suggestions
as leads to corroborate. Keep experiments out of the tracked source.

A match requires a source body that passes the standards and an entry in
`Decompile/config/matched.json` that passes `verify.py`. Submit through
`submit.py` and `merge.py`. Keep the indexed size and resolve relocations
with evidence. Leave near misses, inline assembly, and standalone
compiler-generated entries out of the registry.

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
