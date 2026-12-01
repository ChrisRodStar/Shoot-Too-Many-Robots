# Rebuild units

Real translation units, one per inferred original source file (see
`config/units.json`). This is the only place a new match may land: `submit.py`
refuses a source that is not the address's inferred unit, and `merge.py` checks
it again.

Rules:

* One unit = one original file, one compiler flag set, all of its functions.
* Types come from `include/rebuild/`, never from private redefinitions.
* No inline assembly: an asm_verified entry is debt that disappears when the
  surrounding C++ (constructors/destructors, EH) is written properly.
* A unit is done when `unit_status.py --unit <name>` shows 100% and every entry
  verifies byte-identically from this directory.

Start with:

```sh
python3 Decompile/tools/rebuild/start.py
```

It creates the unit file, writes `work/dev/units/<slug>/plan.json` and prints
the brief. `GMatrix2D.cpp` is the worked example: a shared header, real members,
seven verified bodies.
