# Source standards

The goal is a real, human-readable, editable C++ codebase. The verifier checks
the bytes, and the source audit checks whether the reconstruction belongs in
that codebase. Byte-exact verification is a correctness oracle, not the reason
to distort the source tree.

## Real class/subsystem source

- Work in named class or subsystem files under `Decompile/src/rebuild/`. Do
  not add new work to `Decompile/src/rebuild/misc/unassigned_*`; that tree is a
  frozen legacy migration queue.
- Every named unit needs a shared header under `Decompile/include/rebuild/`
  with the recovered class layout, bases, fields, and method declarations.
  Create or update the header before adding member bodies. Record the evidence
  for each recovered layout (RTTI, vtables, disassembly, field accesses, or
  verified call sites) in provenance comments.
- Put each class's methods, constructors/destructors, and class-owned helpers
  in its class/subsystem source file. Do not invent a new synthetic struct per
  function. Use named fields and real member functions; leave genuinely unknown
  fields visibly unknown (`field_0xNN`) rather than guessing a name.
- Inferred class, method, function, field, and global names are acceptable when
  supported by evidence. `Class::vfunc_N` identifies an unknown vtable slot and
  `FUN_<addr>` marks an unknown function; neither is a finished name for the
  editable codebase.
- Keep one compiler flag set per unit and preserve established symbol identity.
  Bind retail symbols through registry relocations. Keep experiments, model
  output, and internal paths out of tracked source comments.

## Forbidden in the editable codebase

The following are not source and must not be added as new work or left as final
deliverables:

- `misc/unassigned_*` buckets and per-function shards
- per-function synthetic structs such as `C008b5d60` or `C00405250`
- `ClassCallees` shim classes, relocation-only placeholder globals, or fake
  layouts used only to make one function compile
- `FUN_<address>` functions presented as finished source instead of named
  game/engine logic
- CRT startup, static initializer glue, thunk wrappers, scalar-deleting
  wrappers, SEH funclets, and other compiler/runtime output
- inline assembly, naked functions, hard-coded image addresses, decompiler
  temporaries, and codegen-steering tricks

Codegen steering includes optimization pragmas, barriers, `volatile`, and
forced inline or no-inline annotations, unless a standard exception is
explicitly documented as evidence-backed. Existing matched
`misc/` entries are legacy migration debt: migrate real class code into named
units/headers or record compiler/runtime boilerplate as excluded.

## Check the source

From the repository root, lint the unit with
`python3 Decompile/tools/match/lint_source.py "$source"`. Add `--symbol`
and `--addr` to check a particular symbol binding. The registry audit checks
all registered bodies.

```sh
python3 Decompile/tools/match/lint_source.py --registry
```

The audit reports refusals and flags. Fix refusals before committing and
review flags such as unresolved names, raw field offsets, and a fake
`thiscall` implemented with a dummy `__fastcall` argument. Run the source
audit even though submission and merge also run lint checks. The standalone
audit checks shared type redefinitions and reports unit placement across the
registry. [lint_source.py](../tools/match/lint_source.py),
[submit.py](../tools/match/submit.py), and
[merge.py](../tools/match/merge.py) define the enforced checks.

## Submission policy

`submit.py` and `merge.py` refuse new entries in `misc/` units and named units
without a shared header. The selector `start.py` excludes `misc/` units by
default; use `start.py --legacy-misc` for read-only inspection and
`codebase_status.py` for migration-debt progress.
