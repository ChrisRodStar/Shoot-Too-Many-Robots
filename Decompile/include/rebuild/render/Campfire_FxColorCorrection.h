#pragma once

#include "rebuild/game/IntegerProperty.h"

/* Campfire_FxColorCorrection: Campfire color correction FX node.
 *
 * RTTI evidence: 16 vtable slots.
 * Provenance:
 *   slot 1   vfunc_01  returns "ColorCorrection"
 *   slot 2   vfunc_02  compares the node's property names; sets the color
 *                      correction when the name matches
 *   slot 3   vfunc_03  calls applyColorCorrection() taking 1 int argument
 *   slot 4   vfunc_04  no-op taking 1 int argument
 *   slot 5   vfunc_05  tail-calls updateColorCorrection()
 *   slot 6   vfunc_06  no-op taking 0 arguments
 *   slot 7   vfunc_07  returns false taking 2 int arguments
 *   slot 8   vfunc_08  no-op taking 0 arguments
 *   slot 9   vfunc_09  no-op taking 1 int argument
 *   slot 10  vfunc_10  no-op taking 1 int argument
 *   slot 11  vfunc_11  no-op taking 1 int argument
 *   slot 12  vfunc_12  no-op taking 1 int argument
 *
 * Layout evidence:
 *   +0x014 IntegerProperty, destroyed by 0x0078cdf0 in the destructor
 *   +0x03c IntegerProperty, destroyed by 0x0078cdf0 in the destructor
 */
class Campfire_FxColorCorrection {
public:
    virtual ~Campfire_FxColorCorrection();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(const char *name);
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
    virtual void vfunc_15();

    void applyColorCorrection();
    void updateColorCorrection();

    unsigned char m_unknown_004[0x10];         /* +0x004..+0x013 */
    IntegerProperty m_nameProperty;            /* +0x014 */
    IntegerProperty m_valueProperty;           /* +0x03c */
};
