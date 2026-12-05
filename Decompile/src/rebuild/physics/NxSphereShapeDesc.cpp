#include "rebuild/physics/NxSphereShapeDesc.h"

/* Resets the base shape and gives the sphere its default radius. */
void NxSphereShapeDesc::vfunc_01()
{
    NxShapeDesc::vfunc_01();
    m_field6c = 1.0f;
}

/* Validates the sphere radius through the helper. */
int NxSphereShapeDesc::vfunc_02()
{
    return FUN_00740a10() == 0;
}
