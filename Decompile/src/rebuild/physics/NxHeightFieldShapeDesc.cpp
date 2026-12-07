/* Rebuilt unit: physics/NxHeightFieldShapeDesc.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/NxHeightFieldShapeDesc.h"

/* Resets the base shape and clears the height-field settings. */
void NxHeightFieldShapeDesc::vfunc_01()
{
    NxShapeDesc::vfunc_01();
    m_heightScale = 1.0f;
    m_rowScale = 1.0f;
    m_columnScale = 1.0f;
    m_heightField = 0;
    m_materialIndex = 0;
    m_holeMaterial = 0;
    m_meshFlags = 0;
}

/* Returns checkValid() == 0. */
int NxHeightFieldShapeDesc::vfunc_02()
{
    return checkValid() == 0;
}
