#pragma once

#include "rebuild/game/IntegerProperty.h"

/* Campfire_FxSpawnRobot: Campfire spawn-robot script/FX action.
 *
 * RTTI evidence: 15-slot primary vtable (plus 2-slot secondary vtable).
 * Provenance:
 *   slot 3  vfunc_03  no-op taking 1 int parameter
 */
class Campfire_FxSpawnRobot {
public:
    virtual ~Campfire_FxSpawnRobot();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(const char *param1);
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

    unsigned char m_unknown_004[0x64];         /* +0x004..+0x067 */
    IntegerProperty m_property_068;            /* +0x068..+0x08f */
    unsigned char m_unknown_090[0x1c4];        /* +0x090..+0x253 */
    int m_unknown_254;                         /* +0x254 */
};
