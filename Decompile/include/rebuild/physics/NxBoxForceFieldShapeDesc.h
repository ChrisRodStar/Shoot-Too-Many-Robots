#pragma once

/* NxBoxForceFieldShapeDesc: PhysX box force-field shape descriptor.
 *
 * RTTI evidence: vtable 0x00a456f4 (3 slots).
 * Provenance:
 *   0x008a9190  slot 1  vfunc_01  initializes identity pose (+0x08..+0x34),
 *                                 zeroes userData/name (+0x38/+0x3c), and
 *                                 sets box dimensions (+0x40..+0x48) to 1.0f
 *   0x008c8190  slot 2  vfunc_02  returns checkValid (0x008c8130) == 0
 */
class NxBoxForceFieldShapeDesc {
public:
    virtual ~NxBoxForceFieldShapeDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid(); /* 0x008c8130 */

private:
    unsigned int m_type;       /* +0x04 */
    float m_m00, m_m01, m_m02; /* +0x08, +0x0c, +0x10 */
    float m_m10, m_m11, m_m12; /* +0x14, +0x18, +0x1c */
    float m_m20, m_m21, m_m22; /* +0x20, +0x24, +0x28 */
    float m_tx, m_ty, m_tz;    /* +0x2c, +0x30, +0x34 */
    void *m_userData;          /* +0x38 */
    const char *m_name;        /* +0x3c */
    float m_dimX;              /* +0x40 */
    float m_dimY;              /* +0x44 */
    float m_dimZ;              /* +0x48 */
};
