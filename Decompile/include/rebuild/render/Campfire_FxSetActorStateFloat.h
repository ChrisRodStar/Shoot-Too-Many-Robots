#pragma once

#include "rebuild/game/IntegerProperty.h"

/* Campfire_FxSetActorStateFloat: Campfire FX node that sets a float actor state.
 *
 * RTTI evidence: 0x009ed06c (19 vtable slots).
 * Provenance:
 *   slot 1   vfunc_01  returns "SetActorStateFloat"
 *   slot 15  vfunc_15  resolves the state from the node properties
 *   slot 16  vfunc_16  forwards the pending state through a target vtable
 *   slot 17  vfunc_17  resets the state to 3 and clears the pending value
 *   slot 18  vfunc_18  reports whether the state is at most 2
 *
 * Layout evidence:
 *   +0x08c IntegerProperty read by vfunc_15
 *   +0x0bc pending byte checked by vfunc_15
 *   +0x0c0 state word in vfunc_15/vfunc_16/vfunc_17/vfunc_18
 *   +0x0c4 IntegerProperty read by vfunc_15
 *   +0x0ec pending float in vfunc_15/vfunc_16/vfunc_17
 */
class Campfire_FxSetActorStateFloat {
public:
    virtual ~Campfire_FxSetActorStateFloat();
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
    virtual void vfunc_15(int *param1);
    virtual void vfunc_16(int *param1);
    virtual void vfunc_17();
    virtual bool vfunc_18();

    unsigned char m_unknown_004[0x88];         /* +0x004..+0x08b */
    IntegerProperty m_unknown_08cProperty;     /* +0x08c */
    unsigned char m_unknown_0b4[0x08];         /* +0x0b4..+0x0bb */
    bool m_unknown_0bc;                        /* +0x0bc */
    int m_state;                               /* +0x0c0 */
    IntegerProperty m_unknown_0c4Property;     /* +0x0c4 */
    float m_pending;                           /* +0x0ec */
};
