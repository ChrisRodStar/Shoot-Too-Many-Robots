# Rebuild goal

The target is a source tree that compiles back into the game — byte-identical
`.text` is the acceptance test. It is **not** a claim to recover the developers'
original files, headers or translation-unit boundaries; those are gone with the
PDB. We can reproduce the machine code from our own source layout.

## Progress is unit coverage

```sh
python3 Decompile/tools/match/coverage.py
```

At the time of writing: **1,295 / 5,601,322 bytes = 0.023%**, 17 member functions
in one assembled unit. Registry length and thunk counts are not progress; the
only number that grows the codebase is bytes verified inside `src/rebuild/`.

Pick the next unit with the unit-first entry point; it ranks by bytes left and
prints the targets:

```sh
python3 Decompile/tools/rebuild/start.py
```

## What still stands between us and a link

```sh
python3 Decompile/tools/match/link_report.py
```

It compiles every registry source through the object cache and reports the
undefined externals each object expects:

| Class | Meaning |
| --- | --- |
| unmatched game targets | `FUN_<addr>` calls whose target is not in the registry yet |
| data symbols | globals, strings, vtables, RTTI the sources reference by name |
| imports | DLL imports (usually resolved by the real linker) |

Current snapshot: 2,290 objects, 11,934 defined functions, **354 unmatched game
targets**, 1,318 distinct data symbols. The heaviest single gap is
`0x008214a0` (referenced by 1,151 objects) — matching that one helper upgrades a
large fraction of the tree at once. This is the list to work down for linkability.

## Phases

1. **Coverage.** Close `.text` bytes one unit at a time (`start.py`). Assembly
   is refused, not a fallback. Keep `verify.py` green.
2. **Linkability.** Drive `link_report.py`'s unmatched-target and data counts
   down. Bind shared helpers (0x008214a0 / 0x0040ef10) once and reuse them.
3. **Link harness.** Build the matched objects into the image and diff sections
   against the retail PE. This replaces "function count" with "does the rebuilt
   `.text` still equal the original".
4. **Data.** Reconstruct `.rdata`/`.data`: strings, RTTI, vtables, jump tables,
   globals.
5. **Units and types.** Every function already belongs to an inferred unit
   (`tools/rebuild/unit_map.py`); new work is written into `src/rebuild/`
   against shared headers (`docs/UNITS.md`). Replace per-function hacks with
   headers in `include/rebuild/` so the tree compiles as one program.
6. **Final link.** Match per-module flags, CRT, import libs and link order;
   compare the final binary. Some modules were `/GL`+LTCG and are documented as
   evidence-only, not per-unit reproducible.

## Source standards (adopted from f3/f4decomp)

These projects reconstruct the same way we do, and their standards catch the
failure modes that silently rot a tree:

* **One name, one address.** `config/symbols.json` binds every name; a new
  submission that reuses a bound name for another address is refused by
  `lint_source.py`, which `submit.py` runs before writing a fragment.
* **No decompiler leftovers in new code** (`undefined4`, `CONCAT44`, `uVar1`,
  `param_1`, `local_1c`, `in_EAX`). Warned and recorded, since older entries
  predate the rule.
* **No codegen steering** (`#pragma optimize/intrinsic/function`,
  `_ReadWriteBarrier`, `volatile` locals, `__forceinline`, invented `noinline`).
  A body that needs steering is not accepted.
* **No model/tool names or internal paths in comments** — hard refusal.
* **Assembly is refused.** `asm_verified`/funclet/thunk bodies are archived in
  `~/Documents/Shoot Many Robots Legacy/`; new work must be compiler output. A shape that only matches with
  asm stays unmatched.
* **Matched in its real unit.** One source file is one unit; `verify.py`
  recompiles each source with every function it defines.

## Rules that keep the rebuild honest

* A function counts only when `Decompile/tools/match/verify.py` passes.
* Track `coverage.py` bytes, not registry length.
* Never edit a source file already referenced by `config/matched.json` — a
  rewrite silently breaks committed entries. Add a new file instead.
* `src/rebuild/` contains only sources the registry references; scratch shapes
  stay in `work/dev/scratch/`.
* A unit with an `asm_verified` entry is not done; the C shape or nothing.
