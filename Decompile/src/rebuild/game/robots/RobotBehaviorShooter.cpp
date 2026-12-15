/* Rebuilt unit: game/robots/RobotBehaviorShooter.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/RobotBehaviorShooter.h"
#include "rebuild/game/robots/RobotBehaviorCharger.h"

struct ShooterApp {
    char pad_0000[0x2bc];
    unsigned char field_2bc;
};

extern "C" ShooterApp *g_brownTownApp;

/* No-op virtual method taking 7 dword arguments. */
void RobotBehaviorShooter::vfunc_05(int, int, int, int, int, int, int)
{
}

void RobotBehaviorShooter::vfunc_09(int a, float b)
{
    sub_0052b740(a, b);
    sub_0052c040(b);
}

void RobotBehaviorShooter::vfunc_11()
{
    sub_0055b410();
    vfunc_17(0);
    m_fieldA4->sub_0055ebc0(0);
}

void RobotBehaviorShooter::vfunc_13()
{
    m_fieldA4->sub_0055ebc0(0);
    if (m_field4->byte_b8 == 0) {
        m_field70 = 0.0f;
        vfunc_17(0);
    }
}

void RobotBehaviorShooter::vfunc_54(int)
{
    if (g_brownTownApp->field_2bc != 0) {
        return;
    }
    if (!g_chargerFlow->IsIdle()) {
        return;
    }
    typedef void (__thiscall *VFn)(RobotBehaviorShooterField4 *, int);
    ((VFn)m_field4->m_vtable[0xc0 / 4])(m_field4, 0);
}


void RobotBehaviorShooter::vfunc_40(int value)
{
    m_fieldA8 = value;
}

struct C0052c380 { void FUN_0052b9e0(); void *vfunc_00(int flags); };
void *C0052c380::vfunc_00(int flags) { FUN_0052b9e0(); if (flags & 1) ::operator delete(this); return this; }
