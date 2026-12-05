/* Rebuilt unit: physics/NxBoxShapeDesc.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/NxBoxShapeDesc.h"

void NxBoxShapeDesc::vfunc_01()
{
    setBaseDefaults();
    m_dimX = m_dimY = m_dimZ = 0.0f;
}

int NxBoxShapeDesc::vfunc_02()
{
    return checkValid() == 0;
}
