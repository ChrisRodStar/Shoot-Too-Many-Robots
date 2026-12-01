# Matching

A Fallout-style decompilation has two products: readable source, and source that
compiles back to the original bytes. This project has the first; this document
defines the second.

## What counts as a match

For a function in its inferred unit (`config/units.json`):

1. the body is C/C++ compiled by the original toolchain (MSVC 2008 SP1,
   `/O2 /MD`, the unit's flags);
2. it compiles inside `src/rebuild/<Unit>.cpp` together with every function
   already in that unit;
3. its machine code is byte-identical to the retail image at its address;
4. it passes `lint_source.py`: no assembly, codegen steering, decompiler
   leftovers or hard-coded image addresses;
5. it is in `config/matched.json`.

`verify.py` answers 1–3 and 5; `lint_source.py` answers 4. A body that matches
but fails 4 is not progress.

## What does not count

- A near miss, even at 99.9% instruction overlap.
- A body that matches alone but breaks its unit; `merge.py` re-verifies the unit.
- Assembly (`asm_verified`), funclets and thunks: they live only in the archived
  `~/Documents/Shoot Many Robots Legacy/` tree and are never new work.
- A function in a per-function shard: new work must be written into its unit.

## Scope

`build/game/functions.jsonl` is the function table: 46,458 functions, 5,601,322
bytes of `.text`. The C runtime lives in Microsoft's DLL and is out of scope.
`/GL`+LTCG modules are evidence-only where per-unit reproduction fails.

## How a unit is worked

`start.py` is the queue, `verify.py` is the test, `lint_source.py` is the
standard. See [`AGENT-WORKFLOW.md`](AGENT-WORKFLOW.md) section 0 and
[`UNITS.md`](UNITS.md).
