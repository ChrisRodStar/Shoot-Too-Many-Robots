#pragma once

/* BaseAchievementSet: a set of achievements.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtable, one line per proving function.
 *
 * Non-virtual members
 *   0x0075e7e0 vfunc_00   scalar deleting destructor: ~BaseAchievementSet, delete
 */

class BaseAchievementSet {
 public:
    ~BaseAchievementSet();
    BaseAchievementSet *vfunc_00(char flags);
};