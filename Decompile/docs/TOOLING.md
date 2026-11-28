# Matching tooling

Three tools sit around `verify.py` to give workers a direction and the
orchestrator a queue. `verify.py` remains the only authority on whether a
function is matched; everything here is advisory.

## `frontier.py` — what to work on next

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

Use it before partitioning a wave: the top of this list is worth more than the
next 20 functions in address order.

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

## The loop they fit into

```sh
1. frontier.py            pick the highest-value targets
2. write the source       Decompile/src/matched/engine/bank_0088_<tag>.c|.cpp
3. submit.py              compile, gate, score, fragment, verify
4. score.py               only when stuck: read the distance and the category
5. merge.py (orchestrator) append fragments, full verify, commit
```

Workers run steps 2–4. The orchestrator runs 1 and 5, and is the only process
that writes the registry.
