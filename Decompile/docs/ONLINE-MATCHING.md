# Online matching status

The online units have 167 of 177 functions and 12,007 of 14,611 indexed bytes verified. A clean rebuild with MSVC 2008 SP1 verified all 551 registry entries. The source audit reported zero refusals.

## Reproduced source shapes

| Unit | New matches | Source shape |
| --- | --- | --- |
| CCallback | Eight dispatch and payload-size bodies | Instantiate the callback with the RTTI-confirmed owner and payload. A single-inheritance member pointer has no receiver adjustment. The RakNet multiple-inheritance member pointer carries the adjustment, which the compiler applies before dispatch. The size slots return `sizeof(Event)`. |
| CCallResult | Four dispatch bodies | Compare both words of the Steam call handle before dispatching the checked overload. Clear both words before invoking the stored member pointer. The owner and event parameters distinguish the instantiations in COFF. The compiler-emitted vtable preserves the existing fifth match. |
| CommerceManager, SteamLeaderboardManager, SteamAchievementManager, PCSession, SteamProfiles, SteamSession, SomervilleMatchmakerSteam, AwardAchievementJob and LeaderboardMenu | Nine deleting destructors | An explicit qualified destructor call emits a direct call to the complete destructor. Test bit zero before calling `operator delete`, then return the receiver. |
| PCSession | `vfunc_63` | A class-specific allocation operator supplies tag `0x17` to a normal new-expression. The throwing constructor produces the handler and the state-zero allocation cleanup under `/EHs`. |
| SteamProfiles | `vfunc_38` | Check the member, then use an inline helper that takes the pointer slot by reference, clears the slot and returns the old pointer to `delete`. The helper preserves the second null test. |
| SteamSession | `vfunc_04`, `vfunc_57` | Remove the login listener, clear the commerce pointer by reference before deleting it, and unregister the event. For the login check, assign the entire `SteamUser() && SteamUser()->BLoggedOn()` expression to the cached field before marking the cache valid and returning it. |
| AwardAchievementJob | Complete destructor | Wait for the job in the destructor body. Give the owned achievement record its own freeing destructor and let the inline virtual base destructor restore the base vtable. `/EHs` emits the two states in retail order. |
| SomervilleMatchmakerSteam | `vfunc_03` and complete destructor | Use the 64-bit call handle for the outer active test and the checked cancellation. Clear the result vector through its inline member. For destruction, call the cancellation override in the destructor body, let the result-list member free its allocation, let the virtual callback restore its own vtable and cancel, then let the inline base destructor restore the base vtable. With `/EHsc`, the C++ result-list deallocator retains the state-one write and the C Steam API call adds no state-zero write. |
| LeaderboardMenu | `vfunc_01` | Assign index 1 when the flag is set and the input is 2. A single indexed access after the conditional emits the retail indexed load. |
| SteamStatsGetter | `vfunc_01`, `vfunc_02` | A void-return forwarder to the Steam user-stats interface. The void return makes MSVC resolve the virtual slot into EDX before copying the interface pointer into ECX, the retail instruction order; a value-returning forwarder copies ECX first. |
| SteamSession | `vfunc_01` | Forward the int argument to vtable slot 165 through a local helper class with a real thiscall virtual. The forwarded argument makes MSVC reuse EAX for the slot load and emit the retail 10-byte tail; a handwritten function-pointer call selects EDX and is not a tail call. |
| PCSession | `vfunc_05` | Write slot zero, then use a guarded do-while loop that recomputes the state-vector size and finishes with a qualified call to `SessionInterface::vfunc_05`. MSVC uses EAX and EDX for the loop and emits the retail alignment and tail jump. The index omits the last three bytes of the final instruction. The verifier checks the complete relocated jump against the image. |
| SteamLeaderboardManager | `vfunc_03` | Pass the five-word options aggregate by value and assign the pending flag through a local `bool &` immediately before storing the board ID. The reference produces the retail pending-byte store before the board-ID store. |
| SteamSession | `vfunc_62` | Read the peer through an explicit result pointer and forward the existing trivially copied `NetPeerId` by value. MSVC loads the fourth word before storing the third, matching the retail argument copy. |

The existing SomervilleMatchmaker base deleting destructor was also reverified after its complete destructor moved into the shared header.

## Remaining functions

Nine source bodies remain unmatched. Each was retired after the source-shape limit. The table records the first differing instruction for the indicated candidate, with offsets relative to the retail entry and sizes before trailing padding. The failures describe the shapes tested with MSVC 2008 SP1.

| Address | Function | Retail / candidate bytes | Blocking evidence |
| --- | --- | ---: | --- |
| `0x00722ea0` | CommerceManager::vfunc_10 | 55 / 53 | At `+0x03`, retail saves ESI. The return-by-value iterator candidate starts with `lea eax, [esp+0x10]` and loads the output pointer after the lookup. A reference to the output, direct entry-pointer extraction, a success-first branch and a scoped result all retain the late load. |
| `0x00722f50` | CommerceManager::vfunc_19 | 96 / 96 | At `+0x07`, retail writes `mov byte ptr [esi+0x34], bl` where the member-clear candidate emits `push edi`. Retail saves EDI between the fourth and fifth key stores and adjusts the stack after the vector update. A shared zero and a vector reference preserve the candidate schedule. Aggregate zeroing and an explicit range clear diverge earlier. |
| `0x00401ef0` | SomervilleMatchmakerSteam::vfunc_04 | 139 / 137 | At `+0x0e`, retail emits `fldz` where the ternary-clamp and explicit-clamp candidates load the delay from `[esi+0x30]`. The earlier 131-byte clamp also changes the x87 status mask from retail `0x41` to `0x05`. The `std::max` variants change the local frame and float spill schedule. |
| `0x00793a90` | SteamSession::vfunc_19 | 167 / 166 | At `+0x2c`, retail loads the update's low owner word with `mov edx, [esi+0x50]` between the two local-owner loads. Reversing comparison operands emits `cmp ecx, [esi+0x50]` there. Caching the update word, comparing a packed ID or using an inline pair comparison also changes the load order. |
| `0x007949d0` | SteamSession::vfunc_18 | 256 / 258 | At `+0x0c`, retail emits `xor ebx, ebx` where the shared-join aggregate candidate emits `push ebp`. The shared-reference, packed-value, separate-join and split-word forms retain the early EBP save. The candidate also schedules the common join path differently. |
| `0x007abb10` | SteamProfiles::vfunc_40 | 213 / 185 | At `+0x02`, retail saves ESI where the indexed candidate moves the receiver to EBX with `mov ebx, ecx`. The retail loop reloads the vector count on each iteration. The indexed candidate retains the count. Splitting the guards, moving the index declaration and copying via the current entry leave mismatches. |
| `0x007ac5d0` | SteamProfiles::vfunc_45 | 260 / 259 | At `+0x18`, retail executes `mov ebx, [esp+0x18]` where the candidate loads EBP. An output reference, reversed count-sum operands and separate flag guards preserve the assignment. Striding by byte offset changes the count computation earlier in the prologue. |
| `0x007a9f50` | SteamLeaderboardManager::vfunc_06 | 248 / 224 | At `+0x03`, retail saves EBX where the earlier expanded-record candidate saves EBP after allocating the same `0x50`-byte frame. The latest direct-allocation candidate reaches 242 bytes, but its first instruction allocates `0x54` bytes. Scoped definitions, a list reference and separate record construction also leave different lifetimes around allocation and list insertion. |
| `0x007aa7d0` | SteamLeaderboardManager::vfunc_04 | 1,158 / 1,199 | At `+0x0e`, retail subtracts `0x138` from ESP where the split name-lookup candidate subtracts `0x120`. Splitting the initial checks, naming cursor temporaries and moving the name object out of the lookup scope emit a `0x110` frame. An earlier 1,246-byte candidate reproduced the retail frame but spilled arguments in a different order. Its first differing instruction loads EAX from `[esp+0x160]` where retail loads from `[esp+0x15c]`. |

### Follow-up source trials

Five more source shapes were compiled for each remaining body on `online-sol3`. Coverage held at 167 of 177 functions. The offsets below identify the first differing instruction, excluding relocated addresses and branch displacements. The leaderboard readback still has differences in temporary layout and control flow, so its remaining work extends beyond a register tie-break.

| Address | Source trial and first differing instruction |
| --- | --- |
| `0x00722ea0` | Reference-parameter, aggregate-output, iterator operator, inline table helper and branch-on-entry forms still load the destination after lookup. The 52-byte branch-on-entry form emits `lea eax, [esp+0x10]` at `+0x03`, where retail emits `push esi`. |
| `0x00722f50` | Explicit range removal and named reset state emit 96 bytes. At `+0x01` they zero EBX before saving EBP. Retail saves EBP first. Bulk zeroing, two-word copies, binding vector members by reference and assigning an empty key also change the register schedule. |
| `0x00401ef0` | A shared zero, an inline clamp, an early exit, chained assignments and an explicit minimum check all diverge. The 137-byte inline clamp loads `[esi+0x30]` at `+0x0e`, where retail emits `fldz`. |
| `0x00793a90` | Reading the local owner as a 64-bit value and comparing its halves separately emits 166 bytes. At `+0x2c` it loads the local high word into EAX, where retail loads the update's low word into EDX. Packed comparisons, combined word differences, a nested early exit and paired snapshots also leave mismatches. |
| `0x007949d0` | An inline join helper with a shared lobby reference emits 246 bytes. Its first instruction allocates `0x18` local bytes versus retail `0x1c`. The 260-byte forms that share the join result still save EBP at `+0x0c`, where retail clears EBX. |
| `0x007abb10` | The inline entry comparison and explicit tail count check each emit 187 bytes. At `+0x02` they move the receiver to EBP, where retail saves ESI. A guarded do-while loop, copying after the search, and a local peer ID snapshot introduce different register or stack changes. |
| `0x007ac5d0` | Naming the count, using an inline size helper, taking the flag by reference and changing the loop comparison produce 259 bytes. At `+0x18` they load the output list into EBP, where retail uses EBX. Splitting the filter branches also leaves a mismatch. |
| `0x007a9f50` | Direct node initialization with a reference to the previous list link recovers the `0x50` frame and emits 224 bytes. At `+0x03` it saves EBP, where retail saves EBX. A default value constructor, temporary score record, inline append and explicit null branch leave different frames or register assignments. |
| `0x007aa7d0` | A published row containing a separate property table and two distinct name-lookup paths recovers the `0x138` frame and emits 1,242 bytes. At `+0x52` it spills EAX to `[esp+0x30]`, where retail uses `[esp+0x2c]`. Giving each property write an explicit iterator result slot preserves this first difference, as does reading the score key through the output parameter. The combined lookup path uses a smaller frame. |

### Compiler-generated entry

`0x007a2970` is a 12-byte secondary-base deleting-destructor adjustor thunk. It subtracts `0xf40` from ECX and jumps to the verified primary deleting destructor at `0x007a4010`. The unit standards exclude direct thunk submissions. It remains in the 177-function index.
