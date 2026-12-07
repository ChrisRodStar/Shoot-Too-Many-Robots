/* Rebuilt unit: physics/NxDistanceJointDesc.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/NxDistanceJointDesc.h"

/* Resets the base joint and clears the distance-specific settings. */
void NxDistanceJointDesc::vfunc_01()
{
    NxJointDesc::vfunc_01();
    m_maxDistance = 0.0f;
    m_minDistance = 0.0f;
    m_spring = 0.0f;
    m_damper = 0.0f;
    m_distance = 0.0f;
    m_flags = 0;
}

/* Returns checkValid() == 0. */
int NxDistanceJointDesc::vfunc_02()
{
    return checkValid() == 0;
}
