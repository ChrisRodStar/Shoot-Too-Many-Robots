#pragma once

#include "rebuild/online/matchmaking/SomervilleMatchmaker.h"
#include "rebuild/online/commerce/CommerceManager.h"
#include "rebuild/online/callbacks/CCallResult.h"

/* SomervilleMatchmakerSteam: the Steam matchmaker implementation.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI primary vtable, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x004012e0 vfunc_02   tail-calls this->vfunc_03 (slot 3)
 *   0x004019f0 vfunc_03   cancels an outstanding search and clears its results
 *   0x00401ed0 vfunc_01   vfunc_03(); FUN_00401390(1); FUN_00401d10()
 */

void MatchmakerFree(void *record);

struct MatchmakerResultList : CMVec24 {
    ~MatchmakerResultList() {
        if (first)
            MatchmakerFree(first);
    }
};

class SomervilleMatchmakerSteam : public SomervilleMatchmaker {
 public:
    virtual ~SomervilleMatchmakerSteam();
    SomervilleMatchmakerSteam *vfunc_00(char flags);
    virtual void vfunc_01(int unused);   /* slot 1 */
    virtual void vfunc_02();             /* slot 2 */
    virtual void vfunc_03();             /* slot 3 */
    virtual void vfunc_04();             /* slot 4 */

    /* Same-TU helpers reached through the receiver; bound by relocation. */
    void FUN_00401390(int a);
    void FUN_00401d10();

    int m_state;                 /* +0x04 */
    char m_pad08[8];
    CCallResult<SomervilleMatchmakerSteam, LobbyMatchList_t> m_pendingSearch; /* +0x10 */
    float m_searchDelay;         /* +0x30 */
    int m_searchResult;          /* +0x34 */
    MatchmakerResultList m_results;           /* +0x38 */
};
