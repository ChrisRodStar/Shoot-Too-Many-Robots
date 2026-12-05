#pragma once

#include "rebuild/physics/NxSphereShapeDesc.h"

/* NxConvexShapeDesc: a convex shape description.
 *
 * RTTI evidence
 *   0x00a024c0  NxConvexShapeDesc vtable; slot 1 is
 *               NxConvexShapeDesc::vfunc_01 at 0x0073d840.
 *
 * Proven body
 *   0x0073d840 vfunc_01  calls NxShapeDesc::vfunc_01, then clears the
 *               fields at this+0x6c and this+0x70.
 */
class NxConvexShapeDesc : public NxShapeDesc {
public:
    virtual void vfunc_01();

private:
    int m_field6c;
    int m_field70;
};
