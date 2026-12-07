#pragma once

#include "rebuild/game/IntegerProperty.h"

/* Campfire_FxAnimationController: Campfire animation controller FX node.
 *
 * RTTI evidence: 15 vtable slots.
 * Provenance:
 *   slot 1   vfunc_01  returns "AnimationController"
 *   slot 2   vfunc_02  returns false taking 1 int argument
 *   slot 4   vfunc_04  no-op taking 1 int argument
 *   slot 7   vfunc_07  returns false taking 2 int arguments
 *   slot 8   vfunc_08  no-op taking 0 arguments
 *   slot 9   vfunc_09  no-op taking 1 int argument
 *   slot 10  vfunc_10  no-op taking 1 int argument
 *   slot 11  vfunc_11  no-op taking 1 int argument
 *   slot 12  vfunc_12  no-op taking 1 int argument
 */
class Campfire_FxAnimationController {
public:
    virtual ~Campfire_FxAnimationController();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(int param1);
    virtual void vfunc_03(int param1);
    virtual void vfunc_04(int param1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int param1, int param2);
    virtual void vfunc_08();
    virtual void vfunc_09(int param1);
    virtual void vfunc_10(int param1);
    virtual void vfunc_11(int param1);
    virtual void vfunc_12(int param1);
    virtual void vfunc_13();
    virtual void vfunc_14();

    unsigned char m_unknown_004[0xd8];         /* +0x004..+0x0db */
    IntegerProperty m_property_dc;             /* +0x0dc */
};
