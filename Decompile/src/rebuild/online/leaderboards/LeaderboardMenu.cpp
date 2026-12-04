#include "rebuild/online/leaderboards/LeaderboardMenu.h"

LeaderboardMenu *LeaderboardMenu::vfunc_00(char flags) {
    this->LeaderboardMenu::~LeaderboardMenu();
    if (flags & 1)
        operator delete(this);
    return this;
}

int LeaderboardMenu::vfunc_01(int index) {
    if (m_isLimited && index == 2)
        index = 1;
    return m_entries[index];
}
