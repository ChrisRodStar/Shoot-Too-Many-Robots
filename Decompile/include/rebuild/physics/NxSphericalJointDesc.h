#pragma once

/* NxSphericalJointDesc: PhysX spherical joint descriptor.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns checkValid() == 0
 */
class NxSphericalJointDesc {
public:
    virtual ~NxSphericalJointDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid();
};
