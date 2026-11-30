# Rebuild units

Real translation units, one per inferred original source file (see
`config/units.json`). This is where matched functions move once a unit is
converted from worker-shard form into coherent C++.

Rules:

* One unit = one original file, one compiler flag set, all of its functions.
* Types come from `include/rebuild/`, never from private redefinitions.
* No inline assembly: an asm_verified entry is debt that disappears when the
  surrounding C++ (constructors/destructors, EH) is written properly.
* A unit is done when `unit_status.py --unit <name>` shows 100% and every entry
  verifies byte-identically from this directory.

Nothing is registered from here yet; the registry continues to point at
`src/matched/engine/` until a unit is migrated and verified.
