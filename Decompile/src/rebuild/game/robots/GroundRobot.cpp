/* Rebuilt unit: game/robots/GroundRobot.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_005604b0 { unsigned char p[1020]; unsigned char v; unsigned char get(); };
unsigned char S_005604b0::get() { return v; }

#include "rebuild/game/robots/GroundRobot.h"

void GroundRobot::vfunc_32(GroundRobotDamageInfo* info)
{
    BaseOnDamage(info);
    if (!m_flagB8 && info->m_amount14 > 0.0f) {
        vfunc_68(m_id352, m_id354);
    }
}

unsigned int GroundRobot::vfunc_82()
{
    unsigned int flags = BaseGetFlags();
    if (vfunc_124() || !m_flag5d || m_flag34e || (m_obj27c && m_obj27c->vfunc_22())) {
        flags &= ~0x20u;
    }
    return flags & ~0x04000000u;
}

struct C005604c0 { void FUN_00560420(); void *vfunc_00(int flags); };
void *C005604c0::vfunc_00(int flags) { FUN_00560420(); if (flags & 1) ::operator delete(this); return this; }
