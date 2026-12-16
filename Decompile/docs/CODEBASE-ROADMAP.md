# Editable codebase roadmap

## Objective

Reconstruct *Shoot Many Robots* as a real, human-readable C++ codebase that a
person can edit and eventually build and play.

The original source is unavailable, so this is not a byte-for-byte source
replica. It is a reconstructed codebase:

- every function belongs to a real class or subsystem source file
- classes have shared headers with named fields and method declarations
- functions and globals have real roles inferred from evidence
- the tree reads and compiles like ordinary game source

Byte-exact verification remains an internal correctness oracle. It checks that
a reconstructed body behaves like the retail instructions; it is not the
organizing principle of the source tree.

## Non-goals and forbidden patterns

The following are not part of the editable deliverable:

- `Decompile/src/rebuild/misc/unassigned_*.cpp` buckets
- per-function synthetic structs such as `C008b5d60` or `C00405250`
- `ClassCallees` shim classes and relocation-only placeholder globals used as
  a substitute for real types and data
- `FUN_<address>` functions presented as finished source instead of named
  game/engine logic
- CRT startup code, static initializer glue, thunks, scalar-deleting wrappers,
  SEH funclets, and other compiler/runtime output
- inline assembly, naked functions, and codegen-steering tricks

Existing matched entries in `misc/` are a **legacy migration queue**. They stay
in the registry for now so verification stays reproducible, but no new matches
may be added there. They are migrated into real classes or marked as
compiler/runtime boilerplate and excluded from the editable tree.

## Current snapshot (baseline `086e66a3`)

- Scope: 46,458 indexed functions / 5,601,322 bytes.
- Registry: 9,938 matched functions / 255,700 bytes.
- Legacy `misc/` matches: 8,160 functions / 185,018 bytes (82.1% of matches).
- Named-unit matches: 1,778 functions / 70,682 bytes (17.9% of matches).
- Most remaining bytes are in large functions (>128 bytes), including the
  core gameplay, AI, rendering, physics, and UI code.

The baseline is kept only to verify existing work and measure migration. The
deliverable is a named-unit source tree with zero `misc/` entries.

## Milestones

### M0 — Direction, baseline, and guardrails

Goal: make the codebase objective explicit and stop new work from adding
migration debt.

Deliverables:

- this roadmap, linked from the repository docs and agent instructions
- frozen matching baseline
- source and workflow rules banning new `misc/` entries and compiler-generated
  matches
- tooling that refuses new submissions without a real named unit and shared
  header, and reports legacy-vs-real progress
- initial class/vtable/RTTI catalog and triage of the existing matches

Done when:

- agents and tools direct new work to named class/subsystem files
- new `misc/` matches are refused by submit/merge and the selector excludes
  them by default
- the project reports real-codebase progress separately from legacy debt

### M1 — Triage and migrate existing matches

Goal: classify every currently matched function and turn useful legacy matches
into real class code.

Deliverables:

- a disposition for every registry address: migrate to a real class/subsystem,
  already in a named unit, or exclude as compiler/runtime boilerplate/unknown
  backlog
- class headers created for migrated clusters using recovered field layouts and
  methods
- legacy `misc/` entries moved into real class files, replacing synthetic
  structs and placeholder globals with shared headers; or recorded as excluded
  boilerplate
- verification run after every migration wave

Done when:

- no editable code remains in `src/rebuild/misc/`
- no throwaway `C00xxxxxx` structs remain in the editable tree
- migrated functions verify and the legacy registry remains reproducible

### M2 — Real class catalog and source skeleton

Goal: establish the real source structure that all further reconstruction uses.

Deliverables:

- class/vtable/RTTI/symbol catalog under `Decompile/config/` and a
  human-readable subsystem map
- real headers under `Decompile/include/rebuild/<subsystem>/<Class>.h` with
  fields, bases, vtables, and method declarations backed by evidence
- source files under `Decompile/src/rebuild/<subsystem>/<Class>.cpp`
- data/global/vtable/import inventory showing what each class needs

Done when:

- named classes have a real header and source home before new bodies are
  written
- a new agent can choose a class and start from a real header, not a synthetic
  placeholder
- the tree has no `misc/` destination for new or migrated code

### M3 — Core gameplay slice

Goal: reconstruct and compile a coherent vertical slice of the actual game.

Deliverables:

- core gameplay classes reconstructed as real code (for example
  `SomervilleGameApp`, `Player`, robot behaviors, components, UI, physics/render
  hooks as selected by the catalog)
- required globals, vtables, strings, and imports represented as real
  definitions/interfaces rather than relocation-only placeholders
- a build target that compiles the slice as ordinary C++ translation units
- verification results for every reconstructed body

Done when:

- the slice compiles as a coherent library/executable target
- the main game loop / player / world path is represented by real classes and
  functions rather than isolated matched stubs
- editing a class field or function is meaningful at source level

### M4 — Full editable and playable build

Goal: extend the real codebase across the game and make it playable/editable.

Deliverables:

- remaining classes and subsystems reconstructed class by class
- real data, resources, platform, and middleware layers wired into the build
- a runnable build using retail assets where required (assets stay out of Git)
- playtest and editability checks

Done when:

- a human can edit gameplay logic, rebuild, and see the change in the running
  game
- the editable tree contains no temporary per-address shards, no misc buckets,
  and no compiler-generated filler presented as source

## Working rules

### Class-first reconstruction

Work one real class or subsystem at a time.

1. Identify the class from RTTI, vtables, base classes, constructor/destructor
   patterns, strings, and shared field offsets.
2. Write or update the shared header with the recovered layout and method
   declarations. Record provenance and leave genuinely unknown fields visibly
   unknown (`field_0xNN`) rather than inventing names.
3. Put methods and class-owned helpers in the class source file.
4. Use the matching compiler and verifier as a check on function bodies.
5. Migrate any existing matched `misc/` functions for that class into the real
   file at the same time.
6. Keep compiler/runtime boilerplate out of the editable tree.

### No new misc work

`Decompile/src/rebuild/misc/` is frozen. Do not add functions, headers, or
registry entries there. `start.py` excludes misc units by default and
submit/merge refuse them for new work.

### Evidence-based names, readable code

Names do not need to be the original symbols. Use the best evidence-based
class, method, field, and helper names available. Real code structure matters
more than exact original spelling. Keep unknown details honest and documented.

### Verification as an oracle

A matched body must still pass the verifier and source lint when it is being
added or migrated. If readable cleanup changes code generation, keep the
verified body in the matching baseline while
the editable implementation is developed, and do not claim verification for
code that has not been checked.

### Request budget

Keep the request-saving batch workflow: group independent calls, use
`submit_batch.py` for multiple bodies, keep tool output small, and stop after
two or three failed attempts at one address.

## Tooling entry points

- `python3 Decompile/tools/rebuild/start.py` — choose a real named unit
- `python3 Decompile/tools/rebuild/codebase_status.py` — legacy vs real
  codebase progress and policy debt
- `python3 Decompile/tools/rebuild/codebase_status.py --json` — machine-readable
  status
- `python3 Decompile/tools/match/verify.py` — byte verification oracle
- `python3 Decompile/tools/match/link_report.py` — linkability gaps

## First migration slice

The initial catalog and triage reports identify the first class clusters to
migrate from `misc/`. Start with clusters that already have matched bodies and
clear vtable/RTTI evidence, create their real headers, migrate the bodies, and
verify each batch before moving to another class.
