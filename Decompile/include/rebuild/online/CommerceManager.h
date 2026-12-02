#pragma once

/* CommerceManager: the commerce backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Members proven by (address, access)
 *   0x00722e90 vfunc_04   base = *(this+4); returns base[idx*3]
 *   0x007237a0 vfunc_09   returns false
 *   0x007237b0 vfunc_17   returns m_38
 *   0x007237c0 vfunc_18   returns m_34
 *   0x00722ee0 vfunc_12   m_sub.method(&a1) != m_sub.m_field04
 *
 * Members (offsets relative to this; the vptr occupies +0x00).
 *   +0x04 .. +0x27  padding
 *   +0x28 .. +0x2f  m_sub (record; method 0x00723320, m_field04 at +0x2c)
 *   +0x30 .. +0x33  padding
 *   +0x34           m_34
 *   +0x38           m_38
 */

/* The 8-byte subobject at +0x28; only m_field04 (+0x04) and method are used. */
struct CMSub {
    int m_field00;          /* +0x00 */
    int m_field04;          /* +0x04 */
    int method(int *arg);   /* 0x00723320 */
};

class CommerceManager {
 public:
    void *vptr;                 /* +0x00 */
    char m_pad04[0x24];         /* +0x04 .. +0x27 */
    CMSub m_sub;                /* +0x28 .. +0x2f */
    char m_pad30[4];            /* +0x30 .. +0x33 */
    char m_34;                  /* +0x34 vfunc_18 */
    char m_pad35[3];            /* +0x35 .. +0x37 */
    int m_38;                   /* +0x38 vfunc_17 */

    int *vfunc_04(int idx);
    bool vfunc_09(int, int, int, int, int, int, int, int);
    int vfunc_17();
    char vfunc_18();
    bool vfunc_12(int, int, int, int, int, int);
};
