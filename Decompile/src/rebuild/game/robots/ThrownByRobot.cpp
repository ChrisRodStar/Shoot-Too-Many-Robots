/* Rebuilt unit: game/robots/ThrownByRobot.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/ThrownByRobot.h"

void ThrownByRobot::vfunc_02(int param1)
{
    (void)param1;
}

bool ThrownByRobot::vfunc_03(int param1)
{
    (void)param1;
    return true;
}

void *ThrownByRobot::vfunc_06(void *out, int param2, int param3)
{
    (void)param2;
    (void)param3;
    ThrownByRobotQueryResult *result =
        g_thrownByRobotEngine->m_subsystem->FUN_007329c0();
    result->slot_03(out);
    return out;
}
