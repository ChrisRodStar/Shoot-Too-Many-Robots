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
 */

class CommerceManager {
 public:
    void *vptr;                 /* +0x00 */
    char m_pad04[0x30];         /* +0x04 .. +0x33 */
    char m_34;                  /* +0x34 vfunc_18 */
    char m_pad35[3];            /* +0x35 .. +0x37 */
    int m_38;                   /* +0x38 vfunc_17 */

    int *vfunc_04(int idx);
    bool vfunc_09(int, int, int, int, int, int, int, int);
    int vfunc_17();
    char vfunc_18();
};