# Findings from the shipped image

Facts recovered while preparing the decompilation. They are evidence, not
guesses, and they shape what can be named cheaply.

## Build

- PE32, i386, image base `0x00400000`, entry `0x0083e167`.
- Timestamp `2012-04-09` (Unix `1334071689`).
- Imports `MSVCR90.dll` and `MSVCP90.dll`: **Visual C++ 2008 (VC9)**.
- Full PDB path retained, but no PDB payload:
  `c:\Demiurge1683\Sandbox\SomervillePC\Dev\Somerville\Binaries\PC\Ship\ShootManyRobots.pdb`.
- Internal project/codename: **Somerville** / **duckduck**, with RakNet sources
  under `C:\Demiurge1683\Sandbox\SomervillePC\Dev\External\RakNet_360_PS3-4.033`.
- Section layout: `.text`, `.rdata`, `.data`, `.rsrc`, `.reloc`, `.bind`.
  `.bind` is a Steam DRM/packer stub (6 functions) and is out of scope.

## Names that are actually recoverable

| Source | Count | What it gives |
| --- | --- | --- |
| PE exports | 200 | Seoul Engine API: `GSystem`, `GMatrix2D/3D`, `GThread`, `GWaitable`, `GSysFile`, `GImage`, `GBufferedFile`, … |
| RTTI type descriptors | 432 unique Seoul class names (527 vtable classes) | class names, template instantiations, callback types, vtable class identity |
| `Class::Method` strings | 142 | the RPC surface and named callbacks (see caveat below) |
| UI/script keys | thousands | `$lobby_mode_invite`, `lobby_quickmatch_searching`, `$helpbar_back`, … |
| Assert source paths | 15 strings | only RakNet/PhysX headers; game source paths were stripped |
| PDB | 0 | path only, no symbols |

Ghidra applies the 200 exports and RTTI names to 513 functions. A second pass
(`tools/analyze_vtables.py`) recovers **608 vtables across 527 classes**, and
2,850 unnamed virtual slot targets are labelled `Class::vfunc_N`; 43,095
functions remain placeholders. Those labels are locators, not source names.

### RTTI class families

The RTTI descriptors expose the engine/game architecture without symbols:

- **Engine core**: `GSystem`, `GMemoryHeap`, `GSysAlloc*`, `GThread`, `GMutex`,
  `GEvent`, `GSemaphore`, `GWaitable`, `GFile`, `GBufferedFile`, `GImage`.
- **Rendering**: `GMatrix2D/3D`, `GColor`, `GRender*`, `GFx*` (Scaleform),
  `FxFactory` classes, `TMaterialParameter<...>`.
- **Networking**: `SomervilleGameApp`, `SomervilleMatchmaker`,
  `SomervilleMatchmakerSteam`, `SteamSession`, `SessionInterface`,
  `Lobby2Client_Steam_Impl`, `RakPeer`, `RakNetGUID`, RPC3 binders.
- **Gameplay**: `Player`, `Character`, `Robot`, `Weapon`, `Projectile`,
  `ComboInfo`, `DamageInfo`, `Pickup`, `NutPickup`, `SpawnComponent`,
  `SomervilleMovementComponent`, `NetworkAnimSyncComponent`,
  `HazardComponent`, `RoomBossBaseComponent`, `KillboxWaveEventComponent`,
  `PlayerInteractionComponent`, `EnableDisableCollisionEventComponent`,
  `CaravanGameMode`, `Campfire_*` FX classes.
- **UI/front-end**: `GUIScreen*` (`_Lobby`, `_Confirmation`, `Modal`),
  `SomervilleTitleManager*`, leaderboard and achievement managers.
- **Platform**: `SomervillePC`, `EnginePCSteam`, Steam callback/result templates.

### Network RPC method names

These strings describe the RPC surface, but in this image the pool is
**unreferenced**: no pointer or immediate in `.text`/`.rdata`/`.data` targets
them. They are almost certainly a debug/registration name pool whose entries
are looked up by ID or hash at runtime. They are useful as a protocol map, but
they cannot be tied to handlers by a simple xref. Recovering the mapping needs
the RPC dispatch table itself:

```text
SomervilleGameApp::ClientLevelStarted
SomervilleGameApp::ClientLevelCompleted
SomervilleGameApp::RPC_InternalClientReceivePlayer
SomervilleGameApp::ClientExitToLobby
SomervilleGameApp::ServerSwitchToLevel
SomervilleGameApp::ClientCreateDrop
SomervilleGameApp::ServerReceivePlayerProgress
SomervilleGameApp::AddSuccessfulInviter
SomervilleGameApp::ClientWaitInProgress
SomervilleGameApp::ClientTriggerEvent
SomervilleGameApp::ClientReceivePlayerCountForGameplayInitialization
SomervilleGameApp::ClientReceiveQuickmatchListName
SomervilleGameApp::ClientReceiveQuickmatchCountdownTime
SomervilleGameApp::ServerResendWeaponInformation
SomervilleGameApp::ClientUpdateQoSConnections
SomervilleGameApp::ServerReceiveAverageQoSPing
SomervilleGameApp::ClientReceiveHostMigrationTarget
SomervilleGameApp::ServerConfirmHostMigrationTargetReceived
SomervilleGameApp::ClientReceiveHostMigrationLevel
SomervilleGameApp::ServerConfirmHostMigrationLevel
SomervilleGameApp::ServerResendDynamicRobotSpawnInformation
SomervilleGameApp::ServerResendPickupRPGItemOrWeapon
SomervilleGameApp::ClientReceiveUpdatedPlayerID
```

The multiplayer model is RakNet RPC3 + Lobby2 over Steam: quickmatch,
host migration, QoS pings, level switching, player progress and state
resends. That is consistent with the game's co-op focus.

## Middleware

- **Scaleform GFx** (`GFxLoader`, `GFxSprite`, `GFxResource`, `gfxVersion`) for
  the interface. UI keys like `$lobby_start_game` are Scaleform/Seoul script
  bindings, not C++ strings.
- **FMOD** (`fmodex.dll`, `fmod_event.dll`): `FMOD::System`, `FMOD::Event*`,
  DSP and 3D settings; the parent runtime already recompiles these.
- **PhysX 2.8.4** (`NxUserEntityReport`, NXU tinyxml paths): physics.
- **RakNet 4.033** plus RPC3 and Lobby2: networking.
- **Steamworks** (`steam_api.dll`): sessions, leaderboards, achievements,
  cloud, overlay, Push-to-Talk.
- **boost** (`bind_t`, `fusion`, `error_info_injector`): RPC argument binding.

## Matching limits found in bank_0088

`bank_0088` is the first bank under reconstruction, and it exposed limits that
apply to the whole image.

### A unit is not always the function's true extent

Ghidra's function range is a best effort, and the compiler puts more bytes in
the same COFF symbol than the range covers:

| Case | Example | What the checker does |
| --- | --- | --- |
| Linker fill after the final `ret`/`jmp` | 1,724 units (3.7% of `.text`) end in `int3`/`nop` fill | accepted when the object is an exact prefix that ends in a terminator; reported as trailing pad bytes |
| Unit stops inside the last instruction | `0x008b22d0` ends mid `ret 8` (243 recorded, 246 real); `0x008a6570` 320/331; `0x008a3a90` 361/368; `0x008a4080` 122/129 | accepted when the object's overhang equals the original image bytes and ends in a terminator; reported as "unit size short" |
| Switch tables live inside the symbol | `0x008aaa30` +33 bytes, `0x008a66c0` +28, `0x008aab20` +62 | internal `$LN` labels resolved from the original field (required to land inside the function), table bytes compared against the image with relocation slots masked; reported as "compiler table after unit" |

`build/game/units.json` also **omits functions entirely**. Bank_0088 code calls
`0x008a3e30`, `0x008a3eb0`, `0x008a3f90`, `0x008a3fe0`, `0x008a4030`,
`0x008a4190`, `0x008a41f0`, `0x008a4290` and the whole `0x008a4600`–`0x008a4739`
block, none of which is a unit. Function-coverage percentages are therefore
approximate: the denominator is Ghidra's function count, not the true one.

Some entries are not functions at all: `0x008a636d` is the cold tail block of
`0x008a62b0` (reached by `jp` with the value already in `ST(0)` and the buffer
in `ESI`), so it has no standalone unit to match.

### Some functions cannot be produced by per-unit compilation

In `0x008a3a90`–`0x008a46ae` there is a cluster of functions that take their
object in **ESI or EBX**, have no prologue at all, and end in a plain `ret`
with the caller releasing the stack:

```text
008a3c40:  mov (%esi),%eax        ; this from ESI, no prologue
           ...
           add $0x10,%esp
           ret                     ; caller cleans up

008a4080:  sub $8,%esp
           mov (%ebx),%eax        ; this from EBX, EBX never saved

caller 008a4712:  push %esi
                  mov  %ebx,%eax   ; argument in EAX
                  call 0x8a3fe0
                  add  $0x40,%esp  ; 16 pushes released by the caller
```

That is a whole-program-optimised calling convention, not `__thiscall` or
`__cdecl`: MSVC 2008 `__thiscall` always emits `ret n`, and variadic forms move
`this` onto the stack instead. The same pattern appears outside that range:
`0x008a93e0` keeps `this` in ECX but ends in a plain `ret` (every caller does
`add esp,4`), and `0x008a94f0` receives its second vector in **EAX**
(`lea eax,…; lea ecx,…; call`). `/GL` objects are LTCG IL rather than COFF, so
`verify.py` cannot compare them either. Until there is a different strategy for
these, treat such functions as out of reach; do not record near misses as
matches.

The cluster's shape is confirmed by its caller: `0x008a46b0`–`0x008a4739` is a
single function (itself missing from `units.json`) that calls fourteen of these
helpers with three different ad-hoc incoming registers — `ecx`, `ebx`, `eax` —
and releases all sixteen stack slots at once with `add esp,0x40` at `0x008a4717`.
None of the seven is address-taken anywhere in the image (no `.data`/`.rdata`/
vtable dword), so LTCG was free to invent the conventions.

A probe with the same compiler (`cl 15.00.30729.01`, `/O2 /TP /MD`) pins the
impossibility precisely: `__thiscall` with one stack argument emits `ret 4`
(`c2 04 00`), a C++ member with one argument emits `ret 4`, `__stdcall` emits
`ret 8`, and `__cdecl` emits `c3` but takes the object from `[esp+4]`. Only
`__thiscall` with **zero** stack arguments emits `c3`. So an ECX receiver plus a
stack argument plus a plain `ret` (`0x008a3cc0`, `0x008a44d0`, `0x008a45c0`)
cannot be produced by any single-object source. The frame shape or the `c3`
alone is not the tell — the receiver register **and** a stack argument together
are.

### A build-wide by-value `esp` spill

`mov [esp+disp8], esp` — storing the address of a by-value aggregate argument
temp into a dead frame slot — occurs **2,808 times in 1,207 functions**, in every
bank. Every one is dead (nothing in the image reads the slot back), it is always
the first/deepest frame local (`push ecx` at entry, or `frame+0`), and one slot
is reused for successive temps. The value is always `&(temp)` for a by-value
class or aggregate argument (`Id`, `Vec3`, `Quat`).

At `0x008a2460` the missing frame local is exactly this store. The callee
`0x0051ede0` (`Bits::add`, `ret 4`, reads a 2-byte argument) has **47 call sites
and all 47 carry the store**, yet MSVC 2008 SP1 (`/O2 /MD`) emits it for none of
the ~190 source shapes tried across two workers
(`Id` copy ctor/dtor/member/reference variants, every call spelling, and a wide
flag sweep). The cause is therefore in the `Id`/`Bits` header declaration or a
build-wide flag, not in the call site. `0x008a2460` (196 B) and `0x008b1110`
(338 B) both hinge on it; do not spend another wave guessing class shapes until
the declaration is identified.

### An address-taken local blocks a tail call

`0x008a8be0` (`Stream::putc`, 54 B) needs a live, address-taken `char` local
*and* a `jmp [__imp__fputc]` tail call in the same body. A per-object MSVC 2008
SP1/RTM compile cannot produce it: the compiler emits `push/push/call/add
esp,8/ret` whenever the local's address escapes, and a local that is live but not
address-taken still tail-calls. A byte scan of `.text` for a 1-byte store into
the argument area followed by `jmp [IAT]` finds exactly this one site.

It **is** reachable with whole-program optimisation, proven by a linked PE probe
(VC9 SP1, `/GL` + `/LTCG`): compile the body and a visible address-nonescaping
`__declspec(noinline)` `writeBlock` with `/GL`, and link a plain non-`/GL` COFF
object that pins `&Stream::writeBlock` so LTCG keeps the member's thiscall ABI.
All 54 bytes then reproduce with both relocation targets checked independently
(`MSVCR90.dll::fputc`, and the linked writer corresponding to `0x008a8840`). The
probe lives in the bank-0089 worktree at
`work/dev/scratch/bank0088-assist/` (`verify_putc_linked.py`). The match also
holds with the **real reconstructed `writeBlock` body** (`putc_real_writer.cpp`,
adapted to its thiscall member signature) instead of the probe writer, so the
result does not depend on a stub's behaviour.

`verify.py` compares COFF objects, not linked images, so this function is
**proven reachable but not countable** until a sound linked-PE verification path
exists. Do not register it from a `/GL` object, and do not count it as matched.

### A schedule tie-break can be purely positional

`0x008a5ab0` (the global string interner, 180 B, called by 23 matched
functions) is byte-identical in instruction multiset, operands and encodings
except that the inline-`strcpy` destination copy (`mov edx, esi; add esp, 4`)
sits **after** the two field stores in every reproducible shape and **before**
them in the image. Roughly 1,000 compiles across two workers — declaration and
store orders, barriers, block shapes, typedefs, `/TC` vs `/TP`, and the flag
sweep — move the pair only at the cost of the rest of the body. With the front
bytes pinned, VC9 always schedules it late. Treat it as an allocator/scheduler
tie-break and do not re-spend a wave on it without a new compiler-level idea.

### Codegen details that decide whether a function matches

- **`this` in ECX with `ret n`** ⇒ in C write `__fastcall f(T *self, int unused, ...)`;
  the dummy EDX parameter keeps the stack argument count right.
- **Real `bool` return** ⇒ MSVC keeps the value in `BL` (`xor bl,bl` … `mov al,bl`).
  C `unsigned char` produces `xor al,al` and a merged exit instead, so write C++ `bool`.
- **Exception frames** need `/EHsc`; `__ehhandler$<mangled>` and
  `___security_cookie` must be bound in the entry's `relocations`, because no
  resolver can recover them.
- **`char[]` locals trigger `/GS`** and add a cookie slot. Use `int[]` padding to
  reproduce a frame that has only the pushed cookie.
- **Store order is source order.** Zero `8, c, 10, 14, 20, 1c, 18` in that order
  when the original does; do not sort struct members by offset.
- **Switch case order is source order**, and MSVC tail-merges identical
  push/call prefixes only when the source writes separate calls rather than a
  shared format variable.

## Why this matters for the tree


- The 432 RTTI classes can be turned into a class map and used to name vtable
  slots and constructors without guessing.
- The 142 `Class::Method` strings are strong `high`-confidence names once the
  registration table is located (Phase 1 of the roadmap).
- Strings are already indexed per function (`build/game/strings.tsv`), so a
  reviewer can search for a UI key or assert message and jump to the code that
  uses it.
- The absence of game source paths means bank grouping is mechanical, and
  naming must come from RTTI, tables, and behaviour rather than debug metadata.
