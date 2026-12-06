#pragma once

/* NxCapsuleForceFieldShapeDesc: PhysX capsule force-field shape descriptor.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns checkValid() == 0
 */
class NxCapsuleForceFieldShapeDesc {
public:
    virtual ~NxCapsuleForceFieldShapeDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid();

private:
    unsigned int m_type;       /* +0x04 */
    float m_m00, m_m01, m_m02; /* +0x08, +0x0c, +0x10 */
    float m_m10, m_m11, m_m12; /* +0x14, +0x18, +0x1c */
    float m_m20, m_m21, m_m22; /* +0x20, +0x24, +0x28 */
    float m_tx, m_ty, m_tz;    /* +0x2c, +0x30, +0x34 */
    void *m_userData;          /* +0x38 */
    const char *m_name;        /* +0x3c */
};
