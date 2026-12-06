#pragma once

/* NxWheelShapeDesc: PhysX wheel shape descriptor.
 *
 * RTTI evidence: 4 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns checkValid() == 0
 */
class NxWheelShapeDesc {
public:
    virtual ~NxWheelShapeDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();
    virtual void vfunc_03();

    unsigned int checkValid();
};
