#pragma once

/* LeaderboardManager: owns the leaderboard backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtable, one line per proving function.
 *
 * RTTI evidence
 *   0x00a0166c  9-slot LeaderboardManager vtable (slot 0 is the scalar dtor)
 *
 * Non-virtual members
 *   0x00738ed0 vfunc_00   scalar deleting destructor: ~LeaderboardManager, delete
 */

class LeaderboardManager {
 public:
    ~LeaderboardManager();
    LeaderboardManager *vfunc_00(char flags);
};