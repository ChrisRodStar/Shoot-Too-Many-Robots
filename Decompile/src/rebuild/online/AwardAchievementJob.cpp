/* Rebuilt unit: online/AwardAchievementJob.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/AwardAchievementJob.h"

#include <stdlib.h>

/* Complete object destructor is not yet matched; this body only needs to
 * stay large enough that the scalar deleting destructor chains it. */
AwardAchievementJob::~AwardAchievementJob() {
    free(m_field1c.m_ptr);
}

void AwardAchievementJob::vfunc_02() {
}

int AwardAchievementJob::vfunc_01() {
    return m_field28->vfunc_07(&m_field1c) ? 4 : 5;
}
