# Online unit source trials

These are past compiler observations for specific addresses. Before retrying
a body, check the current registry and run the
[unit status tool](../README.md#progress) for its unit. Use the
[unit workflow](AGENT-WORKFLOW.md) to select work.

## Initial source trials

Offsets are relative to the retail entry. Sizes exclude trailing padding.
Each row describes the result of the indicated candidate under MSVC 2008 SP1.

| Address | Function | Retail / candidate bytes | First difference and variants |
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

## Follow-up source trials

A second VC9 SP1 pass tested five more shapes per address. The offsets identify the first differing instruction after excluding relocated addresses and branch displacements.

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

## Compiler-generated entry

`0x007a2970` is a 12-byte secondary-base deleting-destructor adjustor thunk. It subtracts `0xf40` from ECX and jumps to the verified primary deleting destructor at `0x007a4010`. The unit standards exclude direct thunk submissions.
