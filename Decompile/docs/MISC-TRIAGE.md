# Misc-bucket triage: what the 8,160 matched functions actually are

Generated from `Decompile/config/matched.json`, `Decompile/build/game/functions.jsonl`,
`vtables.csv` / `vtable_slots.csv` / `base_classes.csv` / `symbols.csv` /
`data_symbols.csv` / `names_applied.csv` / `strings.tsv`, and the matched bodies
under `Decompile/src/rebuild/misc/`. Machine-readable companion:
[Decompile/config/misc-triage.json](../config/misc-triage.json). **Every classification below is a
candidate with a stated rule, not a proof.** Confidence is recorded per bucket
in `summary.json`; nothing here should be acted on without the per-address
evidence listed in section 4.

## 1. Totals

| Scope | functions | bytes |
|---|---:|---:|
| Registry (`matched.json`) | 9,938 | 255,700 |
| — of which named-unit (`src/rebuild/<class>/*.cpp`) | 1,778 | 70,682 |
| — of which `misc/unassigned_*.cpp` | 8,160 | 185,018 |

The 8,160 misc functions live in 125 `unassigned_*.cpp` files. Because the
buckets were filled broadly in address order, file number correlates strongly
with address band, and therefore with disposition (section 2.3). That is an
artefact of how the buckets were filled, not evidence about any single body.

## 2. (a) Boilerplate vs real vs template vs unknown

Headline split of the 8,160 misc functions / 185,018 bytes:

| Group | functions | bytes | % of misc funcs | % of misc bytes |
|---|---:|---:|---:|---:|
| Compiler/CRT boilerplate (exclude) | 4,174 | 62,914 | 51.2% | 34.0% |
| Real game/engine code (migrate candidates) | 3,620 | 118,198 | 44.4% | 63.9% |
| Template / std helpers | 67 | 2,327 | 0.8% | 1.3% |
| Unknown | 299 | 1,579 | 3.7% | 0.9% |

So **by count, about half the misc registry is boilerplate; by bytes, about
two-thirds is real code.** Any migration plan that treats "misc = backlog" as
one queue will spend half its effort on bodies that must never become editable
source (per `AGENTS.md`: no CRT startup, static-initializer glue, thunks, or
scalar-deleting wrappers in the editable tree).

### 2.1 Boilerplate buckets (4,174 / 62,914) — detection rules and examples

| Bucket | n / bytes | Confidence | Rule (candidate heuristic) | Concrete example |
|---|---:|---|---|---|
| `static_teardown` | 2,051 / 12,380 | high | Registered via an atexit slot, or an 8-byte `mov ecx,<global>; jmp <dtor>` trampoline, or calls `eh_vector_destructor_iterator` (0x83dcf0) | `0x983111` `mov ecx,0xada8a0; jmp 0x8214a0` (~`std::string`); `0x9c5470` first of 999 identical 16-byte entries ending `0x9c939f` |
| `static_init` | 986 / 26,032 | high | Calls `_atexit` (0x83de15) and pushes a `.text` destructor address | `0x9b3870` push `"nonlocal"`; `mov ecx,<global>`; call `std::string` ctor `0x821270`; push dtor; call `_atexit` |
| `static_init_copy` | 398 / 20,332 | medium | Tail region, no calls/jumps, ≥2 absolute memory writes, ≥8 bytes | `0x9b3900` 57-byte straight-line multi-word global copy, no calls (also `0x9b3940` 45 B, `0x9b3a00` 57 B) |
| `compiler_thunk` | 259 / 2,160 | high | Ghidra `thunk_` prefix, or ≤12 B single `jmp`, no call, ≤3 instructions | `0x87d280` 5-byte tail-call `jmp 0x85e560`; `0x5e4b40` `mov ecx,[ecx+4]; jmp 0x63b750` (this-adjustor) |
| `empty_stub` | 294 / 294 | high | Ghidra `noop` kind, size ≤1 | `0x405660` 1-byte ret/int3 padding |
| `crt_import_thunk` | 161 / 961 | high | Symbol matches `^[A-Z0-9_]+\.DLL::` (linker IAT jump thunk) | `0x6f3d40` `MSVCR90.DLL::malloc`; `0x75fac0` `MSVCR90.DLL::memcpy` |
| `scalar_delete` | 24 / 744 | high | Ghidra `scalar_delete` kind, or symbol contains `??_G` | `0x5d67d0` 31-byte scalar deleting destructor |
| `crt_runtime` | 1 / 11 | high | CRT entry / runtime handlers themselves | `0x83e167` CRT `entry` |

Caveats:

- `static_init_copy` is the weakest boilerplate rule (medium confidence). A
  straight-line block with absolute writes in the tail region is *consistent*
  with compiler-emitted global-storage copy, but it is also consistent with a
  small real initializer. These 398 bodies (20,332 B — the second-largest
  boilerplate byte bucket) should be spot-checked by hand before exclusion,
  especially any that reference a named global in `data_symbols.csv`.
- `empty_stub` bodies are 1 byte each; excluding them changes counts a lot
  and bytes almost not at all. Report them separately so byte-coverage metrics
  are not distorted.
- Vtable slots are a trap (see section 3.1): 402 of the 410 misc vtable slots
  point at the single `_purecall` stub `0x83dc8c`. A vtable slot is therefore
  **not** evidence of a migratable body unless the slot target is a real body.

### 2.2 Real code (3,620 / 118,198) and templates (67 / 2,327)

`real` rule: inside a same-source-file bracket (section 3.2), **or** has a
vtable slot with a real target, a data reference, a string reference, a known
in-binary caller, or a Ghidra kind of method/ctor/dtor/getter/setter/vfunc.
Confidence: high 2,018 / 56,938; medium 1,602 / 61,260. The medium half is
real-*looking* (kind/caller/string evidence) but not yet attributed to a
class file — attribution, not reality, is the open problem for most of it
(section 3.2).

`template` rule: no ownership evidence but inside the
`std::`/operator new-delete neighbourhood `0x820e60-0x82a290`, or a
`std::string` SSO/container idiom. Examples: `0x4022d0` `std::string::c_str`
(SSO test `[this+0x14] <= 0x10`), `0x8214a0` `~std::string`. These are
library helpers: they should get a home in a `std`-compat header or be
recorded as library provenance, **not** migrated into game classes and not
silently dropped — they are real code other matched bodies call.

`unknown` (299 / 1,579): unreferenced, no bracket, no data reference, no
vtable, ≤8 B, not a recognised thunk. Example: `0x551280` 4-byte
const-return stub with no references. Treat as investigate-only; the count
is small enough to disposition by hand.

### 2.3 Where things live (address bands)

| Range | functions | bytes | Dominant content |
|---|---:|---:|---|
| `0x401000-0x800000` | 2,444 | 60,282 | real 2,186 / 58,503 — the main game/engine body mass |
| `0x800000-0x830000` | 141 | 4,311 | template 58 / 1,995 alongside real 57 / 2,250 (std/new-delete strip) |
| `0x830000-0x900000` | 1,368 | 49,306 | real 1,119 / 47,556 + 140 CRT import thunks |
| `0x900000-0x9a0000` | 559 | 12,315 | real 238, compiler thunks 150, teardown 57 — mixed tail of `.text` |
| `0x9a0000-0x9cb22a` | 3,648 | 58,804 | **boilerplate almost entirely**: static_init 986, init_copy 398, teardown 1,994; only 20 real / 315 B |

Per-file examples of the same gradient: `unassigned_0180.cpp`–`unassigned_0183.cpp`
are 250/250 `static_teardown` bodies each; `unassigned_0172.cpp` (190 static_init
+ 40 init_copy + 20 teardown) and `unassigned_0175.cpp` (96 + 102 + 52) are
likewise pure boilerplate files. Conversely `unassigned_0090.cpp` holds
100 real bodies / 8,316 B and `unassigned_0065.cpp` 217 real / 3,420 B.
**Practical consequence:** the highest-address buckets can be dispositioned
wholesale (subject to the `static_init_copy` spot-check), while low-address
buckets need per-function attribution. Do not use file number as a rule —
use it only to order the work.

## 3. Evidence quality and traps

### 3.1 Vtable slots mostly point at `_purecall`

Of the misc functions that occupy vtable slots (`vtable_slots.csv`): 410 slots
total, **402 point at the purecall stub `0x83dc8c`**, only 8 have real bodies.
So "has a vtable slot" must be refined to "has a vtable slot whose target is
not `0x83dc8c`" before it counts as real-code evidence. `summary.json`
records this under `vtable_slots`.

### 3.2 Attribution is much thinner than reality

- **Bracketed** (body strictly between two adjacent matched functions of the
  same named source file): only **189 functions / 5,671 B** (184 high + 5
  medium). This is the strongest file-attribution evidence available.
- **Proximity** (nearest matched named sibling ≤0x200, assigned once): **773
  functions / 20,041 B**.
- Everything else classified `real` (roughly 2,600 functions) has reality
  evidence (kind/caller/string/data-ref) but **no file attribution yet**.
  Proximity and bracket counts in the top-25 table overlap by design
  (per-unit neighbourhoods are computed independently), so do not sum the
  table's proximity column.

### 3.3 Known misattribution traps (do not migrate on proximity alone)

| Unit | Apparent hits | Why it is a trap |
|---|---:|---|
| NetworkAnimSyncComponent | 39 / 624 B | One named function at `0x7970d0`; all hits one-sided. The `0x796e??-0x7972??` region carries `Console_CreateRoom`/`GetLobbyMemberData` strings — the CCallback/Lobby2 console cluster. |
| GAcquireInterface | 38 / 618 B | Only two named functions (`0x4011f0`, `0x7975e0`); hits near `0x4011f0` belong to the Scaleform/GSysAlloc neighbourhood. |
| SomervillePC | 34 / 508 B | One-sided proximity only; strict bracketing keeps 2 bodies. |
| CampfireMoment | 22 / 348 B | Its `0x798c50` named function sits inside the shared console/notification strip; the strings there are CCallback notifications, not CampfireMoment. |

Rule of thumb: **one-sided proximity near a single named anchor is not
attribution.** Require a bracket, a string/data reference naming the class,
a vtable whose slots resolve to the candidate bodies, or reference source.

## 4. (b) Top 25 candidate classes/files to migrate first

Ranked by bracketed+proximity candidate bodies, vtable/class corroboration,
and whether reference source exists. "Bracketed" = strict same-file bracket
(high-confidence attribution); "Proximity" = ≤0x200 from a matched named
sibling (candidate only). Ranges are the candidate neighbourhood, not a
proof of extent. Full per-unit records (every candidate address, strings,
base classes) are in `summary.json` under `top_units`.

| # | Unit (sources) | Candidate range / examples | Bracketed | Proximity | Named already | Vtable / bases | Misc files | Action |
|---|---|---|---:|---:|---:|---|---|---|
| 1 | Player (`Player.cpp`) | `0x482360-0x494560`; e.g. `0x4825d0` between named `0x4824b0`/`0x482660` | 49 / 2,169 | 31 / 1,384 | 74 | `0x9db52c` (19 slots), `0x9db57c` (115); bases Character, Component, GameComponent, ICampfireActor | `unassigned_0006.cpp`, `unassigned_0010.cpp` | migrate |
| 2 | CCallback (`CCallback.cpp`) | bracket `0x798e40-0x799b30`; e.g. `0x798d50`, `0x798d70`, `0x798d80`; strings `Notification_Console_ChatEvent result=%s`, `Client_Login result=%s` | 51 / 843 | 35 / 774 | 8 | 19 vtables × 3 slots from `0xa16e70`; base CCallbackBase | `unassigned_0066.cpp`, `unassigned_0068.cpp` | migrate |
| 3 | SomervilleGameApp (`SomervilleGameApp.cpp`) | `0x4284c0-0x430060`; e.g. `0x428810`, `0x428bd0`, `0x428c30`; tail cluster `0x7153e0-0x715480` | 19 / 615 | 27 / 962 | 34 | `0x9d147c` (32); base GameApp | `unassigned_0002.cpp`, `unassigned_0003.cpp`, `unassigned_0029.cpp`, `unassigned_0033.cpp` | migrate |
| 4 | SteamSession (`SteamSession.cpp`) | `0x792f30-0x7949d0`, `0x7a2940-0x7a4010`; e.g. `0x792d30`; strings `Client_ChangeHandle result=%s`, `Friends_GetInvites` | 17 / 376 | 17 / 349 | 42 | `0xa18534` (166), `0xa187d4` (65); bases PCSession, SessionInterface | `unassigned_0064.cpp`, `unassigned_0068.cpp`, `unassigned_0069.cpp` | migrate |
| 5 | PhysX C_* wrappers (`C_Scene.cpp`, `C_NameArray.cpp`, `C_RigidBody.cpp`, `C_PhysicsMaterial.cpp`, `C_Base.cpp`, `C_Shape.cpp`, `C_PhysicsScene.cpp`) | interleaved strip ~`0x8de8f0-0x8e2100`; e.g. `0x795090`, `0x7950b0`, `0x7950c0` | 0 | 70 / 1,247 (family-overlapping) | 11 | `0xa47948` (3), `0xa476d0` (4), `0xa478a0` (3); bases C_Base, C_Array | `unassigned_0064.cpp`, `unassigned_0067.cpp` | investigate |
| 6 | GThread (`GThread.cpp`) | `0x5d6500-0x5d6800`; e.g. `0x5d6710`, `0x5d67c0`, `0x5d67d0` | 5 / 182 | 18 / 593 | 11 | no vtable (plain helper); Scaleform thread helpers | `unassigned_0029.cpp`, `unassigned_0031.cpp` | migrate |
| 7 | SteamAchievementManager | `0x7a68a0-0x7a6e10`; e.g. `0x7a6960`, `0x7a6aa0`, `0x7a6d90`; **ref source exists** `work/refs/seoulengine/SeoulEngine/Code/Steam/SteamAchievementManager.cpp` | 3 / 174 | 4 / 177 | 6 | `0xa19074` (9); base AchievementManager | `unassigned_0068.cpp` | migrate |
| 8 | EnginePCSteam | `0x7a7010-0x7a8900`; e.g. `0x7a7380`, `0x7a79a0`, `0x7a8880` | 3 / 156 | 5 / 175 | 6 | `0xa1917c` (26); bases Engine, EnginePC | `unassigned_0068.cpp` | migrate |
| 9 | GEvent (`GEvent.cpp`) | `0x5d4cd0-0x5d5100`; e.g. `0x5d4da0`, `0x5d5100`, `0x5d5120` | 4 / 139 | 5 / 211 | 4 | no vtable; plain event object | `unassigned_0029.cpp` | migrate |
| 10 | RobotBehaviorSixPack | `0x53fb90-0x546740`; e.g. `0x53fda0`, `0x53fdd0`, `0x53fe00` | 5 / 145 | 4 / 119 | 13 | `0x9e30c4` (53); base RobotBehavior | `unassigned_0017.cpp` | migrate |
| 11 | D3D9Device | `0x5ce3d0-0x5ce530`; e.g. `0x5ce3d0`, `0x5ce530` | 2 / 136 | 2 / 136 | 47 | `0x9ee4ec` (54); base RenderDevice | `unassigned_0028.cpp` | migrate |
| 12 | DiskSyncFile | `0x82c4b0-0x82c530`; e.g. `0x82c4b0`, `0x82c4d0`, `0x82c520` | 2 / 119 | 6 / 263 | 10 | `0xa1f414` (14); base SyncFile | `unassigned_0076.cpp` | migrate |
| 13 | PhysXScene | `0x748190-0x748200`; e.g. `0x748190`, `0x7481e0`, `0x7481f0` | 5 / 102 | 6 / 106 | 6 | `0xa02efc` (23) | `unassigned_0058.cpp` | migrate |
| 14 | RobotBehaviorBlimp | `0x520060-0x526240`; e.g. `0x520230`, `0x520260`, `0x520290` | 3 / 93 | 3 / 93 | 21 | `0x9e1a64` (53); base RobotBehavior | `unassigned_0015.cpp` | migrate |
| 15 | GameApp (`GameApp.cpp`) | `0x440100-0x440160`, `0x7153e0-0x715480`; e.g. `0x440100`, `0x440130`, `0x715400` | 1 / 53 | 4 / 137 | 4 | `0x9ff4b4` (28) | `unassigned_0003.cpp`, `unassigned_0053.cpp` | migrate |
| 16 | CampfireMoment | named anchor `0x798c50` inside CCallback strip; e.g. `0x798a50`, `0x798a70` | 0 | 22 / 348 | 3 | `0x9e7ff4` (1); bases Component, EventComponent, IFxUserData | `unassigned_0066.cpp` | investigate (trap, §3.3) |
| 17 | Lobby2Client_Steam | `0x61e6d0-0x61ec80`; e.g. `0x61e6d0`, `0x61e6f0`, `0x61e770` | 0 | 11 / 265 | 4 | `0xa1beb4` (29); bases Lobby2Plugin, PluginInterface2 | `unassigned_0036.cpp`, `unassigned_0069.cpp`, `unassigned_0070.cpp` | investigate |
| 18 | TiXml family (8 files: TiXmlDocument/Base/Comment/Unknown/Node/Element/Text/Attribute) | `0x8f2b90-0x8f89f0`; e.g. `0x8f2b90`, `0x8f2bc0`, `0x8f2c70`; strings `.\Tools\NxuStream2\NXU_tinyxml.cpp`, `sentinel.next == &sentinel` | 0 | 6 / 250 (14 in wider class-anchor neighbourhood) | 9 | `0xa48edc` (17), `0xa48c30` (9); bases TiXmlBase, TiXmlNode | `unassigned_0092.cpp` | migrate |
| 19 | FxParticleEmitter | `0x89e840` bracketed; vtables `0xa3ecac` (15), `0xa3ecec` (18); bases Component, FxComponentBase, FxParticleComponentBase | 1 / 47 | 1 / 47 | 8 | see bases/vtables | `unassigned_0087.cpp` | migrate |
| 20 | FxFactory | `0x8989c0-0x89bde0`; e.g. `0x89a340`, `0x89a360`, `0x89a3b0`; **ref source** `work/refs/seoulengine/SeoulEngine/Code/Fx/FxFactory.cpp` | 0 | 3 / 219 (10 in wider cluster) | 66 | `0x9e7b74` (4), `0x9e7b9c` (4); base ComponentFactory | `unassigned_0086.cpp` | migrate |
| 21 | SteamProfiles | scattered anchors `0x7ab7a0-0x8fea10` (no bracket); e.g. `0x8fe6d0`, `0x8fe6e0`, `0x8fe6f0` | 0 | 10 / 212 | 39 | `0xa1942c` (49); bases PCProfiles, ProfilesInterface | `unassigned_0093.cpp` | investigate |
| 22 | BrownTown | `0x56xxxx` + `0x6f4b10` area; e.g. `0x5612c0`, `0x6f4b10`, `0x6f4cd0` | 3 / 23 | 6 / 69 | 46 | `0x9e42b4` (19), `0x9e4304` (134); bases Character, Component, GameComponent | `unassigned_0019.cpp`, `unassigned_0051.cpp` | migrate |
| 23 | GMutex (`GMutex.cpp`) | `0x5d6490-0x5d6550`; e.g. `0x5d6490`, `0x5d6500`, `0x5d6510` | 0 | 5 / 147 | 5 | no vtable | `unassigned_0029.cpp` | migrate |
| 24 | NxUserAllocator | `0x733660-0x7337e0`; e.g. `0x733660`, `0x7337e0` | 0 | 2 / 133 | 2 | `0xa01404` (8) | `unassigned_0056.cpp` | investigate (with PhysX block) |
| 25 | PackageSyncFile | ~`0x82a0f0-0x82a1f0` (9 class-anchor neighbours, 0 matched proximity) | 0 | 0 | 1 | `0xa1f30c` (14); base SyncFile | — | investigate |

Shared-file warnings: `unassigned_0029.cpp` contains the interleaved
GThread/GEvent/GMutex strip plus SomervilleGameApp bodies;
`unassigned_0068.cpp` contains SteamAchievementManager + EnginePCSteam +
SteamSession + CCallback bodies; `unassigned_0064.cpp` mixes SteamSession
with the PhysX C_* wrappers. Migration must therefore be by **address list
per class**, never by copying whole misc files.

## 5. (c) Migration order and disposition schema

### 5.1 Order (from `summary.json` `migration_order`)

1. **Cheap, unambiguous wins** — CCallback, SteamSession,
   SteamAchievementManager, EnginePCSteam, GThread, GEvent, GMutex,
   D3D9Device, DiskSyncFile, PhysXScene. Small same-file brackets; several
   carry naming strings or reference source.
2. **Large gameplay units** — Player, SomervilleGameApp,
   RobotBehaviorSixPack, RobotBehaviorBlimp, BrownTown, GameApp,
   FxParticleEmitter. Header first, then vfunc slots, then free methods.
3. **Library-style clusters** — TiXml family, FxFactory, SteamProfiles,
   Lobby2Client_Steam, NxUserAllocator, PackageSyncFile. Whole-file blobs;
   TiXml and FxFactory have reference source or distinctive strings.
4. **Physics wrapper layer** — PhysX C_* wrappers, PhysXScene,
   NxuPhysicsInstantiator. Interleaved around `0x8de8f0-0x8e2100`; split by
   class only after the `C_Base` header exists.
5. **Boilerplate disposition (parallel, mechanical)** — record all
   `static_init` / `static_init_copy` / `static_teardown` / `empty_stub` /
   `compiler_thunk` / `crt_import_thunk` / `scalar_delete` / `crt_runtime`
   as excluded. Spot-check `static_init_copy` first (§2.1). Excluded bodies
   stay out of the editable registry; they remain in the binary-verification
   record only.

The trap units in §3.3 (NetworkAnimSyncComponent, GAcquireInterface,
SomervillePC, CampfireMoment) are **not** in this order; they need
bracket/string/vtable corroboration first.

### 5.2 Schema proposal (per matched address)

Add a disposition record keyed by address — either as new fields on each
`matched.json` entry or, preferably, as a sidecar
`Decompile/config/dispositions.jsonl` so the registry schema stays stable:

```json
{
  "address": "0x4825d0",
  "unit": "Player",
  "sources": ["Decompile/src/rebuild/Player.cpp"],
  "bucket": "real",
  "confidence": "high",
  "evidence": ["same-file bracket 0x4824b0-0x482660 in Player.cpp"],
  "action": "migrate",
  "notes": ""
}
```

Fields:

- `address` — exact function start (hex string, as in `matched.json`).
- `unit` — target class/file name, or the bucket name for boilerplate.
- `sources` — existing `Decompile/src/rebuild/...` paths that should own the
  body (empty for exclude).
- `bucket` — one of the bucket keys in `summary.json` (`real`, `template`,
  `unknown`, `static_init`, `static_init_copy`, `static_teardown`,
  `compiler_thunk`, `crt_import_thunk`, `scalar_delete`, `empty_stub`,
  `crt_runtime`).
- `confidence` — `high | medium | low`, mirroring the bucket confidence
  unless per-address evidence upgrades/downgrades it.
- `evidence` — list of concrete anchors: bracket bounds, vtable address +
  slot index, string literal, data symbol, caller address, or reference
  source path. **No disposition without at least one evidence string**,
  except wholesale tail-region exclusions, which cite the bucket rule.
- `action` — `migrate | exclude | investigate`. `migrate` requires a named
  source under `src/rebuild/` (per `AGENTS.md` header-first rule);
  `exclude` requires a boilerplate bucket; everything else is
  `investigate`.
- `notes` — first differing byte / open question when blocked, so blocked
  addresses carry their reason instead of being silently dropped.

Suggested invariants for the tooling: every misc address has exactly one
disposition; `exclude` addresses are rejected by `submit.py`/`merge.py` for
the editable tree but retained for coverage reporting; `migrate` addresses
must resolve to a header under `Decompile/include/rebuild/` before merge.
