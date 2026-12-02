#pragma once

/* SteamAchievementManager: the Steam achievement backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x007a6e10 vfunc_00   scalar deleting destructor (complete dtor separate)
 *
 * Non-virtual members
 *   0x007a68a0 vfunc_02   returns false
 *   0x007a6900 vfunc_04   m_byte2e = true
 *
 * Members (offsets relative to this; the vptr occupies +0x00).
 *   +0x04 .. +0x2d  padding
 *   +0x2e           m_byte2e flag
 */

class SteamAchievementManager {
 public:
    virtual ~SteamAchievementManager();   /* complete dtor defined elsewhere */

    bool vfunc_02(int unused);
    void vfunc_04();

    char m_pad04[0x2a];     /* +0x04 .. +0x2d */
    bool m_byte2e;          /* +0x2e */
};
