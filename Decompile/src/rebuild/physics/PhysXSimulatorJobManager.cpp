/* Rebuilt unit: physics/PhysXSimulatorJobManager.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/PhysXSimulatorJobManager.h"

void PhysXSimulatorJobManager::vfunc_02()
{
    for (int i = 0; i < 30; ++i) {
        m_jobs04[i].Reset();
    }
    m_activeCount504 = 0;
}
