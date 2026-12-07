#pragma once

#include "rebuild/game/IntegerProperty.h"

/* Campfire_FxCameraController: Campfire camera controller FX node.
 *
 * RTTI evidence: 16 vtable slots.
 * Provenance:
 *   slot 1   vfunc_01  returns "CameraController"
 *   slot 4   vfunc_04  no-op taking 1 int argument
 *   slot 7   vfunc_07  returns false taking 2 int arguments
 *   slot 9   vfunc_09  no-op taking 1 int argument
 *   slot 10  vfunc_10  no-op taking 1 int argument
 *   slot 11  vfunc_11  no-op taking 1 int argument
 *   slot 12  vfunc_12  no-op taking 1 int argument
 *   slot 15  vfunc_15  returns bool field at offset +0x278
 */
class Campfire_FxCameraController {
public:
    virtual ~Campfire_FxCameraController();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(const char *name);
    virtual void vfunc_03();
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
    virtual bool vfunc_15();

    unsigned char pad_004[0x10];                /* +0x004..+0x013 */
    IntegerProperty m_unknown_014Property;      /* +0x014 */
    IntegerProperty m_unknown_03cProperty;      /* +0x03c */
    IntegerProperty m_unknown_064Property;      /* +0x064 */
    IntegerProperty m_unknown_08cProperty;      /* +0x08c */
    IntegerProperty m_unknown_0b4Property;      /* +0x0b4 */
    unsigned char pad_0dc[0x104 - 0x0dc];       /* +0x0dc..+0x103 */
    IntegerProperty m_unknown_104Property;      /* +0x104 */
    IntegerProperty m_unknown_12cProperty;      /* +0x12c */
    IntegerProperty m_unknown_154Property;      /* +0x154 */
    IntegerProperty m_unknown_17cProperty;      /* +0x17c */
    IntegerProperty m_unknown_1a4Property;      /* +0x1a4 */
    unsigned char pad_1cc[0x278 - 0x1cc];       /* +0x1cc..+0x277 */
    bool m_flag_278;                            /* +0x278 */
};
