# Retail image and compiler findings

Use these observations when they apply to a target in the unit brief. The
[project config](../config/project.json) identifies the executable.
Run the [live reports](../README.md#progress) for coverage.

## Naming evidence

- The retail executable retains the Somerville PDB path. Exported Seoul Engine
  names and RTTI class descriptors are direct naming evidence. A
  `Class::vfunc_N` label identifies a slot. Check secondary vtables and shared
  targets before using it to infer a method identity.
- RPC descriptor initializers reference the literal name strings.
  Registration routines pair the descriptors with handler addresses.
  Some handlers are shared. The recovered mappings and their provenance
  are in [ghidra_rpc_names.csv](../config/ghidra_rpc_names.csv).
- UI keys and assert strings provide context for finding call sites.
  Search them using `decompile.py strings`. Check the actual callers and
  retail instructions before applying a name.
- The newer public Seoul Engine checkout under `work/refs/seoulengine/`, when
  available, can suggest names and behavior. Its `IFileSystem` has network
  virtuals that make it unsuitable as a retail vtable layout. In the retail
  `DiskFileSystem::vfunc_01` at `0x0082d550`, the `_wstat64` call and
  64-bit output support investigating `GetFileSize`. Confirm the signature
  and slot against retail callers.

## Function bounds and ABI

- The Ghidra function range can include trailing alignment, miss part of the
  last instruction, or exclude a tail block or compiler jump table. Let the
  verifier interpret the range. Keep the indexed size in the registry.
- `0x008a636d` is reached from `0x008a62b0` with a value already on the
  x87 stack and the buffer in ESI. Treat it as an internal tail block.
- The caller near `0x008a46b0` passes values in ECX, EBX, and EAX to helpers
  and cleans up the accumulated arguments itself. Other bodies in the
  cluster read the receiver from ESI. Inspect callers before assigning a
  standard convention.
  At `0x008a3cc0`, `0x008a44d0`, and `0x008a45c0`, the combination of
  an ECX receiver, stack arguments, and a plain `ret` resisted the
  ordinary per-object conventions in VC9 probes.
- The COFF verifier needs object machine code. A linked `/GL` + `/LTCG`
  experiment is evidence about code generation and is outside that
  verification path.

## VC9 experiments

- `Stream::putc` at `0x008a8be0` takes the address of a local byte and
  tail-calls imported `fputc`. Per-object SP1 and RTM trials emitted a
  regular call when the local escaped. A linked SP1 `/GL` + `/LTCG` probe
  reproduced the body with the writer visible to the optimizer and a
  separate non-`/GL` reference preserving its member ABI. The result also
  held with the reconstructed `writeBlock` body. This was a linked-image
  probe. Use the normal registry criteria for any future submission.
- The by-value aggregate spill `mov [esp+disp8], esp` appears before calls
  to `Bits::add` at `0x0051ede0`. `Id` copy and destructor declarations,
  parameter spellings, and flag sweeps failed to reproduce it in
  `0x008a2460` and `0x008b1110` with VC9 SP1. Revisit with new evidence
  about the declarations or build options.
- At `0x008a5ab0`, the string interner trials placed the inline
  destination-copy instructions after the field stores. The retail body
  places them before the stores. Declaration reordering and block-shape
  changes failed to move them while preserving the rest of the body.
- In the `GMatrix2D` transform trials (`0x005de990`, `0x005de9c0`),
  accessing the matrix fields directly in a member method reproduced the
  x87 operand order. Aliasing the receiver through a separate pointer
  changed the order. Swapping commutative operands alone compiled to the
  same instructions.
- With a C++ object that has a destructor and an `extern "C"` call in its
  lifetime, `/EHs` emitted the expected state store in one trial where
  `/EHsc` omitted the frame and `/EHa` scheduled the store earlier.
  Inspect the actual cleanup state and bind handler and cookie symbols
  using the retail evidence.

See [online unit trials](ONLINE-MATCHING.md) for address-specific results in
the Steam session, profile, matchmaking, and leaderboard units.
