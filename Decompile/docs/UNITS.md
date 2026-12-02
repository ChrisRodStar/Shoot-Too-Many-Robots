# Unit-oriented rebuild

The goal is a codebase that can be modded: real translation units, shared
headers, C++ ABI, no inline assembly. Byte-exactness stays the test; the unit is
the deliverable.

## The gate (enforced)

A new match is accepted only in its inferred unit file:

* `submit.py` resolves the address's unit from `config/units.json` and refuses a
  source that is not `src/rebuild/<Unit>`. `--candidate` is only for the
  automated loop, which moves the body into the unit before merging.
* `merge.py` checks it again and refuses `asm_verified`, funclet and thunk
  kinds. Assembly is legacy debt, never new work.
* The pre-unit shard matches and sources are archived in the external
  `~/Documents/Shoot Many Robots Legacy/` directory; nothing there is verified here.
* `start.py` is the entry point: it ranks units, creates the file, writes a
  per-unit verify config and prints the brief to follow. `--claim <owner>`
  records the claim; `orchestrate.py --workers N` assigns N distinct units.
* `coverage.py` headlines **unit coverage** (bytes in `src/rebuild/`), not raw
  registry length. `report.py` adds the per-unit table.

```sh
python3 Decompile/tools/rebuild/start.py
python3 Decompile/tools/rebuild/start.py --unit Player.cpp --verify
python3 Decompile/tools/match/coverage.py
```

## Planning artifacts

```sh
python3 Decompile/tools/rebuild/unit_map.py      # infer units -> config/units.json
python3 Decompile/tools/rebuild/unit_status.py   # per-unit progress
python3 Decompile/tools/match/coverage.py        # byte coverage + asm debt
```

`units.json` assigns every address to an inferred source unit:

1. `Class::method` -> `Class.cpp`;
2. unnamed functions inherit the unit of their named callees/callers;
3. the rest fall back to `misc/unassigned_<n>.cpp`.

## Naming suggestions

`name_suggest.py` asks the served model for names, but a model answer is only a
suggestion until the disassembly corroborates it:

```sh
python3 Decompile/tools/rebuild/name_suggest.py --unit GMatrix2D.cpp
python3 Decompile/tools/rebuild/name_suggest.py --unit GMatrix2D.cpp --offline
```

The mechanical layer records four kinds of evidence: a call to a known class
method, this-relative accesses that match the class layout, a wrapper around a
known method, and a vtable slot. For `GMatrix2D` the layout test is strict:
float accesses only in `0x00..0x17`, no access outside that range, and no
virtual call through `this`. A call to a known method is context, not proof,
because other classes embed a matrix and call its methods. Only a strong
discriminator can make a suggestion `accept`; everything else is `unknown`,
whatever confidence the model claimed. Accepted names are still suggestions:
the registry only changes when the function is verified with that symbol.

## Where this sits relative to f3/f4decomp

The Fallout projects use a `build/units.json` recipe: per unit its source, flags
and the functions it reproduces, with `src/f3staging/` holding functions not yet
moved to their original file. We have the same shape now:

| theirs | ours |
| --- | --- |
| `build/units.json` | `config/recipe.json` (`rebuild/recipe.py`), plus `config/units.json` for the inferred file map |
| `src/<real unit>.cpp` | `src/rebuild/<Unit>.cpp` (the default for new work) |
| `src/f3staging/` | `~/Documents/Shoot Many Robots Legacy/src/matched/engine/` (archived, outside the repo) |
| shared `include/` | `include/rebuild/` |
| PR `match` check (main vs change) | `merge.py` + full `verify.py` on every merge |
| scope excludes compiler-generated code | we now report it separately: 9,423 functions / 91,258 bytes of asm/funclet/thunk debt |

Their 92% headline counts only hand-written code; ours currently counts every
byte. When comparing projects, use "C-attributed matched bytes", not the raw
percentage.

## Adding to a unit

```sh
python3 Decompile/tools/rebuild/start.py          # picks the next unit
python3 Decompile/tools/rebuild/start.py --unit Player.cpp --verify
```

Bodies land directly in `src/rebuild/<Unit>.cpp`; there is no assembly step.
`GMatrix2D.cpp` is the worked example: a real 2x3 affine class with named
fields, a shared header and 21 verified member functions (100%). The old shard
assembly tool is archived at `~/Documents/Shoot Many Robots Legacy/tools/rebuild/unit_assembly.py`.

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
