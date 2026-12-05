# Standards: code, not bytes

Adopted from the model at [f4decomp.com/agents.md](https://f4decomp.com/agents.md),
adapted to this image (x86-32, MSVC 2008 SP1, no PDB symbol map).

The rule is theirs and it is the point of the whole exercise:

> The bytes decide whether code is right; the standards decide whether it is
> acceptable.

`verify.py` answers the first question. `lint_source.py` answers the second.
A body that compiles to the retail bytes but is assembly, decompiler residue or
a pile of magic addresses is **not** progress here.

## Two verdicts

| verdict | meaning | effect |
| --- | --- | --- |
| **refuse** | not acceptable even though it matches | `submit.py` / `merge.py` will not record it |
| **flag** | acceptable, but counted as debt | recorded, reported, worth less |

## Rules

| id | verdict | what it catches | why |
| --- | --- | --- | --- |
| Q1 | refuse | `volatile`, `_ReadWriteBarrier`, `#pragma optimize/intrinsic/function`, `__forceinline`, `__declspec(noinline)` | codegen steering: the shape is being forced, not written |
| Q2 | refuse | `__asm`, `_asm`, `__declspec(naked)` | assembly is not source |
| Q3 | refuse | `undefined4`, `CONCAT44`, `uVar3`, `param_1`, `local_18`, `in_EAX` | decompiler leftovers |
| Q4 | flag | `(unsigned char *)self + 0x8` | field offsets belong in a named type |
| Q5 | refuse | a `struct`/`class`/`enum`/`typedef` name already defined in `include/rebuild/` | one definition of a type |
| Q6 | refuse | a symbol already bound to a different address in `config/symbols.json` | name identity |
| Q7 | refuse | a new match whose source is not its inferred unit file | matched in its real file |
| Q8 | refuse | `asm_verified`/funclet/thunk kinds on new work | a unit is compiler output, not address windows |
| Q9 | flag | `FUN_<addr>` function names | placeholder name, real name unknown |
| Q10 | refuse | model/tool names or internal paths in comments | comments are code |
| Q12 | refuse | any literal in the image VA range (0x00400000–0x00c00000) | no hard-coded absolute addresses; name the global or leave it unmatched |
| Q13 | flag | `__fastcall(f, int unused)` used to fake `__thiscall` | works, but the readable form is a member function |

Not yet checked statically: `/W3` warnings (Q11) — the compiler reports those
during `verify.py`; and private-type provenance (Q5 partial), which needs the
header set to grow first.

## Where it runs

```sh
# one file, before you submit
python3 Decompile/tools/match/lint_source.py my_source.c --symbol _FUN_... --addr 0x...

# the whole registry: clean vs flagged vs refused, by rule and by bytes
python3 Decompile/tools/match/lint_source.py --registry
```

Both gates call it automatically:

* `submit.py` lints before compiling, so a refused shape costs no compile;
* `merge.py` lints before writing `config/matched.json`, so refused code cannot
  enter through a fragment.

## Placement gate (Q7 / Q8)

A body is not accepted where it is convenient; it is accepted where it belongs:

* `submit.py` resolves the address's unit from `config/units.json` and refuses a
  source that is not `src/rebuild/<Unit>`. `--candidate` is the automated
  loop's staging path and `merge.py` refuses an un-moved candidate.
* `merge.py` refuses `asm_verified`, funclet and thunk kinds. Assembly is
  legacy debt; new work is compiler output.
* Unit coverage (`coverage.py`) is the headline. A verified body in a shard is
  C, but it is not a codebase yet.

## Current position (2026-12-01)

`config/matched.json` is the unit-first project. The old shard tree is archived
in the external `~/Documents/Shoot Many Robots Legacy/` directory outside the repository and is not
verified here.

```
matched.json — the project
entries      573     43,930 bytes
clean        290     24,440  78.0%   flagged 156 (6,893 B, Q9/Q4 debt)
refused        0          0  100%    every entry is a unit member function
```

The current registry has **0 refused entries**. The legacy archive
(`~/Documents/Shoot Many Robots Legacy/`, 12,054 shard entries) is where the
refusals below live; it is outside this repository and not verified here:

| rule | entries | bytes |
| --- | --- | --- |
| Q2 assembly | 9,713 | 91,005 |
| Q12 magic address | 1,351 | 56,097 |
| Q9 placeholder name (flag) | 1,162 | 13,002 |
| Q13 fake thiscall (flag) | 534 | 4,377 |
| Q1 steering | 329 | 19,729 |
| Q4 raw offset (flag) | 133 | 1,091 |
| Q3 leftovers | 33 | 5,430 |

The full machine-readable report is `work/dev/reports/standards-report.json`
(git-ignored, regenerate with `--registry`).

## Debt policy

* `kind: asm_verified`, funclets and thunks are **legacy**. They are archived
  in the external `~/Documents/Shoot Many Robots Legacy/` tree and are not in `config/matched.json`.
* New work may not use assembly, steering or compiler-generated bodies. A
  function that needs one stays unmatched until a C shape is found.
* A unit is done when `unit_status.py` is at 100% and it has no refused rules
  (see `UNITS.md`).

## The migration this implies

1. Grow `include/rebuild/` until the types the units need exist: GMatrix3D,
   GVec3, GString, allocators, handles. Q5 then protects them automatically.
2. Rewrite `src/rebuild/GMatrix2D.cpp` against those headers: real member
   functions with named fields, no `__fastcall` dummy argument, no raw `+ 0x8`.
3. Work outward unit by unit; the registry stays green the whole time because
   `verify.py` is still the test.
