/* Rebuilt unit: game/WorldWeaponComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/WorldWeaponComponent.h"

/* No-op virtual method. */
void WorldWeaponComponent::vfunc_02()
{
}


bool WorldWeaponComponent::vfunc_01()
{
    return true;
}

void WorldWeaponComponent::vfunc_06()
{
}

bool WorldWeaponComponent::vfunc_07()
{
    return true;
}

void WorldWeaponComponent::vfunc_09()
{
}

struct S_005afd90 { unsigned char p[216]; int v; int get(); };
int S_005afd90::get() { return v; }

static bool IsWorldWeaponHandleValid(unsigned int h)
{
    if (h == (unsigned int)-1)
        return false;
    unsigned int idx = (unsigned short)h;
    if (idx >= 0xffffu)
        return false;
    if (!g_worldWeaponHandleTable[idx].ptr)
        return false;
    return ((h >> 16) & 0x7fff) == g_worldWeaponHandleTable[idx].gen;
}

WorldWeaponTarget* WorldWeaponSecondary::vfunc_12()
{
    if (IsWorldWeaponHandleValid(m_handle)) {
        return (WorldWeaponTarget*)((WorldWeaponResolved*)g_worldWeaponHandleTable[m_handle & 0xffff].ptr)->ResolveTarget();
    }
    return 0;
}

void WorldWeaponComponent::vfunc_04()
{
    m_flag24 = 1;
    if (IsWorldWeaponHandleValid(m_secondary.m_handle)) {
        m_secondary.vfunc_12()->OnDetach(&m_secondary);
    }
}

struct C005afbd0 { void FUN_005af6d0(); void *vfunc_00(int flags); };
void *C005afbd0::vfunc_00(int flags) { FUN_005af6d0(); if (flags & 1) ::operator delete(this); return this; }
