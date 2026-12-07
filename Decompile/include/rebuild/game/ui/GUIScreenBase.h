#pragma once

#include "rebuild/game/SomervilleGameApp.h"

/* GUIScreenBase: base class for Scaleform UI screens.
 *
 * RTTI evidence: 20 vtable slots.
 * Provenance:
 *   slot 1  vfunc_01  no-op taking 0 args
 *   slot 2  vfunc_02  no-op taking 0 args
 *   slot 5  vfunc_05  no-op taking 1 arg
 *   slot 6  vfunc_06  no-op taking 1 arg
 *   slot 7  vfunc_07  no-op taking 0 args
 *   slot 8  vfunc_08  no-op taking 3 args
 *   slot 9  vfunc_09  no-op taking 2 args
 */
class GUIScreenBase {
public:
    virtual ~GUIScreenBase();
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int param1);
    virtual void vfunc_06(int param1);
    virtual void vfunc_07();
    virtual void vfunc_08(int param1, int param2, int param3);
    virtual void vfunc_09(int param1, int param2);
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();

    AppString m_name; /* +0x04, destroyed by 0x008214a0 */
};
