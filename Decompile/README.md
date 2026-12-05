# Shoot Many Robots — decompilation

A work-in-progress, function-by-function decompilation of the 2012 Windows
release of **Shoot Many Robots** (Demiurge Studios, Seoul Engine), modelled on
the [Fallout: New Vegas](https://github.com/momusdigital/fnv_decomp) and Fallout 3
decompilation projects.

This is the *readable source* half of the project. The parent repo contains a
separate static-recompilation port that runs the game; nothing here is needed
to play it, and nothing here is playable.

> **Status: unit-first decompilation. 40 units hold 573 verified functions (43,930 bytes); the verifier covers 573/573.**
> All 46,458 functions in the game's `.text` block have been exported as C by
> Ghidra 12.2; 4 of them fail the decompiler and are marked in place. 3,770
> functions carry names: 513 read from the executable's 200 Seoul Engine
> exports, 2,739 class/slot labels recovered from **608 RTTI vtables across 527
> classes** (recorded as guesses), 252 from vtable store evidence (111 scalar
> deleting destructors at slot 0 and 141 constructors/destructors separated by
> RTTI store order), and 132 from RPC registration. The other 42,688 are
> `FUN_` placeholders. The 6 Steam-packer stubs in `.bind` are deliberately
> excluded. **573 functions (43,930 verified bytes) now live in real translation
> units** across 40 units — `scaleform/GMatrix2D.cpp` is 21/21, and the largest
> frontier is `game/SomervilleGameApp.cpp` at 33/54 — and pass every standard,
> rebuilt byte-identical with MSVC 2008 under Wine/Docker. The older per-function
> shards (12,054 functions, 160,822 bytes, 91,258 of them
> asm/funclet/thunk) were moved to the external `~/Documents/Shoot Many Robots Legacy/` archive:
> `verify.py` checks only the unit registry. **New work is
> unit-first:** `start.py` picks an inferred unit, `src/rebuild/<Unit>.cpp` is
> the only place a new match may land, and the headline is unit coverage. See
> [docs/UNITS.md](docs/UNITS.md), [docs/AGENT-WORKFLOW.md](docs/AGENT-WORKFLOW.md),
> [docs/STATUS.md](docs/STATUS.md), [docs/FINDINGS.md](docs/FINDINGS.md) and
> [docs/MSVC2008.md](docs/MSVC2008.md).

---

## Layout

| Path | What it holds |
| --- | --- |
| `src/game/bank_NNNN.c` | Generated C, 250 functions per bank, address order (186 banks) |
| `build/game/functions.jsonl` | One record per function: address, size, name, strings, calls |
| `build/game/symbols.csv` | Flat symbol table |
| `build/game/prototypes.h` | Signatures recovered by the decompiler |
| `build/game/strings.tsv` | String references per function (the best naming lead) |
| `build/game/units.json` | Reference chunk map: 250-function chunk → functions, for sizes and addresses |
| `build/game/vtables.csv` | 608 RTTI vtables, class names and slot counts |
| `build/game/vtable_slots.csv` | Every virtual slot and its target function |
| `build/game/vtable_names.csv` | Remaining `Class::vfunc_N` proposals (empty once applied) |
| `build/game/names_applied.csv` | Audit log of every applied name and its provenance |
| `build/game/suggested_names.csv` | 4,026 string-derived name suggestions |
| `src/rebuild/` | Real translation units; the only place a new match may land |
| `~/Documents/Shoot Many Robots Legacy/` | Archived shard matches and sources from the old approach (outside the repo) |
| `include/rebuild/` | Hand-written shared headers (`include/game/` is generated) |
| `config/recipe.json` | Build recipe: unit source, flags and functions |
| `config/units.json` | Inferred source-unit map (planning artifact) |
| `tools/rebuild/` | `start` (entry point), `claims`, `unitfile`, `unit_map`, `unit_status`, `decode_loop`, `recipe`, `report` |
| `tools/llm/` | `keys` and `llm`: OpenRouter/local chat client shared by the model tools |
| `config/matched.json` | Registry: address, size, object symbol, source, flags |
| `include/smr_ghidra_types.h` | Ghidra type vocabulary (`undefined4`, `float10`, …) |
| `include/game/` | Exported/inferred type headers |
| `tools/export.sh` | Headless Ghidra driver (parallel, resumable) |
| `tools/decompile.py` | Search / explain / callers / stats / suggest front-end |
| `tools/analyze_vtables.py` | MSVC RTTI + vtable scanner |
| `tools/ghidra/` | Export scripts |
| `tools/match/` | PE + COFF readers, comparison tools, `verify.py`, fragment `merge.py` |
| `tools/msvc/` | Dockerfile + Wine wrapper for Visual C++ 2008 |
| `tools/progress/` | Next.js 16 dashboard: unit coverage, unit map, verified registry, naming stats |
| `config/project.json` | Image fingerprint, PE facts, toolchain |
| `docs/` | [Agent workflow](docs/AGENT-WORKFLOW.md), [status](docs/STATUS.md), [findings](docs/FINDINGS.md), [matching](docs/MATCHING.md), [MSVC 2008](docs/MSVC2008.md), [units](docs/UNITS.md), [standards](docs/STANDARDS.md), [rebuild](docs/REBUILD.md), [roadmap](docs/ROADMAP.md), [OpenRouter](docs/OPENROUTER.md) |

Generated output is intentionally kept out of Git: `src/game/`, `build/`,
`include/game/` and `share/` are ignored; the old archive lives in
`~/Documents/Shoot Many Robots Legacy/`, outside the repo. The
tracked part is the unit pipeline, the small config, the real units and the
docs; anyone with the game can regenerate the reference tree.

---

## Quick start

Requires the game's unpacked executable at `work/inputs/exe/ShootManyRobots.exe`
(the parent repo's `./scripts/recomp doctor` prepares it), Ghidra 12.2 and
OpenJDK 25.

```sh
brew install ghidra openjdk@25

# decompile everything (~5 min on a 10-core Mac; resumable)
./Decompile/tools/export.sh game 4

# recover RTTI vtables and label unnamed virtual functions
python3 Decompile/tools/analyze_vtables.py
python3 Decompile/tools/decompile.py units

python3 Decompile/tools/decompile.py status
python3 Decompile/tools/decompile.py stats
python3 Decompile/tools/decompile.py explain 0x5d5f80
python3 Decompile/tools/decompile.py callers 0x5d5f80
python3 Decompile/tools/decompile.py strings weapon --limit 20
python3 Decompile/tools/decompile.py suggest --limit 20
python3 Decompile/tools/decompile.py search lobby --field strings

# pick the next unit (the unit-first entry point)
python3 Decompile/tools/rebuild/start.py

# compile and verify the matched-function registry (needs Docker)
python3 Decompile/tools/match/verify.py

python3 Decompile/tools/match/sweep.py --addr 0x008a8c20 \
    --source work/dev/scratch/x/base.cpp --matrix "A=v1,v2"

# merge a worker's fragment, then verify (see docs/AGENT-WORKFLOW.md)
python3 Decompile/tools/match/merge.py --tag <tag>
```

### Track progress

The dashboard reads `config/matched.json` and the generated `build/game/` indexes
directly, so it always reflects the last verify run:

```sh
bun install --cwd Decompile/tools/progress
bun --cwd Decompile/tools/progress run dev
```

Open [http://localhost:3000](http://localhost:3000) (the launcher falls back to
**3001** if 3000 is already in use). It shows overall
function and byte coverage, named/decompiled/verified rails, the verified
manifest by kind, a unit map, and the full registry with unit and kind,
size, source, and evidence filters. It watches the registry and indexes and
updates within a second of a write, with a 30-second poll as fallback.
`GET /api/progress` serves the same totals as JSON.

Agent sessions publish their state in the repo-root
`work/dev/agent-status.json`; the dashboard shows it as a **DECOMPILATION
AGENT** strip. The handoff contract is
[`tools/progress/AGENTS.md`](tools/progress/AGENTS.md).

`explain` prints the metadata and the C body without opening Ghidra:

```text
address   005d5f80  size 288
name      GWaitable::Wait
...
```

---

## Apply recovered metadata to Ghidra

```sh
python3 Decompile/tools/match/verify.py
python3 Decompile/tools/ghidra_feedback.py --install
```

Close both Ghidra projects before refreshing. The script
copies the baseline project, checks the executable fingerprint and x86 image
base, and applies the match registry, the
[RPC registration name map](config/ghidra_rpc_names.csv), and existing exported
labels. It stages the full game export, checks coverage and the byte-match
registry, then replaces the active generated files. Open the active annotated
project at `work/ghidra/decompile/smr.gpr`. The recompilation tools and future
imports use the baseline at `work/ghidra/game/smr.gpr`.
Use `--names path/to/names_applied.csv` for newer RPC evidence or `--labels`
with an audit to replace the saved input for existing labels.

The importer uses supported MSVC prototypes for scalar and pointer types,
preserves Ghidra's protected signatures, and records each import result in
`import.tsv`. Registry names describe the reconstruction, so names such as
`vfunc_25` denote slot labels.

[ghidra_layouts.json](config/ghidra_layouts.json) stores the shared class
layouts. Each entry identifies the class, the address of a verified member
function with a recoverable receiver, and the source of the layout evidence.
Fields give a byte offset, name, and type (`bool`, `byte`, `int`, `uint`,
`long`, `float`, or `pointer`). An optional vtable entry provides the retail table
address, slot count, and offset of its pointer in the object. The importer reads
the retail slot targets and types only verified methods in the expected class
and slot. It preserves existing fields and leaves the unknown ranges undefined.
Pass `--layouts path/to/layouts.json` to try another set in a disposable copy.

The report compares a seeded sample of up to 128 unfinished direct callers and
saves a comparison for each layout's receiver function. A read-only headless
process reopens the project and checks that it reproduces the saved comparisons.
Pass `--seed` to repeat the selection. Installed runs save the report under
`work/ghidra/decompile/report/`. Use `--export` for a standalone export under
`work/ghidra-feedback-*/export/`.

## How it works

1. The annotated Ghidra project (`work/ghidra/decompile`, program `smr`) is
   opened **read-only**. Before the first refresh, the exporter uses
   `work/ghidra/game`.
2. `ExportTree.java` decompiles each function and writes it to an address-range
   bank, together with a JSON record of callees and referenced strings.
3. A final single pass merges the per-bank records into the indexes and
   regenerates `units.json`.
4. `decompile.py` answers questions from the index; source stays in plain `.c`
   files that any editor or `rg` can read.

Banks are mechanical on purpose. The retail image has no PDB and almost no
game source paths, so inventing source files or module names would hide how
much is actually unknown. See [docs/FINDINGS.md](docs/FINDINGS.md).

### What is known

- **200 exports** name the Seoul Engine API surface (`GSystem`, `GMatrix3D`,
  `GSysFile`, `GThread`, `GImage`, …). These are real names.
- **RTTI and vtables** contribute class scopes and
  **2,739 class/slot virtual-function labels** across 608 vtables
  (`GSysAlloc::vfunc_04`, `Player::vfunc_01`). These are labelled guesses,
  not original names. Separately, 252 names come from vtable store evidence:
  111 scalar deleting destructors at slot 0, and 141 ctors/dtors separated by
  RTTI store order.
- **UI/script keys** such as `lobby_quickmatch_searching` are indexed per
  function and are the best lead for the remaining 42,688 placeholders.
- **RPC method strings** such as `SomervilleGameApp::ClientLevelStarted`
  describe the multiplayer protocol, but this pool is unreferenced in the
  image; mapping it to handlers needs the RPC dispatch table.
- **No PDB, no MAP, no debug symbols.** The PDB path survives in the image;
  the file does not. The 6 `.bind` functions are Steam DRM/packer stubs and are
  out of scope.
- Whether a `vfunc_N` slot is a real override, a shared thunk, or a secondary
  base vtable entry; the label identifies the class and slot, not the source
  method name.

### What is not known

- Original function names for 91.9% of the code.
- Original struct layouts, enums, and class hierarchies beyond RTTI basics.
- Original source file boundaries and compiler flags.
- Whether most Ghidra bodies compile to the original bytes (40 units, 573
  functions, are verified; the rest of the image is untested).

---

## Matching

Visual C++ 2008 now runs under Wine in a 32-bit Docker container through
OrbStack. Both the SP1 (`15.00.30729.01`) and original (`15.00.21022.08`)
compilers are installed; see [docs/MSVC2008.md](docs/MSVC2008.md).

```sh
# first-time toolchain setup (downloads Microsoft's official ISOs)
./Decompile/tools/msvc/setup.sh

# compile + byte-verify every registered function
python3 Decompile/tools/match/verify.py
```

Current registry (`config/matched.json`): **573 functions, 43,930 verified
bytes** across 40 units, every one of them a unit member function and clean
under the standards (0 refused). `verify.py` reports 573/573 matched, 44,173
bytes with the original release. It also checks the frozen
`~/Documents/Shoot Many Robots Legacy/` (12,054 functions, 160,822 bytes), outside the repository and
not verified here.

Use `tools/match/coverage.py` for unit coverage and legacy debt,
`tools/rebuild/report.py` for the size-band and per-unit breakdown, and
`tools/rebuild/start.py` for the next unit.

Rebuild status:

- **524 inferred named units**, plus 186 `misc/unassigned_*` fallbacks (no PDB; names
  and the call graph are the evidence).
- Unit coverage: **43,930 bytes in 40 units** (0.784% of `.text`). That is the
  number to grow. The largest frontier is `game/SomervilleGameApp.cpp`
  (33/54 functions); `scaleform/GMatrix2D.cpp` is complete at 21/21.
- Legacy debt: 12,054 shard entries, 160,822 bytes, 91,258 of them
  `asm_verified`/funclet/thunk; archived in external `~/Documents/Shoot Many Robots Legacy/`, never accepted
  as new work.

A useful warning from the same verifier: clang encodes `xor eax,eax` as
`31 c0`, the game's MSVC 2008 build as `33 c0`, so only the original compiler
can be the authority. See [docs/MATCHING.md](docs/MATCHING.md).

---

## Legal

This repository contains **no game assets, no game executable and no bytes
copied from the game**. It contains decompiled source text derived from the
user's own copy, addresses/sizes, and our tooling. You need a legally owned
copy of *Shoot Many Robots* to use any of it; it is not a way around buying the
game, and it is not playable.

The contributors' own work in `Decompile/` (tooling, docs, names, comments) is
dedicated to the public domain under CC0 1.0. That grant does not cover the
game, its code, its data, its assets, or any trademark. *Shoot Many Robots* is
© Demiurge Studios; Seoul Engine is © Demiurge Studios; DirectX, FMOD, PhysX
and other middleware belong to their respective owners. This project is not
affiliated with or endorsed by any of them.
