/* Rebuilt unit: online/AwardAchievementJob.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/achievements/AwardAchievementJob.h"

AwardAchievementJob::~AwardAchievementJob() {
    WaitForCompletion();
}

void AwardAchievementJob::vfunc_02() {
}

int AwardAchievementJob::vfunc_01() {
    return m_field28->vfunc_07(&m_field1c) ? 4 : 5;
}

AwardAchievementJob *AwardAchievementJob::vfunc_00(char flags) {
    this->AwardAchievementJob::~AwardAchievementJob();
    if (flags & 1)
        operator delete(this);
    return this;
}
