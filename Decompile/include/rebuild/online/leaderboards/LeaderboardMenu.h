#pragma once

/* Deleting destructor at 0x005175a0 calls the complete destructor. */
class LeaderboardMenu {
    char m_pad00[0x20];
    bool m_isLimited;           /* +0x20, select the alternate menu layout */
    char m_pad21[0x23];
    int m_entries[3];           /* +0x44, indexed by vfunc_01 */

public:
    ~LeaderboardMenu();
    LeaderboardMenu *vfunc_00(char flags);
    int vfunc_01(int index);
};
