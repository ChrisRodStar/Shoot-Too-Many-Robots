# Shoot Too Many Robots

Two independent projects built around the 2012 PC release of *Shoot Many
Robots* (Demiurge Studios, Seoul Engine):

- **`recomp/`** — a static-recompilation port. The x86 executable is lifted
  through Ghidra P-code into native ARM64 C and runs against a macOS Win32 +
  Direct3D 9 → Metal host. It is playable.
- **`Decompile/`** — a unit-first, byte-exact decompilation. Readable C++
  translation units compile with the original MSVC 2008 into the same machine
  code as the game. It is a reference, not a playable build.

Neither project distributes the game. You need your own copy.

## Status

| Track | State |
| --- | --- |
| Recompilation | 50,203 / 50,204 functions translated; 0 `game.exe` fallbacks; boots to the tutorial at about 59 fps |
| Decompilation | 551 / 551 registry entries verified (43,518 bytes); 46,458 function records in the annotated Ghidra export |

## How the two fit

```text
ShootManyRobots.exe (x86 PE)
├── recomp/     Baseline Ghidra P-code → C emitter → ARM64 host (Metal, Win32/CRT shims)
└── Decompile/  Annotated Ghidra indexes + RTTI → src/rebuild/<Unit>.cpp → MSVC 2008
                → byte-identical COFF at the original address
```

## Layout

| Path | Role |
| --- | --- |
| `recomp/` | Host runtime, emitter, scripts, config and patches. Runs the game. |
| `Decompile/` | Unit-first decompilation, verifier, standards and dashboard. |
| `work/` | Local inputs, toolchains, caches and generated data. Git-ignored. |
| `work/logs/recomp/` | Build and runtime logs. Git-ignored. |
| `RECOMP.md` | Long-form recompilation notes: work layout, assets, commands. |
| `AGENTS.md` | Agent handoff and the unit-first workflow rules. |

## Quick start

Recompilation:

```sh
./recomp/scripts/recomp doctor
./recomp/scripts/recomp run --to tutorial --full
```

Decompilation:

```sh
python3 Decompile/tools/rebuild/start.py      # next unit and its brief
python3 Decompile/tools/match/verify.py       # byte-exact check
```

Details: [RECOMP.md](RECOMP.md) and
[Decompile/docs/AGENT-WORKFLOW.md](Decompile/docs/AGENT-WORKFLOW.md).

## Working on it

This is a personal project. Outside contributions are not accepted; the notes
here are a record of the build.

- **Recompilation:** keep `./recomp/scripts/recomp verify --changed` green.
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

**You need the game.** Using either track requires your own legally obtained
copy of *Shoot Many Robots* for PC. This is not a way around buying it: the
recompilation needs the original files to build and run, and the decompilation
needs them to verify.

**Licence.** The author's own decompilation work — tools, documentation,
names, comments and reconstructed source under `Decompile/` — is dedicated to
the public domain under CC0 1.0; see [Decompile/LICENSE](Decompile/LICENSE).
That covers only what the author wrote, never the game, its middleware or any
trademark. The recompilation code and the vendored runtime keep the notices
that came with them.

**Trademarks.** *Shoot Many Robots*, Demiurge Studios and Ubisoft are
trademarks or registered trademarks of their respective holders. All other
trademarks belong to their owners.

**Takedown.** If you hold rights in this material and want something changed or
removed, contact the repository owner; it will be handled promptly.
