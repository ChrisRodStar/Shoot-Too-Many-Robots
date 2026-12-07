/* Rebuilt unit: physics/NxCapsuleShapeDesc.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/NxCapsuleShapeDesc.h"

void NxCapsuleShapeDesc::vfunc_01()
{
    NxShapeDesc::vfunc_01();
    m_field6c = 1.0f;
    m_field70 = 1.0f;
    m_field74 = 0;
}

int NxCapsuleShapeDesc::vfunc_02()
{
    return FUN_00740860() == 0;
}
