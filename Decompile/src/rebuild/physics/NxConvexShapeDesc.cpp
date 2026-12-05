#include "rebuild/physics/NxConvexShapeDesc.h"

/* Resets the base shape and clears the convex-specific fields. */
void NxConvexShapeDesc::vfunc_01()
{
    NxShapeDesc::vfunc_01();
    m_field6c = 0;
    m_field70 = 0;
}
