#pragma once

/* NxD6JointDesc: PhysX 6-DOF joint descriptor.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns checkValid() == 0
 */
class NxD6JointDesc {
public:
    virtual ~NxD6JointDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid();
};
