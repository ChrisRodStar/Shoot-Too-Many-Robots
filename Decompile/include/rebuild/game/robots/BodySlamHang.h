#pragma once

/* BodySlamHang: robot behavior state while hanging during a body slam.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  sets m_timer (+0x10) from m_owner->m_config->field_840, calls owner helper
 *   slot 3  vfunc_03  returns true, taking 1 arg
 */
struct BodySlamHangConfig {
    char pad_00[0x840];
    float field_840; /* +0x840 */
};

struct BodySlamHangOwner {
    char pad_00[0x320];
    BodySlamHangConfig *m_config; /* +0x320 */

    void FUN_00484560();
};

class BodySlamHang {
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
    BodySlamHangOwner *m_owner; /* +0x08 */
    char pad_0c[4];
    float m_timer;              /* +0x10 */
};
