#pragma once

/* NxHeightFieldShapeDesc: PhysX height-field shape descriptor.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns checkValid() == 0
 */
class NxHeightFieldShapeDesc {
public:
    virtual ~NxHeightFieldShapeDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid();
};
