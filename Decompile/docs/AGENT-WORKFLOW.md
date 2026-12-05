# Agent workflow: rebuilding a unit

This is the operational playbook for the unit-first rebuild, written so a fresh
session can pick it up without re-deriving it. Section 0 is the default loop;
the bank workflow after it is a historical appendix (its tools and shards are
archived in `~/Documents/Shoot Many Robots Legacy/`).

Read [MATCHING.md](MATCHING.md) for what counts as a match,
[FINDINGS.md](FINDINGS.md) for evidence about the image,
[UNITS.md](UNITS.md) for the unit gate, and [STATUS.md](STATUS.md) for coverage.

---

## 0. Start here: the unit loop

The default workflow is **unit-first**, the f3/f4decomp shape. A unit is an
inferred original source file; it is the work item and the deliverable. Do not
choose addresses by eye and do not open a new per-function shard.

```sh
# 1. pick the next unit and read its brief
python3 Decompile/tools/rebuild/start.py

# 2. work the unit file it names, e.g. Decompile/src/rebuild/GMatrix2D.cpp
python3 Decompile/tools/rebuild/decode_loop.py --unit GMatrix2D.cpp --limit 8

# 3. verify the unit as one translation unit
python3 Decompile/tools/rebuild/start.py --unit GMatrix2D.cpp --verify

# 4. commit when the registry is green
python3 Decompile/tools/match/verify.py
```

`start.py` ranks units by remaining bytes, prefers units that already have a
shared header and at least one verified seed, creates `src/rebuild/<Unit>`, and
writes `work/dev/units/<slug>/plan.json`, a per-unit `matched.json` for
`verify.py --config`, and the printed brief. The brief lists the next targets,
the header status, the RTTI vtables for a missing header, and the exact
commands. Units whose source or header has uncommitted changes are skipped, so
two sessions do not collide; `--allow-dirty` overrides that.

Use `start.py --by-callers` to prioritize shared dependencies. It ranks units
by unique unfinished functions outside the unit that directly call its
unfinished targets. The brief uses the same ordering for targets and includes
units that have no verified seed yet. `orchestrate.py --by-callers` uses the
same caller counts for worker assignments.

The rules that make this a codebase rather than a registry:

* **Write into the unit file.** `submit.py` refuses a source that is not the
  address's inferred unit; `merge.py` refuses it again. `--candidate` exists
  only for the automated loop, which moves the body into the unit before
  merging.
* **The unit compiles as one file.** Every function of the unit that is
  registered lives in the same source with one flag set.
* **Header first.** A member function cannot be written without its layout.
  If `include/rebuild/<Class>.h` is missing, creating it from RTTI, vtable and
  this-offset evidence is the first task, not an afterthought.
* **No assembly, no compiler-generated entries as new work.** `asm_verified`,
  funclets and thunks are legacy debt. New work is C/C++ the compiler produces.
* **Progress is unit coverage.** `coverage.py` headlines the bytes in
  `src/rebuild/`, not registry length. See `docs/UNITS.md`.

The rest of this document describes the old bank loop. The shards it produced
now live in the external `~/Documents/Shoot Many Robots Legacy/` archive outside the repository; the loop
is kept for reference and for hit-rate sweeps, but new work should not start
there.

## 1. The one rule

A function is matched **only** if it is in `config/matched.json` and
`python3 Decompile/tools/match/verify.py` reports it matched. A body that
"looks right" or compiles to the right size is not progress. Never register a
near miss, never edit a `size` to make a diff disappear, and never claim a
function in a report that the verifier did not pass.

## 2. Setup checks

```sh
# toolchain is present (Docker image + extracted VC9)
Decompile/tools/msvc/cl.sh

# registry is green before you touch anything
python3 Decompile/tools/match/verify.py
```

The verifier compiles every registry entry with the original compiler and
compares it at its original virtual address. It needs
`work/inputs/exe/ShootManyRobots.exe` and the `smr-msvc9` image.

Objects are cached by content (`work/match/cache`, see `tools/match/cache.py`),
so a green rerun takes seconds and a one-source edit compiles one source.
`--force-build` ignores the cache, `--jobs N` sets parallel `cl.exe` runs.

## 3. The loop

> New work: use **section 0**. The loop below is the old bank workflow, kept
> for reference and for hit-rate sweeps; its shard tree is archived at `~/Documents/Shoot Many Robots Legacy/`.

Run everything from the repository root. The loop is **batch first**: one model
round-trip should test many hypotheses, not one.

```sh
# 1. unit-first queue (the bank tools are archived in ~/Documents/Shoot Many Robots Legacy/tools/match/)
python3 Decompile/tools/rebuild/start.py

# 2. what is this function? metadata, Ghidra C, callers, real instructions
python3 Decompile/tools/decompile.py explain 0x008a2530
python3 Decompile/tools/disasm.py 0x008a2530

# 3. write ONE base source with {{PLACEHOLDER}} holes, then sweep the shapes
python3 Decompile/tools/match/sweep.py --addr 0x008a2530 \
    --source work/dev/scratch/<tag>/base.c \
    --matrix "GUARD=if(a),if(a&&b)" --matrix "ORDER=1,2"

# 4. submit the winner: compile, compare, score, write the fragment
python3 Decompile/tools/match/submit.py --addr 0x008a2530 \
    --source work/dev/scratch/<tag>/base.c --tag <tag> --kind <kind> \
    --relocations '{"?sym@@QAEXXZ": "0x00812340"}'

# 5. the orchestrator merges; the full check is cached and takes seconds
python3 Decompile/tools/match/merge.py --tag <tag>
```

`sweep.py` prints size, status, instruction score and the **first differing
instruction** for every variant on one screen:

```text
variant                size  status       score  first diff
member_4                 64  MISMATCH     98.8%  regalloc: push edi -> push esi
return_this              64  MATCH       100.0%  -
```

That is the point: one call, ten hypotheses, a direction instead of a boolean.
A variant that does not compile is reported with the compiler's first error, so
a typo costs one table row, not a round-trip.

Manual compile + `compare.py --verbose` is still fine for a single candidate; it
is the wrong tool for a search.

`disasm.py` reads the retail PE with `objdump` at the unit's address range and
annotates `call`/`jmp` targets with the names in `build/game/functions.jsonl`.
It is the fastest way to see what a body actually does; Ghidra's C is a good
sketch but not ground truth for codegen.

Keep the object path exactly `work/match/obj/<source basename>.obj`:
`verify.py` builds to that path, so a different name forces a rebuild and can
race another worker.

## 4. Source and fragment conventions

| What | Where |
| --- | --- |
| New hand-written C/C++ | `Decompile/src/rebuild/<Unit>.cpp` — the address's inferred unit |
| Legacy worker shard (archived) | `~/Documents/Shoot Many Robots Legacy/src/matched/engine/...` (outside the repo, not in this tree) |
| Registry fragment (not committed) | `work/dev/match/<tag>.json` |
| Scratch experiments (not committed) | `work/dev/scratch/<tag>/` |

One worker = one tag = one source file = one fragment. Never edit another
worker's file, `config/matched.json`, or the generated trees
(`src/game/`, `build/`, `include/game/`).

### Fragment format

Same shape as `config/matched.json`:

```json
{
  "compiler": "msvc9-sp1",
  "cl_version": "15.00.30729.01",
  "image": "smr-msvc9",
  "flags": ["/O2", "/TP", "/MD"],
  "functions": [
    {
      "address": "0x008a2530",
      "size": 60,
      "symbol": "_FUN_008a2530",
      "source": "src/rebuild/GMatrix2D.cpp",
      "kind": "vec_eq",
      "note": "thiscall vec3 equality; __fastcall with a dummy EDX argument"
    }
  ]
}
```

* **address** — exactly as in `build/game/units.json`.
* **size** — the `units.json` value. Never "correct" it; the checker handles
  unit extents itself (section 7).
* **symbol** — the exact COFF symbol. For a C function `FUN_008a2530` it is
  `_FUN_008a2530`; for `__stdcall` it is `_FUN_008a2530@4`; C++ members are
  mangled. List them:

  ```sh
  python3 -c "import sys; sys.path.insert(0,'Decompile/tools/match'); \
  from coff import Coff; [print(sz, s.name) for s,sz,_ in \
  Coff.load('work/match/obj/bank_0088_<tag>.obj').functions()]"
  ```

* **flags** — per entry. `/TC` for C, `/TP` for C++. Add `/EHs` (or `/EHsc`,
  `/EHa`) when the original has an EH frame, `/arch:SSE2` for SSE code.
* **relocations** — `{"object symbol": "0xVA"}` for every call, data pointer,
  string or global your C references that is not reconstructed in the same
  file. Missing bindings show up as `unresolved reloc` and do not count.
* **note** / **kind** — free text; `kind` groups the dashboard manifest.

`verify.py` applies bindings **per entry**, so two entries may bind the same
placeholder symbol name (e.g. `?serialize@Desc@@...`) to different addresses.
Explicit bindings also beat the units/exports/imports tables, which is the only
way to reach a global in uninitialised `.data`.

## 5. Reading a function before writing code

1. `disasm.py` — instruction stream is the specification.
2. `explain` — Ghidra's C, string references, callee list.
3. `callers` — who calls it, and whether the arguments are obvious.
4. Check the registry: many callees are already reconstructed, so their
   addresses are known and can be bound in `relocations`.

Classify before writing:

| Signal | Meaning |
| --- | --- |
| `ret n` with `ecx` receiver | `thiscall`; in C use `__fastcall f(T *self, int unused, ...)` |
| `jmp 0x...` as the whole body | tail-call thunk |
| `unaff_FS_OFFSET`, `DAT_00ace428`, `pcStack_8 = ...` | `/GS` cookie and/or EH frame |
| body starts by reading a live `esi`/`ebx`/`eax` | whole-program calling convention — **skip** (section 10) |
| `call *0x9cc...` | indirect call through the IAT or a global pointer |
| loads a 4-byte constant from `.rdata` | float/double literal; resolves automatically |

## 6. Codegen findings that decide matches

These each turned a stubborn function into a match during the `bank_0088` wave.

* **`thiscall` in C.** `int __fastcall f(T *self, int unused, Args...)` with
  `(void)unused;`. The dummy EDX keeps the stack argument count right so the
  emitted `ret n` matches. In C++ write a real member function.
* **A redundant `this` copy changes x87 row order.** In a member, access the
  array directly (`m[0][0] * in[0] + ...`). Writing
  `GMatrix2D *m = (GMatrix2D *)this; m->m[0][0] * ...` keeps a second object
  pointer live and flips the second row's `fld`/`fmul` roles. This was the only
  difference in `GMatrix2D::Transform` (0x005de990) and `TransformVector`
  (0x005de9c0); both matched once written as real members with direct access.
* **Swapping commutative operands is a no-op.** MSVC canonicalises `a*b` and
  `a+b` trees before x87 selection: all factor/term permutations of the
  transform rows compiled to identical bytes. Do not spend a sweep on source
  order; change the call shape or the object-pointer aliasing instead.
  `decode_loop.py` now applies the member-shape sweep automatically when a
  model round misses at >=70% with a `regalloc`/`reorder` first difference.
* **`/EHs` is not `/EHsc`.** For a C++ object with a destructor and an
  `extern "C"` callee, `/EHsc` emits no EH frame at all, `/EHa` schedules the
  state store too early, and only `/EHs` puts the state store immediately
  before the first protected call.
  `__ehhandler$<mangled>` and `___security_cookie` must be bound in
  `relocations`.
* **Real `bool` return.** MSVC keeps the value in `BL` (`xor bl,bl` …
  `mov al,bl`). C `unsigned char` produces `xor al,al` and a merged exit.
  Use C++ `bool` (`extern "C"` to keep the symbol).
* **`char[]` locals trigger `/GS`.** A `char buf[0x44]` member or local makes
  MSVC allocate a local cookie slot. Use `int pad[0x11]` to reproduce a frame
  that only pushes the cookie.
* **Statement order is source order.** If the original zeroes
  `8, c, 10, 14, 20, 1c, 18`, write the assignments in exactly that order.
  `volatile` on a word clear stops it being hoisted above float stores.
* **Switch case order is source order**, and the body layout follows it
  (e.g. `5, 6, 0, 1, 2, 3`). An initialised result variable
  (`int r = 2; switch (x) { case 33: r = 2; break; ... } return r;`) is what
  makes MSVC hoist the default and use a bare `ret`.
* **`p |= 1 << i` for a rotating flag loop.** Keeping `1 << i` live for two
  uses (OR plus the switch) makes MSVC carry the mask in a callee-saved
  register and emit `rol`, instead of constant-folding the rotation.
* **Float comparisons.** `testb $0x44,%ah; jp` is `/fp:precise` for
  `if (a == b)`. Write `if (a == b && ...) return 1; return 0;`.
* **Float literals.** Compare with the constant on the left
  (`0.0f != field`) so MSVC emits `fcompl 0` instead of `fldz; fcomp [field]`.
  Untyped `double` constants (`1.0`, `0.5`) produce `faddl`/`fldl`; `1.0f`
  produces `fadds`.
* **`strlen` is inlined.** If the original body scans a string with
  `mov dl,[eax]; inc eax; test dl,dl; jne` and computes the length with
  `lea edi,[eax+1] … sub eax,edi`, that is MSVC's inline expansion of `strlen`,
  not a hand-written loop. Calling `strlen` reproduces it; writing the loop
  yourself produces a shorter, different schedule.
* **`strstr` through a function pointer vs the CRT prototype.** A flag filter
  written as `int (*p)(const char*, const char*) = ...; p(nm, "DUMMY")` emits the
  same `ff 15 <IAT>` call, but MSVC's allocator colours the loop differently.
  Calling `strstr` directly (binding `__imp__strstr` to the IAT slot) reproduces
  the original's `mask→EDI / name→ESI` assignment. Any
  `strstr(name, "DUMMY")` flag scan should call the CRT function.
* **Interning calls inline as arguments.** Storing `Intern(a)` in a local keeps
  the result in a callee-saved register and shifts every later offset.
* **A value kept in EAX/ECX/EDX across a `call`** means the callee was defined in
  the **same translation unit**. MSVC 2008 only assumes a caller-saved register
  survives a call when it can see the callee (e.g. `mov (%edx),%edx` … `call` …
  `mov 0x70(%edx),%ecx`). Define a same-TU copy of the callee under a unique name
  (`FUN_008a6020_a5`) and bind the call to the real address by relocation; an
  `extern` declaration forces a reload and loses the match. Use a unique symbol
  so it cannot shadow another entry in `verify.py`'s object map. This is not
  whole-program ABI — it is reachable with the normal harness.
* **`_wassert` is imported.** The image calls it as
  `call dword ptr [__imp___wassert]` (6 bytes), not a 5-byte REL32. Declare it
  `__declspec(dllimport)` when reproducing an assert.
* **Register colouring is a tie-break you cannot always win.** When the code is
  byte-identical except two callee-saved registers are swapped, try: declaration
  order, moving a declaration into or out of a block, evaluating the other call
  first, and `_ReadWriteBarrier()` between stores. If it still will not flip
  after ~10 focused attempts, stop — do not register it.

## 7. What the checker accepts, and what it reports

Ghidra's function range is not always the function's true extent. The verifier
handles each case and **says so in the detail line** (the first four are
accepted only because the bytes are compared against the original image):

| Detail | Meaning |
| --- | --- |
| `trailing pad byte(s)` | unit includes linker `int3`/`nop` fill after the final `ret`/`jmp` |
| `unit size short by N byte(s)` | unit stops inside the last instruction; the overhang is compared with the image |
| `compiler table after unit (+N bytes)` | a `switch` jump table sits after the code inside the COFF symbol; `$LN` targets are resolved only when the original points inside the same function, and the table bytes are compared with the image |
| `unit is a chunk of a longer function (+N bytes verified)` | Ghidra exported only the primary chunk of a function split by switch case bodies; the object's overhang is byte-identical to the image and does not reach the next unit |
| `N trailing pad byte(s), M relocation(s) resolved` | normal match |
| `unresolved reloc` | a call/data reference has no binding — add it to `relocations` |
| `first diff +0xNN: want ... got ...` | the actual difference; `--verbose` prints full hex |

Never work around these by changing `size` or by editing generated files.

## 8. Triage: choose functions that will match

For unit-first work, do not pick a target by eye: `start.py` ranks units and
prints the targets. The old bank triage tools (`triage.py`, `rebuild_rank.py`,
`frontier.py`) are archived in `~/Documents/Shoot Many Robots Legacy/tools/match/` and are kept only as a
record of the bank loop.

The manual ordering, highest hit rate first, is still the right instinct when
the queue looks wrong:

1. small, call-free, no SEH (`size <= 32`, no `call`, no cookie);
2. field clears, copies, comparisons, accessors, tiny wrappers;
3. mid-size struct manipulation and property-bag writers;
4. SEH / `/GS` bodies (same template repeats across families — crack one);
5. large state machines, last.

A completed family is worth more than one big win: 27 near-identical EH holders
were one template, 104-case tables were one switch shape, and `--clusters`
currently shows 141 functions that are the same three bytes.

`--clusters` is the bulk view and the highest-leverage target there is: verify
one member, then register the rest against the same symbol with their own
addresses. Padding (`ret`, `int3`, `nop` runs) is deliberately excluded — it is
not a function, and registering it moves the counter without documenting
anything.

Useful context:

```sh
python3 Decompile/tools/decompile.py unit 88      # a bank's functions
python3 Decompile/tools/decompile.py stats
```

### 8b. Work in units, not scattered addresses

Byte coverage is the test, the unit is the deliverable. `start.py` assigns one
unit per session and the brief is the queue; there are no address partitions.
A unit lives in `src/rebuild/<Unit>.cpp`, uses `include/rebuild/` headers, has
no `asm_verified` entries and still passes `verify.py`. See [`UNITS.md`](UNITS.md).

## 9. Parallel orchestration

The pattern that worked for a whole bank:

1. **Partition by address range.** Disjoint sets, no shared functions. Give each
   worker a tag (`w1`, `x3`, `z5`), its own source file and its own fragment.
2. **One source file per tag.** Object names derive from the source basename, so
   workers never overwrite each other's objects.
3. **Workers verify their own fragment** with
   `verify.py --config work/dev/match/<tag>.json`. They never run the full
   verifier (it would recompile everyone's sources and race).
4. **The orchestrator merges** with `tools/match/merge.py`, which appends new
   entries, refuses duplicates/conflicts, re-sorts by address, runs the full
   verifier, and restores the registry if verification fails:

   ```sh
   python3 Decompile/tools/match/merge.py --tag w6
   python3 Decompile/tools/match/merge.py --tag w6 --tag x3
   python3 Decompile/tools/match/merge.py --all --dry-run
   ```

5. **Second wave on near misses.** When a worker reports "byte-exact except one
   instruction", that is a separate, narrow job with the exact diff as input.
6. **Orchestrator commits** when the registry is green (section 12).

Hard-won cautions:

* Fragments live in the git-ignored `work/`, so a cleanup can delete them.
  The registry is the durable artifact — merge often, don't batch for hours.
* The verifier's relocation bindings are per entry; a global union previously
  let one worker's binding silently override another's.
* Two workers may pick the same placeholder class/method name. That is fine now
  (per-entry bindings), but it makes `verify.py` failures confusing if you
  assume symbol names are unique across files.

### Budget: one thread per bank, and stop at the wall

Matching is cheap per call and expensive per *step*: every model round-trip
re-reads the whole context. A thread that grows to 250k tokens pays ~0.25M per
attempt, so a stubborn function can cost twenty times what a whole bank of
accessors costs.

* **One thread per bank.** Do not let a single long session accumulate banks.
  A fresh session starts at ~30k and stays cheap; the orchestrator spawns
  workers, collects fragments, merges, commits.
* **Do not drive matching with goal auto-continuation.** An injected "keep
  going" prompt has no stopping condition; a session can spend 25 minutes
  retrying one function's register allocation. Set the budget in the prompt.
* **Retire a function after 5 failed shapes.** Report the exact first diff and
  move on (see section 10 for the assembly escape hatch).
* **Merge every bank, not every hour.** A green registry plus a commit is worth
  more than a big batch that might conflict.

Measured reference point: one bank of 40 accessors landed in ~4.5 minutes and
~6M tokens; one register-colouring fight in a warmed-up session burned 20M
tokens for a single 64-byte function.

## 10. Known limits — recognise and skip

Some functions in this image were built with a whole-program calling
convention and **cannot** be produced by per-unit MSVC 2008 compilation:

* the body reads `this` from `esi`, `ebx` or `eax` on entry with no prologue;
* the callee ends in a plain `ret` while taking an ECX receiver plus stack
  arguments — every call site does `add esp, N`;
* a second argument arrives in `eax` (`lea eax,...; lea ecx,...; call`).

`/GL` output is LTCG IL, not COFF, so the harness cannot compare it either.
Report these and move on; do not spend hours on them. Examples and evidence are
in [FINDINGS.md](FINDINGS.md). A `/GL` + `/LTCG` linked PE is occasionally
usable as **manual evidence** (see `0x008a8be0`), but it is not registered: the
registry stays COFF-only until `verify.py` has a sound linked-image path.

Also skip units that are not functions at all: a cold tail block reached by `jp`
with a value still on the x87 stack has no prologue and no standalone body.

### The assembly escape hatch

Two bodies in the registry (`bank_0062_physx_trigger_callback.cpp`,
`bank_0058_physx_callback_cleanup.cpp`) are byte-exact **inline assembly**, not
compiler output. They are the functions where MSVC refused the source shape:
`0x0077c670` and `0x0074a460`.

The rule:

* Try source shapes first, and use `sweep.py` so a shape costs a table row.
* After **5 failed shapes**, the remainder is register allocation or stack
  ordering, not structure. Under the current standards that is a **give-up**,
  not an assembly body: `lint_source.py` refuses `__asm`/`naked` for anything
  new (Q2). The two bodies above are legacy debt, not a pattern to copy.
* Never write asm to skip understanding. If a C shape cannot be found, leave the
  function unmatched and record what was tried; a clean gap is worth more than
  an unreadable match.
* See [`STANDARDS.md`](STANDARDS.md) for the full rule set and the current
  clean/flagged/refused split.

Without that boundary the two failure modes are both expensive: grinding source
shapes for half an hour, or reaching for asm before the structure is understood.

## 11. Worker prompt template

Paste this when starting a unit worker (fill in the unit):

```text
You are working on a byte-exact decompilation of Shoot Many Robots
(MSVC 2008, x86). This session owns one inferred source unit.

Read Decompile/docs/AGENT-WORKFLOW.md and Decompile/docs/UNITS.md first, then:

  python3 Decompile/tools/rebuild/start.py --unit <Unit>

The brief is your task. Rules:
- Write every body into Decompile/src/rebuild/<Unit> (the unit file). Never
  create a per-function shard; submit.py and merge.py refuse one.
- If the header is missing, build include/rebuild/<Class>.h first from RTTI,
  vtable and this-offset evidence. Do not invent a private layout.
- Verify the unit with start.py --unit <Unit> --verify; the whole unit must
  compile and match, not just the new function.
- Search with tools/match/sweep.py: one base file with {{PLACEHOLDER}} holes
  and a matrix of shapes, 6-10 per step. Retire an address after 5 failed
  shapes and report the exact first diff.
- No assembly, no pragmas, no volatile, no magic image addresses. Those are
  refused, not debt.
- Work the brief's targets largest-first; a finished unit beats a scattered
  pile of accessors.

Finish with:

  python3 Decompile/tools/rebuild/start.py --unit <Unit> --verify
  python3 Decompile/tools/match/verify.py

Report: unit bytes before/after, functions matched, the header you built,
the exact change that flipped the hard ones, addresses abandoned and why,
and files touched.
```

## 12. Reporting and commit checklist

Before handing back:

```sh
python3 Decompile/tools/match/verify.py      # must be green
git status --short                           # no stray matching changes
```

Then commit only matching work:

```sh
git add AGENTS.md Decompile/README.md Decompile/config/matched.json \
    Decompile/config/units.json Decompile/docs Decompile/src/rebuild \
    Decompile/include/rebuild Decompile/tools/match Decompile/tools/rebuild
git commit -m "feat(rebuild): match N functions in <Unit>"
```

The commit message must state the verified result, e.g.
`Registry: 12,063/12,063 functions, 164,970 bytes verified with MSVC 2008 SP1
(/O2 /MD) and the original release. GMatrix2D.cpp at 21/21.`

Never commit `work/`, generated trees (`src/game/`, `build/`,
`include/game/`), compiler artifacts (`*.obj`, `*.pdb`, `*.ilk`, `*.exp`), or
another agent's untracked work. `src/rebuild/` must only contain sources that a
registry entry references — near misses belong in `work/dev/scratch/`.

## 13. Where state lives

| File | Role |
| --- | --- |
| `config/matched.json` | the unit registry: the only authority on what is matched |
| `~/Documents/Shoot Many Robots Legacy/` | archived shard matches and sources; outside the repo |
| `build/game/units.json` | function range + unit size per bank |
| `build/game/functions.jsonl` | names, calls, strings per function |
| `config/project.json` | image fingerprint and toolchain |
| `work/dev/match/<tag>.json` | worker fragments (ignored, merge before cleanup) |
| `work/dev/verify-summary.json` | verifier's last totals, read by the dashboard |
| `work/dev/agent-status.json` | dashboard heartbeat (`working`/`idle`/`blocked`) |
| `tools/progress/` | the dashboard; see its `AGENTS.md` |

## 14. Troubleshooting

| Symptom | Action |
| --- | --- |
| `no object symbol` | symbol is decorated differently; list the object's symbols and set `symbol` |
| `size want N got M` | your body emits a different length; `--verbose` shows where |
| `unresolved reloc` | add `{"symbol": "0xVA"}` to the entry's `relocations` |
| `first diff` at a `call` displacement | the callee binding is wrong or missing |
| `first diff` at a constant load | float/double literal: bind it, or check the type |
| compile error `C2059`/`C2143` around `Class::` | the `.cpp` was compiled as C; add `/TP` to the entry flags |
| everything matches except register names | allocator tie-break; try the shapes in section 6, then stop |
| full verify fails only after a merge | check for a symbol-name collision between workers (now per-entry, but two entries can still disagree about one file) |
| dashboard shows stale numbers | run `verify.py --summary work/dev/verify-summary.json` |
