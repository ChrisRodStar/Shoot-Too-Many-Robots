/* Rebuilt unit: online/LeaderboardManager.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/leaderboards/LeaderboardManager.h"

LeaderboardManager *LeaderboardManager::vfunc_00(char flags) {
    this->~LeaderboardManager();
    if (flags & 1)
        operator delete(this);
    return this;
}