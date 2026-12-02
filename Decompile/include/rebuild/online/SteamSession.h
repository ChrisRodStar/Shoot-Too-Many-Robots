#pragma once

/* SteamSession: the Steam multiplayer session (Seoul Engine GSession).
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function. `m_fieldXX` means the
 * offset is proven but the meaning is not yet; rename when a body shows it.
 *
 * RTTI evidence
 *   0x00a18534  166-slot SteamSession primary vtable
 *   0x00a187d4   65-slot SteamSession secondary base vtable
 *
 * Members proven by (address, access)
 *   0x008fa560 vfunc_25   returns m_fieldf3c
 *   0x008fa330 vfunc_08   m_field28 = 2
 *   0x008fa3b0 vfunc_10   m_field28 = 4
 *   0x008fa3e0 vfunc_11   m_field28 = 2 when it was 4
 *   0x008fa410 vfunc_12   m_field28 = 0
 *   0x007ad720 vfunc_01   tail-calls vtable slot 165 (0x294)
 *   0x00793000 vfunc_35   tail-calls g_af2618 vtable slot 11 (0x2c)
 *   0x00792fb0 vfunc_45   tail-calls SessionInterface::vfunc_45
 */

class SteamSession {
 public:
    void *vptr;                 /* +0x00 primary vtable 0x00a18534 */
    char m_pad04[0x24];         /* +0x04 .. +0x27 */
    int m_field28;              /* +0x28 vfunc_08/10/11/12 */
    char m_pad2c[0xf04];        /* +0x2c .. +0xf2f */
    int m_f30;                  /* +0xf30 vfunc_22 */
    int m_f34;                  /* +0xf34 vfunc_22 */
    char m_pad38[4];            /* +0xf38 .. +0xf3b */
    int m_fieldf3c;             /* +0xf3c vfunc_25 */

    void vfunc_01();
    int vfunc_07(int *arg1, int *arg2);
    int vfunc_08(int unused, int *fn);
    int vfunc_09(int unused, int *fn);
    int vfunc_10(int *fn);
    int vfunc_11(int *fn);
    int vfunc_12(int *fn);
    void vfunc_19(int, int, int, int, int);
    bool vfunc_22(int *arg1);
    bool vfunc_23(int, int, int);
    int vfunc_24();
    int vfunc_25();
    int vfunc_26();
    void vfunc_33(int, int, int, int);
    void vfunc_35();
    void vfunc_45();
    void vfunc_46(bool flag);
    bool vfunc_58(int);
    bool vfunc_59(int);
    bool vfunc_60(int);
    bool vfunc_61(int);
    void vfunc_63(int);
    void vfunc_165(int);
};