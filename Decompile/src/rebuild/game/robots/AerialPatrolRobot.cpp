/* Rebuilt unit: game/robots/AerialPatrolRobot.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void __stdcall FUN_0056abc0(int) {}
bool FUN_0056abd0() { return false; }

#include "rebuild/game/robots/AerialPatrolRobot.h"

void AerialPatrolRobot::vfunc_63(int state, float blend)
{
    if (state != m_state74) {
        if (m_owner->m_subBC) {
            m_state74 = state;
        } else {
            BaseSetState(state, blend);
        }
    }
}

void AerialPatrolRobot::vfunc_134()
{
    if (g_aerialNetManager->IsServer()) {
        vfunc_63(m_state74 == 0, 0.0f);
    }
}

void AerialPatrolRobot::vfunc_133()
{
    BaseVfunc133();
    if (!g_aerialNetManager->IsServer() && ((m_flags2ac >> 3) & 1)) {
        Helper56AA20();
    }
    m_flags2ac = 0;
}
void FUN_005607d0();
void FUN_0056a550() { FUN_005607d0(); }
