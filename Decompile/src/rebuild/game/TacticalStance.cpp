/* Rebuilt unit: game/TacticalStance.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/TacticalStance.h"

void TacticalStance::vfunc_02(int)
{
    m_owner->EnterStance();
}

bool TacticalStance::vfunc_03(int)
{
    m_owner->ExitStance();
    return true;
}
