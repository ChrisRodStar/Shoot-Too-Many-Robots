/* Rebuilt unit: game/RPGItem.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/RPGItem.h"

int RPGItem::vfunc_02()
{
    return m_field_008;
}

int RPGItem::vfunc_03()
{
    return m_field_018;
}

int RPGItem::vfunc_04()
{
    return m_field_01c;
}

bool RPGItem::vfunc_05()
{
    return m_field_008 != 6;
}

int *RPGItem::vfunc_06()
{
    return &m_field_0e0;
}

int *RPGItem::vfunc_07()
{
    return &m_field_0f8;
}

int *RPGItem::vfunc_08()
{
    return &m_field_110;
}

int *RPGItem::vfunc_09()
{
    return &m_field_11c;
}

bool RPGItem::vfunc_10()
{
    return m_flag_198;
}

bool RPGItem::vfunc_11()
{
    return m_flag_199;
}

bool RPGItem::vfunc_12()
{
    return m_flag_19a;
}

bool RPGItem::vfunc_13()
{
    return m_flag_19b;
}

int *RPGItem::vfunc_14()
{
    return &m_field_0c4;
}

int RPGItem::vfunc_15()
{
    return m_field_19c;
}

int *RPGItem::vfunc_16()
{
    return &m_field_00c;
}

struct C0047eeb0 { void FUN_004eae10(); void *vfunc_00(int flags); };
void *C0047eeb0::vfunc_00(int flags) { FUN_004eae10(); if (flags & 1) ::operator delete(this); return this; }
