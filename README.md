# Shoot Too Many Robots

A unit-first, byte-exact decompilation of the 2012 PC release of *Shoot Many
Robots* (Demiurge Studios, Seoul Engine).

Readable C++ translation units compile with the original MSVC 2008 into the
same machine code as the game. It is a reference, not a playable build.

The playable static-recompilation port lives in a separate repository at
`/Users/dev/Desktop/SMR`.

## Status

| Track | State |
| --- | --- |
| Decompilation | 551 / 551 registry entries verified (43,518 bytes); 46,458 function records in the annotated Ghidra export |

## Layout

```text
ShootManyRobots.exe (x86 PE)
└── Decompile/  Annotated Ghidra indexes + RTTI → src/rebuild/<Unit>.cpp → MSVC 2008
                → byte-identical COFF at the original address
```

| Path | Role |
| --- | --- |
| `Decompile/` | Unit-first decompilation, verifier, standards and dashboard. |
| `website/` | Decompilation dashboard. |
| `work/` | Local inputs, toolchains, caches and generated data. Git-ignored. |
| `AGENTS.md` | Agent handoff and the unit-first workflow rules. |

## Quick start

```sh
python3 Decompile/tools/rebuild/start.py      # next unit and its brief
python3 Decompile/tools/match/verify.py       # byte-exact check
```

Details: [Decompile/docs/AGENT-WORKFLOW.md](Decompile/docs/AGENT-WORKFLOW.md).

## Working on it

This is a personal project. Outside contributions are not accepted; the notes
here are a record of the build.

- **Decompilation:** work one inferred unit at a time in
  `Decompile/src/rebuild/<Unit>.cpp`. New code must be C/C++ the compiler
  produces, must pass `lint_source.py`, and must verify byte-exactly.
  `start.py` picks the unit; `verify.py` is the test;
  [STANDARDS.md](Decompile/docs/STANDARDS.md) is the rulebook.
- **Agents:** read [AGENTS.md](AGENTS.md) first. The unit workflow is in
  [AGENT-WORKFLOW.md](Decompile/docs/AGENT-WORKFLOW.md).

## Legal

**Not affiliated.** This is a fan research and preservation project. It is not
affiliated with or endorsed by Demiurge Studios, Ubisoft, or any rights holder.

**No game files.** Nothing here distributes the game, its executable, its code,
its data or its assets. `work/` and the archived shards are local and
git-ignored. The repository contains only source, tools, documentation and the
addresses and sizes needed to verify the work. Never commit or share the
executable or extracted assets.

**You need the game.** Using this track requires your own legally obtained copy
of *Shoot Many Robots* for PC. This is not a way around buying it: the
decompilation needs the original files to verify.

**Licence.** The author's own decompilation work — tools, documentation, names,
comments and reconstructed source under `Decompile/` — is dedicated to the
public domain under CC0 1.0; see [Decompile/LICENSE](Decompile/LICENSE). That
covers only what the author wrote, never the game, its middleware or any
trademark.

**Trademarks.** *Shoot Many Robots*, Demiurge Studios and Ubisoft are trademarks
or registered trademarks of their respective holders. All other trademarks
belong to their owners.

**Takedown.** If you hold rights in this material and want something changed or
removed, contact the repository owner; it will be handled promptly.
