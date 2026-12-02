#pragma once

/* AchievementManager: owns the achievement backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtable, one line per proving function.
 *
 * Non-virtual members
 *   0x00743090 vfunc_00   scalar deleting destructor: ~AchievementManager, delete
 */

class AchievementManager {
 public:
    ~AchievementManager();
    AchievementManager *vfunc_00(char flags);
};