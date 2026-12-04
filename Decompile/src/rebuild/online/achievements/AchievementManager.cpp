/* Rebuilt unit: online/AchievementManager.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/achievements/AchievementManager.h"

AchievementManager *AchievementManager::vfunc_00(char flags) {
    this->~AchievementManager();
    if (flags & 1)
        operator delete(this);
    return this;
}