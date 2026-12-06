#pragma once

/* BodySlamLanded: robot behavior state after landing from a body slam.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  sets m_timer (+0x10) from m_owner->m_config->field_854, calls owner helper
 *   slot 3  vfunc_03  returns true, taking 1 arg
 */
struct BodySlamLandedConfig {
    char pad_00[0x854];
    float field_854; /* +0x854 */
};

struct BodySlamLandedOwner {
    char pad_00[0x320];
    BodySlamLandedConfig *m_config; /* +0x320 */

    void FUN_0048ca10();
};

class BodySlamLanded {
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int param1);
    virtual bool vfunc_03(int param1);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();

private:
    char pad_04[4];
    BodySlamLandedOwner *m_owner; /* +0x08 */
    char pad_0c[4];
    float m_timer;                /* +0x10 */
};
