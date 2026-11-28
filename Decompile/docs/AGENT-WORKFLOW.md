# Agent workflow: matching a bank

This is the operational playbook for doing byte-exact matching work in this
repository, written so a fresh session (human or agent) can pick it up without
re-deriving it. It describes what "matched" means, the exact loop, the
conventions that keep parallel workers from colliding, the codegen findings that
decided most functions, and the failure modes that waste time.

Read [MATCHING.md](MATCHING.md) for the definition, [FINDINGS.md](FINDINGS.md)
for evidence about the image, and [STATUS.md](STATUS.md) for current coverage.

---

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

## 3. The loop

Run everything from the repository root.

```sh
# 1. what is this function? metadata, Ghidra C, strings, callers
python3 Decompile/tools/decompile.py explain 0x008a2530
python3 Decompile/tools/decompile.py callers 0x008a2530

# 2. the REAL instructions, with sizes from units.json and callee names
python3 Decompile/tools/disasm.py 0x008a2530
python3 Decompile/tools/disasm.py --bank bank_0088 --limit 20

# 3. write C/C++, then compile with the original compiler
Decompile/tools/msvc/cl.sh /nologo /c /O2 /TC /MD \
    /Fowork/match/obj/bank_0088_<tag>.obj \
    Decompile/src/matched/engine/bank_0088_<tag>.c

# 4. compare one function; --verbose shows the first differing byte
python3 Decompile/tools/match/compare.py \
    --object work/match/obj/bank_0088_<tag>.obj --addr 0x008a2530 --verbose

# 5. verify your fragment
python3 Decompile/tools/match/verify.py --config work/dev/match/<tag>.json
```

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
| Hand-written C/C++ | `Decompile/src/matched/engine/bank_0088_<tag>.c` or `.cpp` |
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
      "source": "src/matched/engine/bank_0088_vec.c",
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

Highest hit rate first:

1. small, call-free, no SEH (`size <= 32`, no `call`, no cookie);
2. field clears, copies, comparisons, accessors, tiny wrappers;
3. mid-size struct manipulation and property-bag writers;
4. SEH / `/GS` bodies (same template repeats across families — crack one);
5. large state machines, last.

Useful bulk view:

```sh
python3 Decompile/tools/decompile.py unit 88      # a bank's functions
python3 Decompile/tools/decompile.py stats
```

A completed family is worth more than one big win: 27 near-identical EH holders
were one template, and 104-case tables were one switch shape.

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

## 11. Worker prompt template

Paste this when starting a new worker (fill the brackets):

```text
You are worker <TAG> on a byte-exact decompilation of Shoot Many Robots
(MSVC 2008, x86). You own a disjoint set of bank_<NNNN> functions.

Read Decompile/docs/AGENT-WORKFLOW.md and Decompile/docs/MATCHING.md first.

Your source file: Decompile/src/matched/engine/bank_<NNNN>_<TAG>.c
Your fragment:    work/dev/match/<TAG>.json
Your scratch:     work/dev/scratch/<TAG>/

Your functions, address(unit size, * = has EH/cookie):
<list>

Rules:
- Only edit your source file, your fragment and your scratch dir. Never edit
  config/matched.json, generated trees, docs, or another worker's files.
- Never run git commands and never edit work/dev/agent-status.json.
- Only run verify.py with --config work/dev/match/<TAG>.json.
- Register a function only when compare.py/verify.py reports MATCH. Keep the
  units.json size; the checker handles short units, switch tables and fill.
- Skip any body that reads a live esi/ebx/eax at entry (custom calling
  convention) and report it instead of forcing it.
- Work easiest-first. Partial progress is valuable; a verified 60-byte function
  beats a beautiful 300-byte near miss.

Finish with:
  python3 Decompile/tools/match/verify.py --config work/dev/match/<TAG>.json

Report: matched count/bytes, one line per function on what it does, structural
findings (callee identities, struct layouts, strings), the exact change that
flipped the hard ones, and files touched.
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
    Decompile/docs Decompile/src/matched Decompile/tools/match
git commit -m "feat(decompile): match N functions in bank_XXXX"
```

The commit message must state the verified result, e.g.
`Registry: 365/365 functions, 34,245 bytes verified with MSVC 2008 SP1
(/O2 /MD) and the original release. bank_0088 at 203/250.`

Never commit `work/`, generated trees (`src/game/`, `build/`,
`include/game/`), compiler artifacts (`*.obj`, `*.pdb`, `*.ilk`, `*.exp`), or
another agent's untracked work. `src/matched/` must only contain sources that a
registry entry references — near misses belong in `work/dev/scratch/`.

## 13. Where state lives

| File | Role |
| --- | --- |
| `config/matched.json` | the only authority on what is matched |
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
