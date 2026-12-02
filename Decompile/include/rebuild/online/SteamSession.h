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

/* Debug operator new(size, tag) from the CRT (0x00820e90); the tag 0x17 is
 * the allocation group. */
extern "C" void *FUN_00820e90(size_t size, int tag);

/* The 0x68-byte object allocated by vfunc_63; only its ctor and debug
 * operator new(size, tag) are proven. The class operator new wraps the debug
 * operator new with the 0x17 tag so a normal new-expression emits the EH
 * state-0 frame. */
struct Session70 {
    Session70();                                    /* 0x007a8920 */
    static void *operator new(size_t size) { return FUN_00820e90(size, 0x17); }
    char m_pad[0x68];                               /* the 0x68-byte object */
};

class SteamSession {
 public:
    void *vptr;                 /* +0x00 primary vtable 0x00a18534 */
    char m_pad04[0x24];         /* +0x04 .. +0x27 */
    int m_field28;              /* +0x28 vfunc_08/10/11/12 */
    char m_pad2c[0x44];         /* +0x2c .. +0x6f */
    void *m_field70;            /* +0x70 vfunc_63 */
    char m_pad74[0xebc];        /* +0x74 .. +0xf2f */
    int m_f30;                  /* +0xf30 vfunc_22 */
    int m_f34;                  /* +0xf34 vfunc_22 */
    char m_pad38[4];            /* +0xf38 .. +0xf3b */
    int m_fieldf3c;             /* +0xf3c vfunc_25 */
    char m_padf40[0x50];        /* +0xf40 .. +0xf8f */
    void *m_f90;                /* +0xf90 vfunc_13: lobby manager (vtable slot 28 -> lobby id) */
    char m_padf94[4];           /* +0xf94 .. +0xf97 */
    bool m_f98;                 /* +0xf98 vfunc_13 gate */
    char m_padf99;              /* +0xf99 */
    bool m_f9a;                 /* +0xf9a vfunc_13 state byte */
    char m_padf9b;              /* +0xf9b */
    int m_f9c;                  /* +0xf9c vfunc_13 mode result */
    char m_padfa0[9];           /* +0xfa0 .. +0xfa8 */
    bool m_fa9;                 /* +0xfa9 vfunc_13 gate */

    void vfunc_01();
    void vfunc_03();
    int vfunc_07(int *arg1, int *arg2);
    int vfunc_08(int unused, int *fn);
    int vfunc_09(int unused, int *fn);
    int vfunc_10(int *fn);
    int vfunc_11(int *fn);
    int vfunc_12(int *fn);
    int vfunc_13(int unused1, int unused2, int mode, void (*cb)(int, int));
    int vfunc_17(int param_1, unsigned param_2, void (*param_3)(int, int));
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
    void vfunc_63();                             /* 0x00792f30 */
    void vfunc_63(int);                          /* 0x007930e0 (ret 4) */
    void vfunc_165(int);
};