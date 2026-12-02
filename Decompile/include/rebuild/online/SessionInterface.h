#pragma once

/* SessionInterface: the abstract session backend (Seoul Engine GSession).
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtable, one line per proving function. `m_fieldXX` means the
 * offset is proven but the meaning is not yet; rename when a body shows it.
 *
 * RTTI evidence
 *   0x00a00ecc  64-slot SessionInterface primary vtable
 *
 * Members proven by (address, access)
 *   0x00610330 vfunc_48   returns m_f30
 *   0x007266e0 vfunc_18   returns m_f28
 *   0x007266f0 vfunc_02   m_f2d = m_f2d & arg; m_f34 on change
 *   0x00728130 vfunc_28   returns m_f70
 *   0x00728160 vfunc_55   returns m_f2c
 *   0x007a2930 vfunc_01   returns m_f2d
 *   0x00727260 vfunc_47   tail-calls FUN_00726940 after FUN_007271a0
 *   0x00727270 vfunc_44   tail-calls FUN_00726940 after FUN_007271a0
 *   0x00727280 vfunc_45   tail-calls FUN_00726940 after FUN_007271a0
 */

class SessionInterface {
 public:
    void *vptr;                 /* +0x00 primary vtable 0x00a00ecc */
    char m_pad04[0x24];         /* +0x04 .. +0x27 */
    int m_f28;                  /* +0x28 vfunc_18 */
    char m_f2c;                 /* +0x2c vfunc_55 */
    char m_f2d;                 /* +0x2d vfunc_01/02 */
    char m_pad2e[2];            /* +0x2e .. +0x2f */
    int m_f30;                  /* +0x30 vfunc_48 */
    int m_f34;                  /* +0x34 vfunc_02 */
    char m_pad38[0x38];         /* +0x38 .. +0x6f */
    int m_f70;                  /* +0x70 vfunc_28 */

    ~SessionInterface();
    SessionInterface *vfunc_00(char flags);
    char vfunc_01();
    char vfunc_02(char mask);
    int vfunc_18(int, int);
    int vfunc_28();
    bool vfunc_31(int, int);
    void vfunc_44();
    void vfunc_45();
    void vfunc_47();
    int vfunc_48();
    void vfunc_54(int, int, int, int, int);
    char vfunc_55();
    float vfunc_56(int, int);
    bool vfunc_57(int arg);
};