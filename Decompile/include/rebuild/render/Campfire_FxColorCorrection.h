#pragma once

#include "rebuild/game/IntegerProperty.h"

/* Campfire_FxColorCorrectionBase: the retail base class of the node.
 *
 * The destructor at 0x005bc110 stores two vptrs: the derived vtable
 * 0x009ec694 on entry and this base vtable 0x009eba28 after the members are
 * destroyed. 0x009eba28 is the RTTI primary vtable of Component
 * (??_7Component@@6B@). Only the virtual destructor is modelled here; the base
 * destructor is empty and inlined into the derived destructor.
 */
struct Campfire_FxColorCorrectionBase {
    virtual ~Campfire_FxColorCorrectionBase() {}
};

/* Object referenced by the node's +0x64 member. The destructor dereferences
 * it and tests bit 3 of the flag word at +0x3a8 (0x005bc110). */
struct Campfire_ColorCorrectionState {
    unsigned char m_unknown_000[0x3a8];       /* +0x000..+0x3a7 */
    int m_flags;                              /* +0x3a8 */
};

/* Color-correction manager reached through DAT_00af2418->+0x90. The retail
 * body is 0x005bc640, a thiscall member taking a 16-bit key and a value
 * pointer. */
struct Campfire_ColorCorrectionManager {
    void SetColorCorrection(unsigned short key, void *value);
};

/* Application singleton pointer (0x00af2418) and the manager slot at +0x90. */
struct Campfire_SpcApp {
    unsigned char m_unknown_000[0x90];        /* +0x000..+0x08f */
    Campfire_ColorCorrectionManager *m_pManager; /* +0x090 */
};

/* Retail globals referenced by the destructor (bound by relocation). */
extern "C" Campfire_SpcApp *DAT_00af2418;      /* 0x00af2418 */
extern "C" unsigned short g_campfire_colorKey;   /* 0x00b03278 */
extern "C" float g_campfire_defaultColor[4];     /* 0x00c0f1d0 */

/* Campfire_FxColorCorrection: Campfire color correction FX node.
 *
 * RTTI evidence: 16 vtable slots (0x009ec694).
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
 *   +0x064 pointer member, tested by the destructor at 0x005bc110
 */
class Campfire_FxColorCorrection : public Campfire_FxColorCorrectionBase {
public:
    virtual ~Campfire_FxColorCorrection();
    virtual void *vfunc_00(unsigned int flags);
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
    Campfire_ColorCorrectionState *m_pColorCorrection; /* +0x064 */
};
