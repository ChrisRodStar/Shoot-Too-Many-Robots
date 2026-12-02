#pragma once

/* SteamStatsSetter: a thin forwarder to the Steam user-stats interface.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI primary vtable, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x007a68d0 vfunc_01   tail-calls SteamUserStats()->vfunc_03(a, *b)
 *   0x007a68b0 vfunc_02   tail-calls SteamUserStats()->vfunc_04(a, *b)
 */

/* The interface returned by SteamUserStats(). Only the slots the bodies
 * tail-call are named; slots 0..2 are leading virtuals so the offsets land at
 * +0x0c and +0x10. This is a local helper type, not the SDK definition. */
class SteamUserStatsIface {
 public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void vfunc_03(int a, float b);   /* slot 3 (0x0c) */
    virtual void vfunc_04(int a, int b);     /* slot 4 (0x10) */
};

class SteamStatsSetter {
 public:
    virtual void vfunc_01(int a, float *b);   /* slot 1 */
    virtual void vfunc_02(int a, int *b);     /* slot 2 */
};
