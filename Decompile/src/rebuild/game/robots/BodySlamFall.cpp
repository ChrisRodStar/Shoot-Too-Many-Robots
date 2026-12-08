/* Rebuilt unit: game/robots/BodySlamFall.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/BodySlamFall.h"

void BodySlamFall::vfunc_02(int)
{
    m_owner08->OnFallEnter();
}

bool BodySlamFall::vfunc_03(int)
{
    m_owner08->OnFallUpdate();
    return true;
}
