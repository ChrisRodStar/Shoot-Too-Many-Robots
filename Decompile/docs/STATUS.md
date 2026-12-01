# Status snapshot

Generated from `Decompile/build/game/functions.jsonl` and the RTTI scan on
2026-11-28. Re-run `python3 Decompile/tools/decompile.py stats` after a new
export.

## Coverage

| Metric | Value |
| --- | --- |
| Functions in `.text` | **46,458** |
| Ghidra decompile failures | **4** (listed below) |
| Code bytes (Ghidra bodies) | **5,601,322** |
| Generated C | **34.2 MB** across 186 banks |
| Named functions | **3,770 (8.1%)** |
| — from PE exports | 513 |
| — from vtable-slot recovery (guess) | 2,739 |
| — from vtable destructors (slot 0) | 111 |
| — from vtable store order | 141 |
| — from string suggestions | 134 |
| — from RPC registration | 132 |
| Unnamed (`FUN_`/`thunk_`) | **42,688 (91.9%)** |
| Functions with string references | **4,314** |
| Call edges recorded | **81,390** |
| Medium/high name suggestions | **4,026** |
| Unit registry (`config/matched.json`) | **17** (1,295 bytes, all member functions) |
| Legacy archive (`../legacy`, git-ignored) | **12,054** (160,822 bytes, not verified here) |
| Unit coverage (the headline) | **1,295 / 5,601,322 bytes (0.023%)** |
| Compiler | MSVC 2008 SP1 + RTM, under Wine/Docker |
| Steam `.bind` packer stubs excluded | 6 |

## Recovered structure

| RTTI / vtable scan | Count |
| --- | --- |
| Type descriptors with names | 706 |
| Complete object locators | 657 |
| Vtables | **608** |
| Distinct classes | **527** |
| Virtual slots | **7,715** |
| Distinct virtual function targets | 2,888 |
| Unnamed targets promoted by vtable | 2,850 |

Largest class families by virtual targets: `SteamSession`, the robot family
(`Robot`, `GroundRobot`, `StationaryRobot`, `AerialPatrolRobot`), `BrownTown`,
`Player`, `Character`, `HazardComponent`, `FxFactory`, `D3D9VertexFormat`,
`PCSession`, `SessionInterface`.

## Decompiler failures

These are real `.text` functions where Ghidra could not produce C. They are
kept in the tree with an explicit `decompile failed` comment rather than
silently dropped.

| Address | Size | Note |
| --- | --- | --- |
| `0x00530000` | 42 | overlapping/ambiguous instruction flow |
| `0x0059d145` | 109 | overlapping/ambiguous instruction flow |
| `0x008416a1` | 94 | overlapping/ambiguous instruction flow |
| `0x0096006b` | 412 | unreachable `XBEGIN` entry, also skipped by the recompiler |

## Named subsystems visible today

`Player`, `Character`, `Robot` behaviours (`Blimp`, `Gorilla`, `Charger`),
`BrownTown`, `Weapon`/`WorldWeaponComponent`, `HazardComponent`,
`SomervilleGameApp`, `SomervilleMatchmaker*`, `SteamSession`,
`SteamProfiles`, `SteamLeaderboard*`, `GUIScreen*`, `D3D9Device`,
`D3D9VertexFormat`, `FxFactory`, `GSys*`/`G*` Seoul engine classes, FMOD and
PhysX imports.

## What a reader can trust

- Addresses, sizes, callees, and string references are extracted from Ghidra.
- 513 names are sourced (PE exports, RTTI/vtables).
- 2,850 names are class/slot labels and are **guesses** (`name_source:
  vtable:RTTI` in `functions.jsonl`, `names_applied.csv`).
- Function bodies are Ghidra's reconstruction. They are readable, not the
  original source and not guaranteed to compile.
- `Class::vfunc_N` is a **locator**, not a source method name. Secondary base
  vtables and shared thunks mean 98 names repeat across 405 records (C++
  overloads account for some of that too).
- **12,056 functions (163,387 bytes)** have been shown to rebuild to the
  original bytes with MSVC 2008. Of the matched bytes, 91,258 are
  compiler-generated funclet/thunk debt and 69,572 are C-attributed. Run
  `python3 Decompile/tools/match/verify.py`.
- Reconstruction is now unit-oriented: `config/units.json` infers 524 named
  source units, and `tools/rebuild/unit_assembly.py` moves a unit's matched
  functions into `src/rebuild/`. The first assembled unit is `GMatrix2D.cpp`.

## Toolchain

Visual C++ 2008 runs under Wine 8 in a 32-bit Debian container through
OrbStack. Verified versions: **15.00.30729.01** (SP1) and **15.00.21022.08**
(original release). Setup, usage and the `xvfb-run` trap are documented in
[MSVC2008.md](MSVC2008.md).

## Immediate next work

1. Finish the first bank: `bank_0088` is at 203/250. The next session should
   read [AGENT-WORKFLOW.md](AGENT-WORKFLOW.md) first; the remaining functions
   are six large bodies (7,429 bytes), a documented whole-program-ABI cluster,
   and one-instruction register-allocation near misses.
2. Grow the non-thunk matched set; the thunk unit is byte-verified but does not
   exercise argument or type reconstruction.
3. Continue from the 132 names sourced from
   [RPC registration](METHOD.md#names-from-rpc-registration) to other named
   handler tables.
4. Use the 4,026 string suggestions to name the UI and gameplay functions,
   recording `GUESS` confidence.
