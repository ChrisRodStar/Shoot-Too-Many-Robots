# Source standards

The verifier checks the bytes. The source audit checks whether the reconstruction
belongs in a readable, moddable C++ tree.

- Write each body in its inferred `Decompile/src/rebuild/<Unit>.cpp`.
  Preserve one compiler flag set per unit. Reuse shared types under
  `Decompile/include/rebuild/` and record the evidence for each recovered layout.
- Use real member functions for member calling conventions and named fields
  for data access. Leave unknown fields and symbols visibly unknown. Cite
  disassembly, RTTI, vtables, or verified call sites in provenance comments.
- Write ordinary C or C++. Keep assembly, naked functions, standalone
  compiler-generated entries, decompiler temporaries, hard-coded image
  addresses, and codegen steering out of new matches. Codegen steering
  includes optimization pragmas, barriers, volatile, and forced inline or
  no-inline annotations. Bind retail symbols through registry relocations.
- Preserve established symbol identity. Keep model and tool attribution and
  internal paths out of source comments.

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
