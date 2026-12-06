#pragma once

#include "rebuild/game/IntegerProperty.h"

/* The target interface reached through the pointer passed to vfunc_15 and
 * vfunc_16. Only the two virtual slots used by this unit are known: +0x40
 * receives an int state and +0x44 receives an int state plus a float value.
 * The intervening slots are named reserved because nothing in the retail
 * image identifies them.
 */
class FxActorStateTarget {
public:
    virtual void reserved_00();
    virtual void reserved_01();
    virtual void reserved_02();
    virtual void reserved_03();
    virtual void reserved_04();
    virtual void reserved_05();
    virtual void reserved_06();
    virtual void reserved_07();
    virtual void reserved_08();
    virtual void reserved_09();
    virtual void reserved_10();
    virtual void reserved_11();
    virtual void reserved_12();
    virtual void reserved_13();
    virtual void reserved_14();
    virtual void reserved_15();
    virtual float setState(int state);                    /* +0x040 */
    virtual void setStateFloat(int state, float value);   /* +0x044 */
};

/* Campfire_FxSetActorStateFloat: Campfire FX node that sets a float actor state.
 *
 * RTTI evidence: 0x009ed06c (19 vtable slots).
 * Provenance:
 *   slot 0   vfunc_00  scalar deleting destructor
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
    virtual void *vfunc_00(unsigned char flags);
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
    virtual void vfunc_15(FxActorStateTarget *target);
    virtual void vfunc_16(FxActorStateTarget *target);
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
