#pragma once

/* BrownTown: a robot that plays the role of a town.
 *
 * Reconstructed from the retail image (MSVC 2008, x86-32); there is no PDB,
 * so every offset below is witnessed by the body named next to it.
 *
 * Inheritance. RTTI gives two BrownTown vtables, 0x009e4304 (134 slots) and
 * 0x009e42b4 (19 slots); the class hierarchy array gives Character, Component,
 * GameComponent, ICampfireActor and Robot as bases. The deleting destructor
 * 0x0055cfe0 stores 0x009e4304 at +0x00 and 0x009e42b4 at +0x104, so the
 * primary Robot subobject begins at +0x00 (its own vptr) and the
 * ICampfireActor vptr is at +0x104. Robot's data layout is not reconstructed
 * yet, so 0x000..0x113 stays opaque here; BrownTown's own fields start at
 * +0x114.
 *
 * Provenance, one line per proving body:
 *   +0x114 void*          vfunc_44 (0x00560c10) returns it advanced by 0x1cc;
 *                          vfunc_132 (0x005612b0) reads a float at +0x25c;
 *                          vfunc_95 (0x00561060) adds a vector at +0x780;
 *                          vfunc_117 (0x00560c90) copies a vector at +0x1d8.
 *   +0x118 unsigned char  vfunc_104 (0x0055d300) returns it; vfunc_118
 *                          (0x00560090) fills it from the owner's +0x6c.
 *   +0x178 void*          vfunc_01..vfunc_07 dispatch through slots 0x54/0x5c.
 *   +0x1a0 int            vfunc_12 (0x00560960) reads it; vfunc_13
 *                          (0x00560970) writes it.
 *   +0x1a4 bool           vfunc_07 (0x005608e0) clears it; vfunc_09 sets it.
 *   +0x268 float          vfunc_116 (0x0055d310) tests 0 < it; vfunc_131
 *                          (0x00562230) subtracts from it, floored at zero.
 *   +0x26c bool           vfunc_84 (0x00561220) tests it, as does vfunc_39.
 *   +0x27c void*          vfunc_75 dispatches slot 0xa4; vfunc_84 reads +0x14.
 *   +0x280 void*          vfunc_105 (0x005610e0) dispatches slot 0x20.
 *   +0x2a8 bool           vfunc_65/66/68/69 gate a delegated call on it.
 *   +0x2d0 float          vfunc_77 (0x0055d360) returns it.
 *   +0x334 int            vfunc_32 (0x0055c1e0) compares it with 3.
 *
 * The functions below are virtual overrides in the retail vtable. They are
 * declared non-virtual deliberately: this unit only reproduces bodies, and no
 * vtable is meant to be emitted from it.
 *
 * The delegated callees are declared as members so the call is a real
 * thiscall; they are defined by other units and bound to their retail
 * addresses by the registry entry's relocations.
 */
class BrownTown {
 public:
    unsigned char m_robot[0x114];

    /* +0x114 */ void *m_114;
    /* +0x118 */ unsigned char m_118;
    /* +0x119 */ unsigned char m_pad_119[0x178 - 0x119];
    /* +0x178 */ void *m_178;
    /* +0x17c */ unsigned char m_pad_17c[0x1a0 - 0x17c];
    /* +0x1a0 */ int m_1a0;
    /* +0x1a4 */ bool m_1a4;
    /* +0x1a5 */ unsigned char m_pad_1a5[0x268 - 0x1a5];
    /* +0x268 */ float m_268;
    /* +0x26c */ bool m_26c;
    /* +0x26d */ unsigned char m_pad_26d[0x27c - 0x26d];
    /* +0x27c */ void *m_27c;
    /* +0x280 */ void *m_280;
    /* +0x284 */ unsigned char m_pad_284[0x2a8 - 0x284];
    /* +0x2a8 */ bool m_2a8;
    /* +0x2a9 */ unsigned char m_pad_2a9[0x2d0 - 0x2a9];
    /* +0x2d0 */ float m_2d0;
    /* +0x2d4 */ unsigned char m_pad_2d4[0x334 - 0x2d4];
    /* +0x334 */ int m_334;

    unsigned char vfunc_104();
    float vfunc_77();
    int vfunc_12();
    void vfunc_13(int value);
    int vfunc_116();
    int vfunc_53(char first, char second);
    void vfunc_115(int value);
    void vfunc_127(int a, int b, int c, int d, int e, int f);
    void vfunc_32(int value);
    void vfunc_131(float amount);

    /* vfunc_65/66/68/69 delegate to Player and are not reconstructed yet:
       MSVC 2008 turns the direct return into a tail jump, while the retail
       bodies use call + ret 8. See work/dev/scratch/worker-4/.
    */

    /* Delegated base implementations (defined by Robot.cpp / Player.cpp). */
    void Robot_vfunc_32(int value);
};
