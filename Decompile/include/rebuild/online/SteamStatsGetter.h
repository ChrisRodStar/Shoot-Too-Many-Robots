#pragma once

/* SteamStatsGetter: a thin forwarder to the Steam user-stats interface.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI primary vtable, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x007a6920 vfunc_01   tail-calls SteamUserStats()->vfunc_01(a, b)
 *   0x007a6910 vfunc_02   tail-calls SteamUserStats()->vfunc_02(a, b)
 */

/* The interface returned by SteamUserStats(). Only the slots the bodies
 * tail-call are named; slot 0 is a leading virtual so the offsets land at
 * +0x04 and +0x08. This is a local helper type, not the SDK definition. */
class SteamUserStatsIface {
 public:
    virtual void s0();
    virtual void vfunc_01(const char *a, float *b);   /* slot 1 (0x04) */
    virtual void vfunc_02(const char *a, int *b);     /* slot 2 (0x08) */
};

class SteamStatsGetter {
 public:
    virtual void vfunc_01(const char *a, float *b);   /* slot 1 */
    virtual void vfunc_02(const char *a, int *b);     /* slot 2 */
};
