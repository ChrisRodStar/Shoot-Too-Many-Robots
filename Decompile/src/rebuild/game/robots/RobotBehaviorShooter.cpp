/* Rebuilt unit: game/robots/RobotBehaviorShooter.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/RobotBehaviorShooter.h"

/* No-op virtual method taking 7 dword arguments. */
void RobotBehaviorShooter::vfunc_05(int, int, int, int, int, int, int)
{
}

void RobotBehaviorShooter::vfunc_09(int a, float b)
{
    sub_0052b740(a, b);
    sub_0052c040(b);
}

void RobotBehaviorShooter::vfunc_13()
{
    m_fieldA4->sub_0055ebc0(0);
    if (m_field4->byte_b8 == 0) {
        m_field70 = 0.0f;
        vfunc_17(0);
    }
}
