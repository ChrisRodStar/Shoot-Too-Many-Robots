# Rebuild goal

The target is a source tree that compiles back into the game — byte-identical
`.text` is the acceptance test. It is **not** a claim to recover the developers'
original files, headers or translation-unit boundaries; those are gone with the
PDB. We can reproduce the machine code from our own source layout.

## Progress is measured in bytes, not functions

```sh
python3 Decompile/tools/match/coverage.py
```

At the time of writing: **160,910 / 5,601,322 bytes = 2.87%**, while the function
count is 26%. The difference is thunks and EH funclets: cheap to match, tiny in
bytes. Any plan that optimises the function counter is optimising the wrong
number.

Rank targets for the rebuild with the call graph weighted by size:

```sh
python3 Decompile/tools/match/rebuild_rank.py --min-size 32 --max-size 3000 --limit 40
```

`triage.py` is still the right tool for growing the count; `rebuild_rank.py` is
the right tool for closing bytes and unblocking callers.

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

Current snapshot: 2,289 objects, 11,927 defined functions, **354 unmatched game
targets**, 1,318 distinct data symbols. The heaviest single gap is
`0x008214a0` (referenced by 1,151 objects) — matching that one helper upgrades a
large fraction of the tree at once. This is the list to work down for linkability.

## Phases

1. **Coverage.** Close `.text` bytes. Easy and medium bodies by `rebuild_rank`,
   `asm_verified` where MSVC refuses the shape. Keep `verify.py` green.
2. **Linkability.** Drive `link_report.py`'s unmatched-target and data counts
   down. Bind shared helpers (0x008214a0 / 0x0040ef10) once and reuse them.
3. **Link harness.** Build the matched objects into the image and diff sections
   against the retail PE. This replaces "function count" with "does the rebuilt
   `.text` still equal the original".
4. **Data.** Reconstruct `.rdata`/`.data`: strings, RTTI, vtables, jump tables,
   globals.
5. **Units and types.** Assign every function to an inferred source unit
   (`tools/rebuild/unit_map.py`), assemble them into `src/rebuild/` with
   `tools/rebuild/unit_assembly.py` and shared headers (`docs/UNITS.md`). Replace per-function hacks with shared headers
   (`include/rebuild/<subsystem>.h`) so the tree compiles as one program. This is a
   refactor on top of matching, not part of it; do it subsystem by subsystem.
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
* **No codegen steering pragmas** (`#pragma optimize/intrinsic/function`).
  `_ReadWriteBarrier` remains allowed as a last resort but is debt.
* **No model/tool names or internal paths in comments** — hard refusal.
* **Assembly is debt, not a solution.** `coverage.py` reports it: currently
  **9,423 functions / 89,074 bytes = 55% of matched bytes** are
  `asm_verified`/funclet entries and need C rewrites.
* **Matched in its real unit.** One source file is one unit; `verify.py`
  recompiles each source with every function it defines.

## Rules that keep the rebuild honest

* A function counts only when `Decompile/tools/match/verify.py` passes.
* Track `coverage.py` bytes, not registry length.
* Never edit a source file already referenced by `config/matched.json` — a
  rewrite silently breaks committed entries. Add a new file instead.
* `src/matched/` contains only sources the registry references; scratch shapes
  stay in `work/dev/scratch/`.
* Inline asm is allowed where the C shape cannot be produced, labelled
  `kind: asm_verified`, and should be revisited once the tree links.
