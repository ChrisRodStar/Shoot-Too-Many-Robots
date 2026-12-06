#pragma once

/* NxEffectorDesc: PhysX effector descriptor base.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 1  vfunc_01  zeroes m_userData (+0x08) and m_name (+0x0c)
 */
class NxEffectorDesc {
public:
    virtual ~NxEffectorDesc();
    virtual void vfunc_01();
    virtual void vfunc_02();

private:
    unsigned int m_type; /* +0x04 */
    void *m_userData;    /* +0x08 */
    const char *m_name;  /* +0x0c */
};
