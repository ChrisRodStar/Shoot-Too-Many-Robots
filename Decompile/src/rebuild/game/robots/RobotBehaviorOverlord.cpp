/* Rebuilt unit: game/robots/RobotBehaviorOverlord.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_0054eec0() {}

#include "rebuild/game/robots/RobotBehaviorOverlord.h"

bool RobotBehaviorOverlord::vfunc_10(int)
{
    if (!m_robot6c->m_flagB8 && (m_bits1c & 7u) != 2) {
        return false;
    }
    return !m_flagB1;
}

void RobotBehaviorOverlord::vfunc_17(unsigned int val)
{
    if (g_overlordNetManager->IsServer()) {
        m_bits20 = m_bits1c;
        m_bits1c = val;
        vfunc_18();
    }
}

void RobotBehaviorOverlord::vfunc_19(float)
{
    if (!g_overlordNetManager->IsServer() && m_bits1c != m_bits20) {
        vfunc_18();
    }
}

bool RobotBehaviorOverlord::vfunc_41()
{
    if (!m_flagB0) {
        return true;
    }
    return (m_bits1c & 7u) == 1;
}

void RobotBehaviorOverlord::vfunc_49()
{
    BaseVfunc49();
    m_sub90.Trigger(0);
}

struct C0054fcd0 { void FUN_0054fb00(); void *vfunc_00(int flags); };
void *C0054fcd0::vfunc_00(int flags) { FUN_0054fb00(); if (flags & 1) ::operator delete(this); return this; }
void FUN_0055bea0();
void FUN_0054ee20() { FUN_0055bea0(); }
