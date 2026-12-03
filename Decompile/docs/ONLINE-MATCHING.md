# Online matching status

The online units have 164 of 177 functions and 11,697 of 14,611 indexed bytes verified. A clean rebuild with MSVC 2008 SP1 verified the full 548-function registry. The source audit reported zero refusals.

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

The existing SomervilleMatchmaker base deleting destructor was also reverified after its complete destructor moved into the shared header.

## Remaining functions

These are the first differences from the closest tested candidates (12 bodies plus the excluded adjustor thunk remain), or the retail classification where the standards exclude a direct submit. Candidate sizes are measured before any trailing padding.

| Address | Function | Retail / candidate bytes | Blocking evidence |
| --- | --- | ---: | --- |
| `0x00722ea0` | CommerceManager::vfunc_10 | 55 / 52 | At `+0x3`, retail saves ESI and loads the output pointer before the lookup. The candidate starts forming lookup arguments and loads the output pointer after the lookup. Explicit iterator and reference forms did not preserve ESI. |
| `0x00722f50` | CommerceManager::vfunc_19 | 96 / 96 | At `+0x7`, retail starts the state clears and saves EDI between the fourth and fifth key stores. The candidate saves EDI first and advances the caller stack cleanup by one instruction. |
| `0x00401ef0` | SomervilleMatchmakerSteam::vfunc_04 | 139 / 131 | The timer clamp reaches the same high-level branches, but the first differing x87 test is retail `test ah, 0x41` versus `test ah, 0x05` in the closest clamp candidate. |
| `0x00793a90` | SteamSession::vfunc_19 | 167 / 166 | The callback-relative member access recovers the receiver setup. The first remaining difference is retail loading the update's owner low word into EDX between the two local-owner loads. The candidate loads the local-owner high word first. |
| `0x007949d0` | SteamSession::vfunc_18 | 256 / 258 | At `+0xc`, retail clears EBX. The closest common-join candidate first saves EBP, changing register allocation and the join path schedule. |
| `0x007a2970` | SteamSession::vfunc_00, secondary base | 12 / — | The entry adjusts ECX by `0xf40` and jumps to the matched primary deleting destructor. The unit workflow excludes submitting this adjustor thunk as a handwritten body. |
| `0x007a2980` | SteamSession::vfunc_62 | 126 / 126 | The explicit peer result pointer recovers the stack frame and argument copy. Retail loads the fourth word into EAX before storing the third word, while the candidate stores the third word first. |
| `0x007abb10` | SteamProfiles::vfunc_40 | 213 / 185 | At `+0x2`, retail saves ESI, while the closest indexed loop moves the receiver into EBX. It also retains the vector count, which retail reloads on each iteration. |
| `0x007ac5d0` | SteamProfiles::vfunc_45 | 260 / 259 | At `+0x19`, retail loads the output list into EBX and the candidate loads it into EBP. Reference, scoped-entry and separated count forms did not recover the register assignment. |
| `0x007a9f50` | SteamLeaderboardManager::vfunc_06 | 248 / 224 | With the result record and node expanded, the candidate reaches the retail `0x50` local frame. The first push then saves EBP where retail saves EBX. Allocation and intrusive-list insertion also schedule differently. |
| `0x007aa750` | SteamLeaderboardManager::vfunc_03 | 126 / 126 | Passing the 20-byte `DownloadOptions` value aggregate reproduces the frame and the 126-byte size exactly (97.4% instruction score). The only remaining difference is the store schedule: retail writes the pending byte at `+0x108` first, then the board ID at `+0xd8`; MSVC 2008 in every reconstructed form (plain, `volatile` member, `volatile` local, comma operator, preloaded locals) emits the 4-byte board-ID store first. A genuine store-scheduling tie-break. |
| `0x007aa7d0` | SteamLeaderboardManager::vfunc_04 | 1,158 / 1,241 | The closest full draft reaches the EH prologue but allocates `0x130` local bytes where retail allocates `0x138`. The property-table iterators and alternate name lookup paths still have different temporary lifetimes and scheduling. |
| `0x008fa590` | PCSession::vfunc_05 | 58 / 61 | Retail uses only EAX (index) and EDX (count) with no callee-saved register, recomputing the count as `sub edx, [ecx+0x48]` (memory operand) each iteration, and aligns the loop body to 16 bytes with a `jmp +3; lea ecx,[ecx+0]` pad. Every reconstructed form (for / while / do-while, with either a cast or inheritance for the tail call) pushes ESI and caches the count in ESI, so the 5-byte alignment slot is filled with `mov edx,[ecx+0x48]; push esi` instead of the jump+pad. A genuine register-allocation tie-break. |
