# Matching tooling

Four tools sit around `verify.py` to give workers a direction, a search loop and
the orchestrator a queue. `verify.py` remains the only authority on whether a
function is matched; everything here is advisory.

## `triage.py` — what to work on next, by hit rate

```sh
python3 Decompile/tools/match/triage.py --limit 25
python3 Decompile/tools/match/triage.py --bank bank_0010 --limit 40
python3 Decompile/tools/match/triage.py --clusters
```

Scores every unmatched function on evidence rather than address order: size
bucket, call-free (or every callee already matched), identical-body cluster size,
matched callers, minus unmatched callees. Linker padding (`ret`, `int3`, `nop`
runs) is excluded, because it is not a function.

`--clusters` is the bulk view: bodies that are byte-identical across the image,
so one verified source lands N functions. Verify one member, then register the
rest against the same symbol with their own addresses.

## `sweep.py` — many source shapes per step

```sh
python3 Decompile/tools/match/sweep.py --addr 0x008a8c20 \
    --source work/dev/scratch/x/base.cpp \
    --matrix "GUARD=if(a),if(a&&b)" --matrix "ORDER=1,2"
```

One base file with `{{PLACEHOLDER}}` holes, every combination compiled in
parallel, one table out: size, verifier status, instruction score, first
differing instruction. A manifest of find/replace patches works too
(`--variants patches.json`), which is what a "change this one line" experiment
wants.

This is the difference between one hypothesis per model round-trip and ten per
round-trip. Compile errors are reported per variant with the compiler's first
error line, so a typo costs a table row.

## `frontier.py` — what to work on next, by call-graph value

```sh
python3 Decompile/tools/match/frontier.py --bank bank_0088
python3 Decompile/tools/match/frontier.py --limit 40 --json
```

Ranks unmatched functions by how much matching one would unblock:

1. how many **already-matched** functions call it (each of those entries is
   currently binding that call to a raw address),
2. total callers,
3. fewest unmatched callees (`leaf` = every callee is already matched or is an
   import, so the worker does not have to invent names),
4. size.

Columns: `address`, `size`, `in(matched/all)` callers, unmatched callees.

Use it when a wave is otherwise equal: the top of this list is worth more than
the next 20 functions in address order. `triage.py` answers a different
question — what will actually match.

## `score.py` — how far from a match

```sh
python3 Decompile/tools/match/score.py --object work/match/obj/bank_0088_x1.obj --addr 0x008a8960
python3 Decompile/tools/match/score.py ... --json
```

`compare.py` answers "is it matched" and prints the first differing byte. That is
the right gate and a poor search signal: one wrong register and one wrong
structure look identical. `score.py` disassembles both sides with `objdump`,
normalises operands (linker-filled addresses, symbol annotations, absolute data
references, relocation zeros, trailing `int3` fill), aligns the instruction
streams, and reports:

- `percent` — instructions aligned / the longer stream,
- `opcode_percent` — same but ignoring operands, which separates a structural
  difference from an operand difference,
- `first_diff.category` — `regalloc` (only register names differ), `operand`,
  `reorder` (the instruction exists on the other side at another position) or
  `structure` (a different instruction),
- advisory band: `identical` (100%), `near` (>=95), `partial` (>=60), `far`.

Calibration: twelve already-verified functions across thunks, accessors, C++
methods, the EH-holder family and PhysX tables all score 100% `identical`;
deliberate near misses score 50–61%. Bands are **not** match claims: a
relocation-heavy function can score below 100% while verifying, so the gate
stays `verify.py`.

## `submit.py` — the only way a worker records a function

```sh
python3 Decompile/tools/match/submit.py \
    --addr 0x008a8c20 \
    --source Decompile/src/matched/engine/bank_0088_stream_puts.cpp \
    --tag luna --kind stream_puts \
    --relocations '{"?write@Stream@@QAEIPBDHH@Z": "0x008a8960"}'
```

It compiles the source with the original compiler (`/O2`, `/MD`, and `/TP` for a
`.cpp`), compares it at the address, and:

- on a miss: prints the verifier detail, the score and the first difference, and
  exits non-zero — nothing is written;
- on a match: appends one entry to `work/dev/match/<tag>.json`, then runs
  `verify.py --config` on that fragment and requires it to be green.

It never touches `config/matched.json`. That is deliberate: a worker can only
submit source, and the orchestrator merges with `merge.py`. This removes the two
failure modes we hit repeatedly — a worker editing the registry, and a worker
recording a near miss because it "looked right".

Flags: `--symbol` when the object symbol is not the units.json name, `--flags`
to override the defaults, `--relocations` as inline JSON or a file. Sources must
live under `Decompile/` because the registry stores paths relative to it.

## `unit_map.py` / `unit_status.py` — work on whole source units

The rebuild deliverable is a translation unit, so targets are grouped:

```sh
python3 Decompile/tools/rebuild/unit_map.py             # infer units -> config/units.json
python3 Decompile/tools/rebuild/unit_status.py          # per-unit progress (named units)
python3 Decompile/tools/rebuild/refresh_unit_partitions.py   # partitions grouped by unit
```

`unit_map.py` assigns every address to an inferred unit: `Class::method` names
win, unnamed bodies inherit from two or more named callees in the same unit,
and the rest fall back to `misc/<bank>`. `refresh_unit_partitions.py` allocates
by unit, so a worker finishes coherent files instead of scattering matches.
`unit_status.py` is the scoreboard for the moddable goal; `coverage.py` stays
the whole-image byte count and now also reports assembly debt.

## `lint_source.py` — source standards before submission

`submit.py` runs it automatically: comments naming a model/tool, steering
pragmas and a symbol rebound to another address are refused; decompiler
leftovers are warned and recorded.

## The loop they fit into

```sh
1. triage.py              pick what will actually match (or --clusters for a family)
2. write the source       one base file with {{PLACEHOLDER}} holes
3. sweep.py               compile 6-10 shapes at once, read the first-diff column
4. submit.py              compile the winner, gate, score, fragment, verify
5. merge.py (orchestrator) append fragments, full verify, commit
```

Workers run steps 2–4. The orchestrator runs 1 and 5, and is the only process
that writes the registry.

## `verify.py` and the object cache

`verify.py` compiles each distinct registry source with MSVC 2008 and compares
every entry. That used to be 84 compiles per run (~2.5 min); objects are now
content-addressed in `work/match/cache` by source bytes, flags, toolchain
flavour and `cl.sh`, so:

- a green rerun takes seconds;
- editing one bank compiles one source;
- compiles run in parallel (`--jobs`, default 8).

`--force-build` ignores the cache. `cache.py --purge` empties it. A cache hit is
not a shortcut around verification: all inputs that decide codegen are in the
key, so a hit means the object the verifier would have built.
