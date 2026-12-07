/* Rebuilt unit: physics/NxTriangleMeshShapeDesc.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/NxTriangleMeshShapeDesc.h"

void NxTriangleMeshShapeDesc::vfunc_01()
{
    NxShapeDesc::vfunc_01();
    m_field6c = 0;
    m_field70 = 0;
    m_field74 = 0;
}

int NxTriangleMeshShapeDesc::vfunc_02()
{
    int r = (m_field6c == 0) ? 1 : (FUN_0073d720() * 3);
    return r == 0;
}
