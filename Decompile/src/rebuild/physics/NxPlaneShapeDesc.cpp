/* Rebuilt unit: physics/NxPlaneShapeDesc.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/NxPlaneShapeDesc.h"

void NxPlaneShapeDesc::vfunc_01()
{
    NxShapeDesc::vfunc_01();
    m_field6c = 0.0f;
    m_field70 = 1.0f;
    m_field74 = 0.0f;
    m_field78 = 0.0f;
}

int NxPlaneShapeDesc::vfunc_02()
{
    return FUN_00740960() == 0;
}
