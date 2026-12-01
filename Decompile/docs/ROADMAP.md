# Roadmap

Ordered by what unlocks the most bytes per hour. Each phase has an exit test.

## Phase 1 — finish the first unit (in progress)

- [x] Unit-first pipeline: `start.py`, per-unit verify config, unit-file gate
- [x] `GMatrix2D.cpp`: 17/21 functions, 1,295 bytes, standards-clean
- [ ] `GMatrix2D::EncloseTransform`, `TransformByInverse`, `Swap`, `FUN_005dedf0`
- [ ] `GPoint`/`GRect` promoted from the unit-local headers into `include/rebuild/`

Exit test: `start.py --unit GMatrix2D.cpp --verify` reports 21/21 and
`unit_status.py --unit GMatrix2D.cpp` shows 100%.

## Phase 2 — headers that unlock many units

- [ ] `GMatrix3D`, `GVec2/3/4`, `GString`, refcount (`GRefCountImpl`), allocator
- [ ] `Player.h` from its two RTTI vtables (19 and 115 slots)
- [ ] one shared header per class, with provenance lines in the header comment

Exit test: the next three units can write member functions without a private
layout (zero Q5 flags).

## Phase 3 — breadth, one unit per session

- [ ] `start.py` hands a clean unit to each session; no shards, no assembly
- [ ] `link_report.py` unmatched targets trending down
- [ ] rollout to `Player`, `SomervilleGameApp`, the robot family

Exit test: ten assembled units at 100% each, registry green.

## Phase 4 — link

- [ ] per-unit flags in `config/recipe.json`
- [ ] link harness: rebuild `.text` from the units and diff against the PE
- [ ] data: strings, RTTI, vtables, globals

Exit test: the rebuilt `.text` equals the retail PE, not just function by
function.

## Non-goals

- Distributing the game, its assets, or bytes from the executable.
- A playable build. The parent repo's static recompilation is the playable
  artifact; this tree is a reference.
- Guessing names without recording that they are guesses.
