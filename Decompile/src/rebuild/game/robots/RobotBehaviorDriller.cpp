/* Rebuilt unit: game/robots/RobotBehaviorDriller.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_0054a470() {}
void FUN_0054a4d0() {}
void FUN_0054a4e0() {}

#include "rebuild/game/robots/RobotBehaviorDriller.h"

void RobotBehaviorDriller::vfunc_09(DrillerVec3& vec, float dt)
{
    BaseVfunc09(vec, dt);
    DrillerVec3 extra = m_robot74->GetExtra();
    vec.x += extra.x;
    vec.y += extra.y;
    vec.z += extra.z;
}

void RobotBehaviorDriller::vfunc_07(float dt)
{
    BaseVfunc07(dt);
    if (g_drillerNetManager->IsServer()) {
        ServerUpdate(dt);
    } else {
        vfunc_19(dt);
    }
    UpdateA(dt);
    UpdateB(dt);
}

void RobotBehaviorDriller::vfunc_02(unsigned short propId)
{
    if (propId == g_drillerPropId && !m_flag148) {
        DrillerOwner* owner = m_robot74->m_owner;
        DrillerVec3 dir = m_robot74->GetDir(0);
        DrillerVec3 pos = owner->GetPos();
        m_sub480.Trigger(pos, dir);
        m_sub460.Trigger(0);
    }
}

struct C0054ee00 { void FUN_0054d830(); void *vfunc_00(int flags); };
void *C0054ee00::vfunc_00(int flags) { FUN_0054d830(); if (flags & 1) ::operator delete(this); return this; }
