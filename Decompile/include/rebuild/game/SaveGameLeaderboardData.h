#pragma once

/* SaveGameLeaderboardData: leaderboard save-data record container.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 3  vfunc_03  returns constant 0
 */
class SaveGameLeaderboardData {
public:
    virtual ~SaveGameLeaderboardData();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
};
