/* Rebuilt unit: game/settings/WeaponSettings.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/settings/WeaponSettings.h"

int WeaponSettings::vfunc_02()
{
    return m_field_210;
}

int WeaponSettings::vfunc_03()
{
    return m_field_200;
}

int WeaponSettings::vfunc_04()
{
    return m_field_204;
}

bool WeaponSettings::vfunc_05()
{
    return m_field_210 != 6;
}

char *WeaponSettings::vfunc_06()
{
    return m_text_244;
}

char *WeaponSettings::vfunc_07()
{
    return m_text_25c;
}

char *WeaponSettings::vfunc_08()
{
    return m_text_274;
}

char *WeaponSettings::vfunc_09()
{
    return m_text_280;
}

bool WeaponSettings::vfunc_10()
{
    return m_flag_581;
}

bool WeaponSettings::vfunc_11()
{
    return m_flag_582;
}

bool WeaponSettings::vfunc_12()
{
    return m_flag_583;
}

bool WeaponSettings::vfunc_13()
{
    return m_flag_584;
}

char *WeaponSettings::vfunc_14()
{
    return m_text_586;
}

int WeaponSettings::vfunc_15()
{
    return m_field_20c;
}

struct C005771a0 { void FUN_005749d0(); void *vfunc_00(int flags); };
void *C005771a0::vfunc_00(int flags) { FUN_005749d0(); if (flags & 1) ::operator delete(this); return this; }
