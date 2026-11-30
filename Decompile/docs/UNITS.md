# Unit-oriented rebuild

The goal is a codebase that can be modded: real translation units, shared
headers, C++ ABI, no inline assembly. Byte-exactness stays the test; the unit is
the deliverable.

## Planning artifacts

```sh
python3 Decompile/tools/rebuild/unit_map.py      # infer units -> config/units.json
python3 Decompile/tools/rebuild/unit_status.py   # per-unit progress
python3 Decompile/tools/match/coverage.py        # byte coverage + asm debt
```

`units.json` assigns every address to an inferred source unit:

1. `Class::method` -> `Class.cpp`;
2. unnamed functions inherit the unit of their named callees/callers;
3. the rest fall back to `misc/<bank>.cpp`.

## Migration order

1. **Core headers**: the types the most units use (matrix, vector, string,
   allocator, handle), each proven by existing matches.
2. **Math/support units**: `GMatrix2D/3D`, `GVec*` — small, self-contained, and
   they unblock every other unit.
3. **Player / weapons / AI units** as mod targets once headers exist.
4. **EH-heavy units last**: their `asm_verified` funclets disappear when the
   constructor/destructor sets are written in C++ and the compiler emits them.

## Definition of a migrated unit

* `src/rebuild/<Unit>.cpp` holds every function of that unit, in one flag set.
* Private layouts replaced by `include/rebuild/<Type>.h`.
* No `asm_verified` entries in the unit's function range.
* Every registry entry for the unit still passes `verify.py`.
* `unit_status.py --unit <Unit>.cpp` reports 100%.
