/* Rebuilt unit: game/OnFire.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/OnFire.h"

void OnFire::vfunc_02(int)
{
    m_owner08->ResetFire();
    m_owner08->m_state140 = 0;
    m_timer14 = m_duration10;
}

bool OnFire::vfunc_03(int)
{
    if (m_owner08->m_flag5d) {
        m_owner08->m_state140 = 1;
    }
    return true;
}
