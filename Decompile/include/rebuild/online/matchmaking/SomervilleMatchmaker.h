#pragma once

/* SomervilleMatchmaker: the abstract matchmaker interface.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI primary vtable, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x00401290 vfunc_00   scalar deleting destructor (sets vtable, deletes)
 */

class SomervilleMatchmaker {
 public:
    virtual ~SomervilleMatchmaker() {}
    SomervilleMatchmaker *vfunc_00(char flags);
};
