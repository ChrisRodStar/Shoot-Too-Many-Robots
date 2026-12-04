/* Rebuilt unit: online/BaseAchievementSet.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/achievements/BaseAchievementSet.h"

BaseAchievementSet *BaseAchievementSet::vfunc_00(char flags) {
    this->~BaseAchievementSet();
    if (flags & 1)
        operator delete(this);
    return this;
}