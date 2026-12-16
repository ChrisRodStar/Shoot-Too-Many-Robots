# Initial real-codebase class catalog and setup plan

Generated 2026-12-15 from the image indexes in `Decompile/build/game/`, the
registry in `Decompile/config/matched.json`, and the current rebuild tree. The
machine-readable catalog is
[class-catalog.json](../config/class-catalog.json).

This is a planning analysis only. It does not change the source tree, the
registry, or the vendored headers.

## Bottom line

- The image has **46,458 indexed functions / 5,601,322 bytes**. The current
  registry has **9,938 matched functions / 255,700 bytes** (4.56% of indexed
  bytes): **1,778** in named units and **8,160** in the frozen legacy `misc/`
  queue.
- RTTI and mangled symbols describe **553 editable class candidates**:
  **527** have at least one vtable, **26** have member symbols but no vtable.
  There are **608 vtables** and **7,715 vtable slots** in total. Excluding the
  402 `_purecall` entries, **5,080 / 7,313 slots** (69.5%) point at matched
  bodies, but only **1,616 of 2,887 distinct vtable targets** (56.0%) are
  matched.
- Member names are sparse: **3,312 named member symbols**, of which **1,779**
  are matched (one is in `misc/`).
- The union of "has a class name or a vtable slot" is only **3,346 functions**
  (7.2% of the image). **1,559** of those still lack bodies, and **43,112
  functions (92.8%) currently have neither a class name nor a vtable slot**.
  The catalog therefore cannot, by itself, eliminate `misc/`; it defines the
  classes those functions must ultimately be attached to.
- **167 classes are complete by evidence** (every attributed function is
  matched). **468** classes have a source file and **331** have a shared
  header. **137** classes have a source with matches but no header, and
  **85** have no source at all.
- Recommended first migration slice: the **`MovementState` family** — 17
  classes (including `MovementStateManager`), 113 slots, 87 matched, only 27
  missing bodies, 13 existing headers, and 5 already-complete classes.

## What each index proves

| Index | Size | What it is good for | Limit |
|---|---:|---|---|
| `classes.txt` | 539 `Class` entries | RTTI class names and vendor/STL class names | RTTI only exists for polymorphic classes; no non-virtual classes |
| `vtables.csv` | 608 rows | Class-to-vtable ownership and primary/secondary shapes | 30 classes have multiple vtables sharing one RTTI name |
| `vtable_slots.csv` | 7,715 rows | Slot-to-function edges; class method order | Many slots share one function; 402 are `_purecall` |
| `base_classes.csv` | 700 edges / 424 classes | RTTI base relations | Flattened ancestor list, not proven direct bases |
| `symbols.csv` | 46,458 rows / 3,312 `Class::` names | Member names and member counts | Only named symbols; `FUN_` rows carry no class |
| `data_symbols.csv` | 17,636 rows | Strings, pointers, compiler data | No class-member/static ownership map |
| `functions.jsonl` | 46,458 rows | Calls, string refs, sizes, import edges | 0 rows carry a source file; 4,314 have strings, 24,192 have calls |
| `units.json` | 710 units | Existing named unit grouping | 186 `misc/` units still hold 43,145 functions |
| `include/rebuild` / `src/rebuild` | 334 headers / 599 sources | Current editable homes | Flat `game/` paths and 137 source units missing headers |

The image has no PDB. Class identity is strong where RTTI exists; direct bases,
subsystem placement, and field meaning are inferred and should be treated as
provisional until a body proves them.

## Catalog summary

`Decompile/config/class-catalog.json` contains one entry per candidate class. Important fields:

- `name`, `bases`, `likely_direct_base`
- `vtables[]` with address, slot count, and `primary` / `secondary` role
- `vtable_slots`, `nonpure_vtable_slots`, `matched_vtable_slots`
- `named_functions`, `matched_named_functions`
- `indexed_functions_total`, `matched_functions_total`,
  `missing_function_bodies`
- `existing_headers`, `existing_sources`
- `subsystem`, `proposed_header`, `proposed_source`
- `confidence`, `subsystem_confidence`, `evidence[]`, `notes[]`

`likely_direct_base` uses the RTTI base list plus primary-vtable size order. It
is a hypothesis, not a proof; for example `Player` is inferred to derive
`Character`, but the slot-by-slot override pattern is not complete enough to
prove the declaration order.

Per-class function totals overlap when inherited vtables and base classes share
methods. The global, non-overlapping evidence numbers are the summary numbers
above; do not add the per-class `indexed_functions_total` values.

### Classes by area

| Area | Classes | Non-pure slots | Matched slots | Named members | Matched named |
|---|---:|---:|---:|---:|---:|
| Game code (`game/*`) | 214 | 4,015 | 2,663 (66.3%) | 1,685 | 776 (46.1%) |
| Render / D3D9 / FX / lighting | 74 | 932 | 736 (79.0%) | 479 | 321 (67.0%) |
| Online / Steam / matchmaking | 38 | 742 | 677 (91.2%) | 250 | 200 (80.0%) |
| UI / properties | 33 | 500 | 176 (35.2%) | 120 | 56 (46.7%) |
| Third-party / STL | 116 | 385 | 299 (77.7%) | 383 | 225 (58.7%) |
| Physics wrappers | 24 | 272 | 221 (81.2%) | 75 | 29 (38.7%) |
| Platform / files / input / runtime | 39 | 239 | 161 (67.4%) | 165 | 92 (55.8%) |
| App / engine shell | 11 | 174 | 108 (62.1%) | 138 | 73 (52.9%) |
| Audio | 4 | 54 | 39 (72.2%) | 17 | 7 (41.2%) |
| **Total** | **553** | **7,313** | **5,080 (69.5%)** | **3,312** | **1,779 (53.7%)** |

The high slot-match percentage is partly inflated by repeated trivial
wrappers: 5,080 matched slot entries resolve to only 1,616 distinct matched
functions. The named-method percentage is the better signal of real gameplay
coverage.

### Game subtree detail

| Proposed subsystem | Classes | Non-pure slots | Matched | Named | Matched named |
|---|---:|---:|---:|---:|---:|
| `game/robots` | 11 | 822 | 549 | 201 | 100 |
| `game/ai` | 15 | 756 | 485 | 277 | 102 |
| `game/components` | 28 | 647 | 445 | 160 | 44 |
| `game/player` | 9 | 342 | 218 | 243 | 115 |
| `game/components/events` | 17 | 284 | 194 | 83 | 32 |
| `game/fx` | 18 | 280 | 236 | 236 | 186 |
| `game/weapons` | 8 | 205 | 123 | 98 | 35 |
| `game/pickups` | 8 | 171 | 96 | 43 | 9 |
| `game/robots/boss` | 4 | 118 | 60 | 46 | 13 |
| `game/player/movement` | 17 | 113 | 87 | 54 | 27 |
| `game/modes` | 8 | 94 | 36 | 60 | 13 |
| `game/core` | 22 | 70 | 38 | 58 | 32 |
| `game/settings` | 31 | 55 | 51 | 88 | 46 |
| `game/content` | 13 | 41 | 28 | 31 | 15 |
| `game/interfaces` | 5 | 17 | 17 | 7 | 7 |

## Which classes to reconstruct first, and why

The order below is dependency-first, with a visible gameplay slice early.

### Wave 1 — App and engine shell

11 classes, 174 slots, 108 matched, 138 named members, 73 matched.

`SomervilleGameApp`, `GameApp`, `Engine`, `EnginePC`, `EnginePCSteam`,
`Somerville`, `SomervillePC`, `TitleManager`, `SomervilleTitleManager`,
`SomervilleTitleManagerPC`, `GameInfo`.

Why first:

- `SomervilleGameApp` owns the main loop and creates the other managers. It
  already has a 32-slot primary vtable and 54 named members (34 matched).
- `GameApp` and `Engine` define the ownership and lifetime contract every
  subsystem will use. Reconstructing them first prevents later classes from
  inventing incompatible init/update/shutdown patterns.
- The cluster is small and mostly complete: 62% of slots and 53% of named
  members are already matched.

### Wave 2 — Player, Character, and movement

26 classes, 455 slots, 305 matched, 297 named members, 142 matched.

`Player`, `Character`, `PlayerInteractionComponent`, `PlayerSpawnComponent`,
`PlayerActor`, `SomervilleCamera`, `Camera`, `MovementComponent`,
`SomervilleMovementComponent`, and the 17 `game/player/movement` classes
(`MovementStateManager`, `MovementState`, and the 15 concrete states).

Why:

- `Player` has the largest member name count (147) and the highest inbound
  class-method call count in the image (58 call sites); `Character` is second
  (57 call sites). They are the most useful anchor for a playable slice.
- `Player` has a 115-slot primary vtable plus a 19-slot `ICampfireActor`
  secondary vtable; `Character` has 104 slots. The existing
  `include/rebuild/game/Player.h` already documents the vtable evidence and
  field offsets, so this is the best-documented large class.
- The `MovementState` family is the first migration slice (section 7), so this
  wave also validates the class-first workflow.

### Wave 3 — Robot core and AI behaviors

30 classes, 1,696 slots, 1,094 matched, 524 named members, 215 matched.

`Robot`, `GroundRobot`, `AerialPatrolRobot`, `StationaryRobot`, `BrownTown`,
`BrownTownActor`, `DuckDuck`, `RobotBehavior` plus the 14 behavior subclasses,
`RobotDamageBehavior`, and `RoomBoss*`.

Why:

- It is the largest coherent gameplay block: 822 slots in `game/robots`, 756
  in `game/ai`, 118 in `game/robots/boss`.
- `Robot` (134-slot primary vtable, 153 total slots) is the base for four
  robot types and `BrownTown`; the behavior subclasses share a highly regular
  53–56-slot shape. That regularity makes batch reconstruction and verification
  efficient.
- `Robot` and its subclasses have the largest remaining body counts: `Robot`
  61 missing, `GroundRobot` 62, `AerialPatrolRobot` 54, `StationaryRobot` 46,
  `BrownTown` 48. Doing the base class first pays off across all of them.

### Wave 4 — Component and event framework

45 classes, 931 slots, 639 matched, 243 named members, 76 matched.

`Component`, `GameComponent`, `EventComponent`, the 17 event components, and
the generic attachment/animation/lifetime/visibility/rotation/spawn components.

Why:

- 113 classes in the image derive from `Component` (directly or through
  `GameComponent`). The component virtual interface is the shared contract for
  most gameplay objects.
- The event-component family is regular: mostly 15–21-slot vtables with a
  common `EventComponent` base. It is a good place to standardize event
  dispatch and serialization.
- Current coverage is weak on named members (76/243), so this wave benefits
  from the base class being reconstructed first.

### Wave 5 — Weapons, pickups, and game modes

24 classes, 470 slots, 255 matched, 201 named members, 57 matched.

`Weapon`, `WeaponSettings`, `Projectile`, `ProjectileSettings`, `Rocket`,
`IndirectFireProjectile`, `RPGItem`, `RPGItemInterface`, `HitscanTracerComponent`,
`WorldWeaponComponent`, `Pickup` and its five subclasses, `PickupDropList`,
`RPGDropList`, and the five game modes.

Why:

- These are small, mostly leaf clusters with clear RTTI inheritance
  (`Rocket` -> `Projectile` -> `GameComponent`, `BuffPickup` -> `Pickup`).
- They provide a visible vertical slice (shoot, hit, drop, pick up, complete a
  mode) without requiring the full UI or render stack.
- Pickups have 96/171 slots matched but only 9/43 named members, so they are a
  good test of deriving names from vtable role rather than existing symbols.

### Wave 6 — Settings, save, scene, and core objects

53 classes, 125 slots, 89 matched, 146 named members, 78 matched.

`SettingsBase` and 30 settings classes, `SaveGame`, `SaveGameSlot`,
`SceneManager`, `kdTreeSceneManager`, `Object`, `Handleable`, dispatchers,
visitors, and `Job`/content loaders.

Why:

- Settings are the most complete cluster: 51/55 slots (93%) and 46/88 named
  members. They are leaf data classes and cheap to finish.
- `Object`/`Handleable`/`SceneManager` are shared dependencies for world
  objects and serialization.
- The settings family also tests a different header pattern (small vtables,
  many data fields, no complex behavior).

### Wave 7 — UI

33 classes, 500 slots, 176 matched, 120 named members, 56 matched.

`GUIScreenBase`, `GUIScreen`, `GUIScreenModal`, 14 concrete `GUIScreen_*`
screens, `GUIManager`, `GUIFile`, `TallyScreen`, `LocManager`, and the
property classes.

Why after gameplay:

- UI has the lowest slot coverage (35%) and only 8/28 matched members on a
  typical 28-slot screen. Doing it earlier would produce a lot of speculative
  code.
- The 28-slot screen shape is highly regular, so once `GUIScreenBase` and
  `GUIScreen` are reconstructed, the concrete screens can be batched.

### Wave 8 — Render, D3D9, FX, and lighting

74 classes, 932 slots, 736 matched, 479 named members, 321 matched.

`RenderDevice`, `D3D9Device`, `D3D9VertexFormat`, textures, buffers, meshes,
`FxFactory`, `FxParticle*`, `LightComponent` and light types, debug rendering.

Why:

- This is the best-covered non-gameplay area (79% slots, 67% named members).
  `D3D9Device` is 51/54 slots and 47/50 named members; `FxFactory` is 87/88
  slots and 66/66 named members.
- It is also the natural place to validate ABI boundaries: COM vtables,
  vertex layouts, and effect state are all strongly evidenced.
- It is a dependency of everything visible, but it does not block the
  gameplay slice because the slice can run against the recovered interfaces.

### Wave 9 — Physics, online, platform, and vendor code

Physics: 24 wrappers, 272 slots, 221 matched; plus 72 PhysX SDK classes.
Online: 38 classes, 742 slots, 677 matched. Platform: 39 classes, 239 slots,
161 matched. Third-party: 116 classes, 385 slots, 299 matched.

Why last:

- `SteamSession` is 228/231 slots matched and `PCSession` 65/65, but they have
  only 42 and 21 named members. The slot coverage is mostly interface plumbing;
  the interesting behavior is thin.
- PhysX, Scaleform, TinyXML, and STL are vendor code. They should live under
  `third_party/` and be represented by headers/interfaces, not rewritten as
  game source.
- Platform code is small but low-level; it is easier once the engine ownership
  and initialization order are known.

## Proposed directory layout

Headers and sources should stay under the existing M2 roots
`Decompile/include/rebuild/` and `Decompile/src/rebuild/`, but the flat
`game/` namespace should be split into real subsystems:

```text
Decompile/include/rebuild/
  app/
    SomervilleGameApp.h  GameApp.h  Engine.h  Somerville.h  TitleManager.h
  game/
    core/                 Object, Handleable, Hashable, SceneManager,
                          SaveGame, dispatchers, visitors, jobs
    components/           Component, GameComponent, generic components
      events/             EventComponent and event/trigger components
    player/               Player, Character, camera, input components
      movement/           MovementState + concrete states + manager
    robots/               Robot, GroundRobot, AerialPatrolRobot,
                          StationaryRobot, BrownTown, robot components
      boss/               RoomBoss*
    ai/                   RobotBehavior + behavior subclasses
    weapons/              Weapon, Projectile, Rocket, RPGItem, melee
    pickups/              Pickup, BuffPickup, AmmoPickup, RPGPickup
    modes/                GameMode + concrete modes, objectives
    settings/             SettingsBase + all *Settings classes
    content/              content loaders and loading jobs
    fx/                   Campfire_Fx* gameplay effect components
    interfaces/           ICampfireActor, IPoseable, ISpawn, ...
  ui/
    GUIScreen*.h  GUIManager.h  TallyScreen.h  LocManager.h
    properties/           BaseProperty and concrete property types
  render/
    RenderDevice.h  Mesh.h  Texture*.h  Buffer*.h  Material*.h
    d3d9/                 D3D9Device, D3D9Texture*, D3D9VertexFormat
    fx/                   FxFactory, FxParticle*, FxScreenShake*
    lighting/             LightComponent, Directional/Point/Spot lights
    debug/                DebugRenderable, DebugBox/Line/Frustum
  physics/                PhysXScene, PhysXActorComponent, choosers, reports
  audio/                  VOIP, sound/music event components
  online/
    steam/  matchmaking/  leaderboards/  achievements/  commerce/
    profiles/  transport/
  platform/
    input/                Windows/DirectInput/XInput devices, mouse
    filesystem/           SyncFile, Package*, Disk*, Memory*Buffer
    csv/                  CSVTable, CSVFile, CSVTableKey
    runtime/              allocators and loggers
    content/              platform content services
  third_party/
    scaleform/            G* / GFx* SDK classes
    physx/                Nx*, C_*, Collada import
    tinyxml/              TiXml*
    stl/                  std/runtime names only
```

The exact directory split is a proposal, not a claim about the original
layout. The catalog records `subsystem_confidence`: **352 high / 201 medium**.
High confidence means the name or current path makes the subsystem clear
(`GUIScreen*`, `D3D9*`, `Nx*`, `TiXml*`, `RobotBehavior*`). Medium confidence
means role/name inference, often because the current `game/` path was itself a
provisional bucket.

### Replacing `misc/`

`Decompile/src/rebuild/misc/` remains a frozen verification oracle only. The
editable tree should not gain a new `unassigned`, `unknown`, or `misc` bucket.
The disposition rules for the legacy queue are:

1. **Attach** a matched `misc/` function to a class when the call graph,
   vtable, strings, or field offsets prove the owner.
2. **Exclude** compiler/runtime output from the editable tree: 758 `noop`, 653
   `const_return`, 604 `empty`, 384 `thunk`, and 24 `scalar_delete` legacy
   entries are boilerplate-shaped. They stay in the registry only if needed
   for reproducible verification.
3. **Leave unmatched** functions out of the editable tree until evidence
   exists. They are not a deliverable bucket; they are backlog.

## Gaps and uncertainties

### Class coverage

- **26 classes have no vtable.** RTTI only describes polymorphic classes.
  Examples: `GMatrix2D`/`GMatrix3D`, `GThread`, `GMutex`, `GEvent`,
  `GSemaphore`, `GSysFile`, `GWaitable`, `GSystem`, `GameInfo`, `PlayerActor`,
  `BrownTownActor`, `ComboInfo`, `SteamSessionCallbacks`. These need
  symbol/role reconstruction rather than vtable reconstruction.
- **26 classes have vtables but no named member symbols.** Examples:
  `WorldGeometryComponent` (24 slots), `SomervilleTitleManagerPC` (16),
  `NullLogger` (6), `C_BoolArray`/`C_IDREFArray`/`C_Source` (4 each), the
  property classes, and several PhysX descriptor types. Method names must be
  inferred from slot behavior and neighboring classes.
- **30 classes have multiple vtables.** `FxFactory` has 22 four-slot vtables,
  `CCallback` 19, `CCallResult` 8, `TMaterialParameter` 8. These are probably
  distinct template or per-instance vtables sharing one RTTI name; the catalog
  keeps one entry per name and flags the multiplicity.

### Function coverage

- **1,271 distinct vtable targets have no matched body.** The class and slot
  are known; the body is not.
- **1,533 named member symbols have no matched body.** The union of the two
  gaps is **1,559 functions**.
- **43,112 indexed functions (92.8%) have neither a class name nor a vtable
  slot.** This is the real `misc/` problem. Of these, 8,160 are already matched
  in frozen `misc/` units and 34,952 are unmatched.
- Only **3,346 functions** are attributable today, so the catalog is a map of
  the known 7.2%, not a complete class partition of the image.

To reduce the 43,112, the next analysis passes should use, in order:

1. vtable and RTTI closure (nearly exhausted: 1,271 remaining targets);
2. call-graph neighborhoods around named class methods (24,192 functions have
   at least one call edge);
3. string references and `s_Class::Method` literals (4,314 functions reference
   strings; 146 data names are class-scoped);
4. import and middleware use (Steam, PhysX loader, Win32, MSVCRT);
5. address adjacency to named units, treated as a weak hint because the named
   units already span wide address ranges.

### Existing editable tree

- **468** classes have a source file; **331** have a shared header.
- **137** classes have matched source but no header. `codebase_status.py`
  reports the same 137 missing-header units. Per the project rules, these
  headers must be created before new bodies are added.
- **85** classes have no source at all. About 60 are game/image classes
  (`HeldByRobot`, `Slide`, `StunnedSlide`, `Camera`, `PlayerActor`,
  `PointLightComponent`, `ParticleComponent`, `ParticleRenderer`,
  `ScreenInteractionComponent`, `WorldGeometryComponent`, `VertexFormat`,
  `PickupDropList`, `RPGDropList`, `MaterialLoadingJob`, and similar); the rest
  are vendor/STL.
- Current `game/` paths are inconsistent with subsystem ownership:
  `RenderDevice`, `Mesh`, `Texture2d`, `IndexBuffer`, `VertexBuffer` live under
  `game/`; `InputDevice`, `MouseDevice`, `PCProfiles`, `ProfilesInterface`,
  `PackageFileSystem`, `SyncFile`, and `VOIP` also live under `game/`. The
  catalog reassigns these based on role, with medium confidence.

### Data, globals, and imports

- `data_symbols.csv` has **17,636 rows**: 9,312 strings, 2,814 `undefined4`,
  2,693 pointers, 1,328 `undefined *`, 686 `undefined2`, 328 `undefined1`,
  202 `TerminatedCString`, 123 `unicode`. 3,833 are `DAT_*`; 4,126 are
  compiler/switch artifacts.
- There is **no class-member/static-data inventory**. Only 146 data names are
  class-scoped, and those are mostly string literals named
  `s_Class::Method`, not class statics. Vtables are not represented in
  `data_symbols.csv` at all. M2 needs a separate per-class data/vtable/global
  inventory.
- Direct import edges are sparse: **2,385 calls to 11 DLLs** — MSVCR90 1,083,
  KERNEL32 741, MSVCP90 159, STEAM_API 151, WS2_32 145, USER32 66, GDI32 25,
  ADVAPI32 8, PHYSXLOADER 7, SHELL32 4, WINMM 1. There are no direct D3D9,
  DINPUT8, XINPUT, or FMOD import edges in `functions.jsonl`; those calls are
  COM/vtable or static-library calls. Do not use the import list alone to
  classify render, input, or audio code.

### Identity and naming

- All 553 entries are plausible real classes, but 46 have only medium identity
  confidence: 23 rest on a vtable without matching member symbols, and 23 on
  member-symbol names alone (mostly vendor/STL and non-polymorphic helpers).
  Only 167 are complete by evidence.
- `likely_direct_base` is inferred. Treat it as a starting hypothesis when
  writing a header; confirm with constructor/destructor bodies, adjustor
  thunks, and vtable slot order.
- Vendor names (`GSys*`, `GFx*`, `Nx*`, `C_*`, `TiXml*`, `std`) are certain as
  identities but should not be reconstructed as game classes. Isolate them in
  `third_party/`.
- `PhysX*` is a mixed family: wrappers such as `PhysXScene` and
  `PhysXActorComponent` are Demiurge code; listener/descriptor classes such as
  `PhysXContactReport` and `PhysXShapeDesc` are SDK-facing. The catalog places
  them under `physics/`; re-check per class before writing headers.

## First migration slice: `MovementState` family

### Why this slice

It is the smallest coherent gameplay cluster that already has most of its
infrastructure:

- **17 classes** including `MovementStateManager`
- **113 slots, 87 matched (77%)**
- **54 named members, 27 matched**
- **27 missing function bodies**
- **13 existing headers, 14 existing sources**
- **5 classes already complete**: `MovementState`, `Melee`, `Incapacitated`,
  `ThrownByRobot`, `MovementStateManager`

The concrete states all have the same 7-slot vtable shape and sit in a tight
address range (`0x009e8460`–`0x009e8700`). This makes them a low-risk test of
the class-first workflow: one shared base header, 16 small derived headers,
one manager, and a small, verifiable body count.

### Classes and current state

| Class | Slots / matched | Named / matched | Missing bodies | Header | Source |
|---|---:|---:|---:|---|---|
| `MovementState` | 7 / 7 | 3 / 3 | 0 | yes | yes |
| `MovementStateManager` | 1 / 1 | 1 / 1 | 0 | yes | yes |
| `TacticalStance` | 7 / 6 | 3 / 2 | 1 | yes | yes |
| `HeldByRobot` | 7 / 4 | 3 / 0 | 3 | **no** | **no** |
| `Slide` | 7 / 2 | 5 / 0 | 5 | **no** | **no** |
| `StunnedSlide` | 7 / 4 | 3 / 0 | 3 | **no** | **no** |
| `Stunned` | 7 / 5 | 3 / 1 | 2 | yes | yes |
| `StunnedPostTeleport` | 7 / 5 | 3 / 1 | 2 | yes | yes |
| `OnFire` | 7 / 6 | 3 / 2 | 1 | yes | yes |
| `HangTime` | 7 / 3 | 6 / 1 | 5 | **no** | yes |
| `Melee` | 7 / 7 | 3 / 3 | 0 | yes | yes |
| `BodySlamHang` | 7 / 6 | 3 / 2 | 1 | yes | yes |
| `BodySlamFall` | 7 / 6 | 3 / 2 | 1 | yes | yes |
| `BodySlamLanded` | 7 / 6 | 3 / 2 | 1 | yes | yes |
| `Incapacitated` | 7 / 7 | 3 / 3 | 0 | yes | yes |
| `AttachedToObject` | 7 / 5 | 3 / 1 | 2 | yes | yes |
| `ThrownByRobot` | 7 / 7 | 3 / 3 | 0 | yes | yes |

### Concrete steps

1. Create the real directory `Decompile/include/rebuild/game/player/movement/`
   and `Decompile/src/rebuild/game/player/movement/`.
2. Move the base files and the existing concrete-state files from `game/` and
   `game/robots/` into that directory. Update includes; do not change bodies
   while moving.
3. Create the four missing headers: `HeldByRobot.h`, `Slide.h`,
   `StunnedSlide.h`, `HangTime.h`. Each should declare the 7-slot interface
   with the base `MovementState` and the recovered fields already documented in
   the source body.
4. Create `HeldByRobot.cpp`, `Slide.cpp`, and `StunnedSlide.cpp`. Start from
   the class's 7 vtable slots; the slot functions are the strongest evidence
   for behavior and enter/exit hooks.
5. Fill the 27 missing bodies in this order: `Slide` (5) and `HangTime` (5)
   first, then the three 3-body states (`HeldByRobot`, `StunnedSlide`, and the
   remaining `BodySlam*`/`AttachedToObject` cases), then the 1–2 body states.
6. Migrate any matched `misc/` functions that belong to this family. The
   global scan found only one named member in `misc/`, so expect this to be
   mostly scalar-deleting/compiler wrappers; exclude those rather than moving
   them into the editable tree.
7. Run the verifier and source audit, then update the catalog's
   `existing_*`, `matched_*`, and `proposed_*` fields for the moved classes.

### Acceptance for this slice

- 17 classes have a real header under
  `Decompile/include/rebuild/game/player/movement/`.
- All 113 vtable slots are either matched or documented as compiler/runtime
  boilerplate; no `misc/` destination is used.
- The 27 missing bodies are either matched or recorded with the first
  difference/missing evidence.
- `python3 Decompile/tools/rebuild/codebase_status.py` reports zero new header
  debt for this slice.
- The verifier passes for every moved or newly written body.

## Suggested next artifacts

1. Class catalog: tracked at
   [Decompile/config/class-catalog.json](../config/class-catalog.json), so tools
   can resolve `class -> proposed_header/source` without parsing `work/`.
2. A per-class data inventory:
   `class -> vtable addresses, static/global addresses, strings, imports`.
3. A legacy-misc disposition table:
   `address -> migrate(class) | exclude(boilerplate) | unknown(backlog)`.
4. A header-debt queue for the 137 source units missing headers, ordered by the
   waves above.
