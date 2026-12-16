# Decompilation

The goal is a real, editable C++ codebase reconstructed class by class from
the retail *Shoot Many Robots* binary. Source lives in named class/subsystem
translation units with shared headers; each verified function reproduces the
retail x86 instructions with the matching MSVC 2008 toolchain. Byte-exact
verification is an internal correctness oracle, not the organizing principle.

See [the codebase roadmap](docs/CODEBASE-ROADMAP.md) for milestones and rules.
The old `src/rebuild/misc/unassigned_*` buckets are a frozen legacy migration
queue: no new work goes there. New matches require a named unit and a shared
header under `include/rebuild/`.

| Path | Purpose |
| --- | --- |
| `src/rebuild/`, `include/rebuild/` | Hand-written named class/subsystem units and shared headers |
| [config/units.json](config/units.json) | Inferred unit membership by address |
| [config/matched.json](config/matched.json) | Verification baseline: source files, symbols, sizes, flags, and relocation bindings |
| [config/project.json](config/project.json) | Retail image path and fingerprint, PE metadata, and baseline Ghidra project |
| `build/game/`, `src/game/`, `include/game/` | Generated indexes, Ghidra C, and recovered type headers |
| `../work/` | Ignored local inputs, toolchains, caches, and session artifacts |

## Setup

Run commands from the repository root. Matching needs Python 3, the
unpacked executable at `work/inputs/exe/ShootManyRobots.exe`, the generated
game indexes, and the [MSVC 2008 toolchain](docs/MSVC2008.md). The expected
executable fingerprint is in [project.json](config/project.json).

On macOS, [export.sh](tools/export.sh) uses Ghidra and OpenJDK to generate
the reference tree. For a fresh Ghidra setup, import and analyze the executable
as `ShootManyRobots.exe` in the `smr` project at `work/ghidra/game/smr.gpr`.

```sh
brew install ghidra openjdk@25
./Decompile/tools/export.sh game
python3 Decompile/tools/analyze_vtables.py
```

The exporter opens the annotated Ghidra project when installed and uses the
baseline project otherwise. The export banks group addresses for lookup.
Use the [unit workflow](docs/AGENT-WORKFLOW.md) to write and verify source.

## Progress

Use these commands to query the checkout you are working in.

| Command | What it reports |
| --- | --- |
| `python3 Decompile/tools/rebuild/codebase_status.py` | Real named-class progress vs frozen legacy `misc/` debt and policy debt |
| `python3 Decompile/tools/rebuild/start.py` | Next named unit and its brief; excludes frozen misc units |
| `python3 Decompile/tools/rebuild/start.py --legacy-misc` | Read-only inspection of the frozen misc migration queue |
| `python3 Decompile/tools/match/verify.py` | Byte comparison of every registry entry against the retail image |
| `python3 Decompile/tools/match/coverage.py` | Indexed byte coverage in rebuilt units, joined from the registry |
| `python3 Decompile/tools/rebuild/unit_status.py` | Per-unit matched functions and bytes remaining |
| `python3 Decompile/tools/rebuild/report.py` | Rebuild coverage and breakdowns |
| `python3 Decompile/tools/decompile.py stats` | Generated reference coverage and naming |
| `python3 Decompile/tools/match/link_report.py` | Unresolved game targets, data references, and imports in the current objects |

The link report reuses cached objects and compiles missing objects in parallel.
It defaults to up to eight compiler jobs, capped by the available CPU count.
Use `--jobs 1` to compile one source at a time or `--json` for machine-readable
output.

The coverage tools count indexed registry sizes. The verifier can report a
different byte sum because it checks emitted function lengths and handles
index boundary cases. Use the verifier to establish that the registry passes
and `codebase_status.py` to measure real-codebase progress separately from
legacy debt. The [dashboard](../website/README.md) reads the checkout's data
and can display a saved verification result.

The pre-unit shard archive in `~/Documents/Shoot Many Robots Legacy/` is
outside this repository and outside the current verifier's scope.

## Apply recovered metadata to Ghidra

Close the baseline and annotated projects before an install. The default
invocation tries the import in a disposable copy of the baseline.

```sh
python3 Decompile/tools/ghidra_feedback.py
```

Use `--export` to also produce a standalone generated tree. Use `--install`
to refresh `work/ghidra/decompile/smr.gpr` and the active generated game files.
The installer stages the export, checks coverage and runs the byte verifier.
The baseline at `work/ghidra/game/smr.gpr` remains the input to future imports.

The importer combines registry symbols, the
[RPC registration name map](config/ghidra_rpc_names.csv), existing exported
labels, and evidence-backed [class layouts](config/ghidra_layouts.json).
It preserves protected signatures and records decisions in `import.tsv`.
Use `--names`, `--labels`, or `--layouts` to supply alternate evidence and
`--seed` to reproduce the caller sample.

## Reference

- [Codebase roadmap](docs/CODEBASE-ROADMAP.md)
- [Class catalog and subsystem plan](docs/CLASS-CATALOG.md)
- [Machine-readable class catalog](config/class-catalog.json)
- [Legacy misc-bucket triage](docs/MISC-TRIAGE.md)
- [Machine-readable misc triage](config/misc-triage.json)
- [Source standards](docs/STANDARDS.md)
- [Retail image and compiler findings](docs/FINDINGS.md)
- [Online unit source trials](docs/ONLINE-MATCHING.md)
