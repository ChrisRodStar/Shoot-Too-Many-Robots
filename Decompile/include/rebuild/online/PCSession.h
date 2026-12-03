#pragma once

/* PCSession: the PC session backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Members proven by (address, access)
 *   0x008fa580 vfunc_13   returns m_28
 */

class PCSession {
 public:
    ~PCSession();
    PCSession *vfunc_00(char flags);
    void *vptr;                 /* +0x00 */
    char m_pad04[0x24];         /* +0x04 .. +0x27 */
    int m_28;                   /* +0x28 vfunc_13 */
    char m_pad2c[0x44];
    void *m_commerce;           /* +0x70 vfunc_63 */

    void vfunc_63();
    int vfunc_13(int, int, int, int);
};