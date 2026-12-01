# Method

> Naming-pipeline note: `apply_names.py` and the `*_names.csv` maps are archived
> in the git-ignored `legacy/` directory. The names they produced are already in
> `build/game/`; new header work uses `tools/rebuild/name_suggest.py` and the
> unit brief from `start.py`.

This document records how the tree is produced, so the output can be audited
and regenerated rather than trusted.

## Inputs

| Input | Where | Notes |
| --- | --- | --- |
| Original image | `work/inputs/exe/ShootManyRobots.exe` | PE32, i386, image base `0x00400000`, SHA-256 in `config/project.json` |
| Ghidra project | `work/ghidra/game` (`smr`) | Built by the static-recompilation pipeline in the parent repo; analyzed with jump tables resolved and split entries fixed |
| Ghidra | 12.2 from Homebrew | `brew install ghidra`; requires OpenJDK 25 |
| Decompiler | Ghidra `DecompInterface`, default simplification | One function at a time, 120 s timeout |

The Ghidra project is opened **read-only**. Decompilation never mutates the
analysis used by the recompiler.

## Pipeline

```text
work/ghidra/game (analyzed program)
        │
        ├─ ExportTree.java     function bodies -> src/game/bank_NNNN.c
        │                      metadata       -> build/game/meta/bank_NNNN.jsonl
        ├─ ExportData.java     data symbols   -> build/game/data_symbols.csv
        ├─ ExportTypes.java    structs/enums  -> include/game/smr_types.h
        │
        └─ merge (final 0/1 pass)
               build/game/functions.jsonl   46,458 records
               build/game/symbols.csv
               build/game/prototypes.h
               build/game/strings.tsv
               build/game/banks.txt
```

### Banks

Functions are sorted by entry address and grouped 250 at a time. A bank is the
unit of work and the unit of the eventual matching build:

- one deterministic address range per bank;
- each bank is written atomically (`.c` then `.jsonl`);
- an existing non-empty bank file is skipped, so an interrupted export resumes;
- `shardK/shardN` lets several Ghidra processes work on disjoint banks.

Bank grouping is deliberately mechanical. Inventing source files from
heuristics would hide how little is actually known; a bank is an honest unit.
Once functions are named and typed, banks can be split into real translation
units and `build/units.json` updated.

### Vtable pass

`tools/analyze_vtables.py` scans `.rdata`/`.data` for MSVC RTTI:

```text
vtable[-1] -> CompleteObjectLocator
  +0 signature, +12 TypeDescriptor, +16 ClassHierarchy, +20 self
TypeDescriptor +8 -> ".?AVClass@Namespace@@"
```

A locator is accepted only when its type descriptor agrees and its self pointer
is zero or exact. A vtable is accepted only when the word before it is that
locator and its slots point into `.text`. The result is `vtables.csv`,
`vtable_slots.csv`, and `vtable_names.csv`. `tools/apply_names.py` then renames
only functions that are still `FUN_`/`thunk_`, records `name_source:
vtable:RTTI` plus the placeholder in `functions.jsonl`, and rewrites the source,
metadata, prototypes, and string index in place.

This is a *labelling* pass, not proof: slot 4 of a class vtable is not
necessarily the fourth virtual function in the original source, and a shared
thunk can appear in several classes. Treat `Class::vfunc_N` as a locator.

### Names from RPC registration

The [RPC name maps](../config) record handler names from the retail image.
The [Player map](../config/player_rpc_names.csv) covers `bank_0006` and
`bank_0007`. The other maps are named for their bank.

Each descriptor initializer passes a literal `Class::Method`
string to `0x007592a0`. The registration routines at `0x00511f20` and
`0x0076bd50` pass the same descriptor and a concrete handler pointer to a helper. The maps
record both instruction locations and the address of the literal for each
unique binding. Where the registered address is a jump thunk, the name
labels the thunk at that address. The target of the jump retains its own name.

Together they register 136 literal names. The maps apply 132 of them. Two
addresses each serve two registrations and retain their address-based names.

| Shared address | Registered names |
| --- | --- |
| `0x004fc280` | `Player::ApplyDamageAcceleration`, `Robot::ApplyDamageAcceleration` |
| `0x00550440` | `Projectile::ClientReceiveHomingTaget`, `RoomBossBaseComponent::PlayPreRetractEffects` |

The pool is closed. All 136 descriptors are constructed once and bound once:
the 100 helpers the two routines call have no callers outside them, and every
`Class::Method` literal in the image is either one of the 136 names or one of
five member-name labels (`RobotBehavior::State`,
`RobotDamageBehavior::CurDeathEffectIndex`, `RobotDamageBehavior::DamageState`,
`Replication::Tick`, `Replication::ReceiveFromServer`). The other
name-plus-pointer tables in the image register class names for object
factories or script commands, not C++ method names, so they are not a source
of function names under this method.

To reapply these names after rebuilding the generated tree, run from the repo root:

```sh
(
    set -e
    for map in Decompile/config/*_rpc_names.csv; do
        python3 Decompile/tools/apply_names.py --map "$map" --source rpc:registration
    done
    python3 Decompile/tools/decompile.py units
)
```

### Names from scalar deleting destructors

MSVC emits a scalar deleting destructor for every class with a virtual
destructor and places it in vtable slot 0. It is recognisable without guessing:
it stores the class vtable into `*this`, takes the `param_1` delete flag, and
branches to `operator delete` (`FUN_00821090`) when `param_1 & 1` is set. When
such a function is the slot 0 target of vtable `V`, it is `Class::~Class` for
the class named by `V`'s RTTI locator.

`config/vtable_dtor_names.csv` records 111 of them; each row names the
address, the class and the evidence. Because `Class::vfunc_00` is a locator
rather than a source name, the map is applied with `--replace-vfunc`, which
lets it retitle that slot label and keeps the old label as the record's
`placeholder`:

```sh
python3 Decompile/tools/apply_names.py --map Decompile/config/vtable_dtor_names.csv \
    --source vtable:dtor --replace-vfunc
```

`apply_names.py` skips a placeholder that two addresses share, because the
source rewrite is by whole token; a shared slot label cannot be retitled for
one record only. Rows whose class would collide with an existing destructor
name are also left out (`GAcquireInterface` has a separately named plain
destructor, and duplicate classes such as `FxFactory` have no unique owner).

A bare vtable store is **not** evidence of a constructor. Plain destructors
store their class vtable at entry too, so a function that writes a vtable and
then frees members cannot be told apart from a constructor from the body
alone. What separates them is the *order* of the stores, once the RTTI
hierarchy is known.

### Names from vtable store order

`analyze_vtables.py` also writes `build/<module>/base_classes.csv`: for every
class, the base classes listed by its `ClassHierarchyDescriptor` (the full
array, direct and indirect). With that hierarchy, a sequence of offset-0 vtable
stores is read directionally:

* base → derived is construction; the function is `Class::Class` for the
  **last** vtable stored.
* derived → base is destruction, with the vptr reverted for the base
  destructor; the function is `Class::~Class` for the **first** vtable stored.

A function is classified only when every class in its sequence is an RTTI base
of the final (or first) class in that direction, and only if the opposite
direction fails. One store is not enough — it stays unnamed. Rows are dropped
when two functions would share the new name (overloads) or when the name
already exists. `config/vtable_ctor_dtor_names.csv` records 141 of them and is
applied with:

```sh
python3 Decompile/tools/apply_names.py \
    --map Decompile/config/vtable_ctor_dtor_names.csv --source vtable:ctor-order
```

The decompiled body is not used to decide; the direction comes from the RTTI
hierarchy, so the method cannot label an assignment operator or a re-init
function that happens to store one vtable.

### Names from high-confidence string suggestions

type descriptors 706 in 706 names
locators         657
vtables          608 across 527 classes
virtual slots    7,715 (0 still unnamed)
wrote            /Users/dev/Desktop/Shoot Too Many Robots/Decompile/build/game/vtables.csv, vtable_slots.csv, vtable_names.csv

largest vtables
   231  SteamSession
   154  StationaryRobot
   154  GroundRobot
   154  AerialPatrolRobot
   153  BrownTown
   153  Robot
   134  Player
   105  HazardComponent
   104  Character
    88  FxFactory
    70  D3D9VertexFormat
    65  PCSession
    64  SessionInterface
    57  CCallback
    56  RobotBehaviorCharger also indexes every string reference in each
function body. The CSV  ranks suggestions by
how specific the string is to that function (uses per function / total uses).
Suggestions tagged  that are literal error messages, asset paths, source
file paths from asserts, or UI callback names () are applied
when the target is still a / placeholder.  records 134 of them and is applied with:

nothing to rename (all targets are already named or absent)

These are recorded with ; they are heuristic
( confidence in the original index), so they are not treated as
authoritative.

### Per-function record

Every function has a JSON record (`build/game/functions.jsonl`):

```json
{"addr":"00401000","name":"FUN_00401000","size":27,"bank":"bank_0000",
 "source":"","decompiled":true,"signature":"float10 FUN_00401000(void);",
 "calls":["ext:rand"],"strings":[]}
```

- `addr`, `size` come from the Ghidra function body.
- `name` is fully qualified (`Class::method` when a namespace exists).
- `source` is filled only when a `Source:` plate comment exists. Only a handful
  of RakNet/PhysX source strings survive in the retail image; the game's own
  source paths do not.
- `calls` are callee addresses, or `ext:<name>` for imports.
- `strings` are the highest-signal string references in the body, used for
  search and as a first hint when naming a function.
- `placeholder`/`name_source` appear after a naming pass, so a guessed name can
  be audited and reverted.

### What is not recovered

- **No PDB.** The image retains the PDB *path* but no symbol table. 42,688 of
  46,458 functions still have no name after vtable naming, RPC registration,
  and store-order separation.
- **200 exports.** The image exports the Seoul Engine API surface; those names
  are real and are already applied by Ghidra.
- **RTTI/vtables.** Ghidra's MSVC RTTI analysis names classes, vtables and some
  constructors/destructors (313 additional named functions). A separate Python
  scan of the image's `RTTICompleteObjectLocator` records finds **608 vtables
  across 527 classes** and **7,715 slots**; 2,850 unnamed slot targets are
  labelled `Class::vfunc_N` as recorded guesses.
- **No original types.** Struct layouts are inferred by the decompiler and are
  not yet promoted into shared headers.

## Reproducing

```sh
brew install ghidra openjdk@25
./Decompile/tools/export.sh game 4        # ~5 min on a 10-core Apple silicon Mac
python3 Decompile/tools/decompile.py units
python3 Decompile/tools/analyze_vtables.py
python3 Decompile/tools/apply_names.py
python3 Decompile/tools/decompile.py units
```

The exporter refuses to guess: if the Ghidra project or image is missing it
stops. It does not download the game or any tool that contains game code. Only
functions in the `.text` block are exported; the Steam packer's `.bind` stubs
are excluded (`SMR_CODE_BLOCK=*` overrides this).

## Improving output

1. **Names.** Work outward from the 200 exports and RTTI classes. Strings are
   indexed per function (`strings.tsv`) and make subsystem triage practical.
2. **Types.** `ExportTypes.java` writes the current Ghidra data types. These are
   decompiler-inferred, not original; promote one struct at a time when call
   sites agree.
3. **Call graph.** `decompile.py callers` is the fastest way to understand a
   function's contract; callers constrain prototypes.
4. **Matching.** See [MATCHING.md](MATCHING.md). A bank only graduates from
   "reference" to "matched" when MSVC 2008 reproduces its bytes.
