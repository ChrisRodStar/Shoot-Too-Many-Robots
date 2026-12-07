#pragma once

#include "rebuild/game/SaveGame.h"

/* SaveGameLeaderboardData: leaderboard save-data record container.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns constant 2
 *   slot 3  vfunc_03  returns constant 0
 *   slot 4  vfunc_04  returns constant 0
 */
class SaveGameLeaderboardData : public SaveGame {
public:
    virtual ~SaveGameLeaderboardData();
    virtual void vfunc_01();
    virtual int vfunc_02();
    virtual int vfunc_03();
    virtual int vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06(unsigned long long size);
};
