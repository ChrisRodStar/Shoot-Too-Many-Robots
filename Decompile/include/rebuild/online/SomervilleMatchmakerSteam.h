#pragma once

#include "rebuild/online/SomervilleMatchmaker.h"

/* SomervilleMatchmakerSteam: the Steam matchmaker implementation.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI primary vtable, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x004012e0 vfunc_02   tail-calls this->vfunc_03 (slot 3)
 *   0x00401ed0 vfunc_01   vfunc_03(); FUN_00401390(1); FUN_00401d10()
 */

class SomervilleMatchmakerSteam : public SomervilleMatchmaker {
 public:
    virtual void vfunc_01(int unused);   /* slot 1 */
    virtual void vfunc_02();             /* slot 2 */
    virtual void vfunc_03();             /* slot 3 */
    virtual void vfunc_04();             /* slot 4 */

    /* Same-TU helpers reached through the receiver; bound by relocation. */
    void FUN_00401390(int a);
    void FUN_00401d10();
};
