/* Rebuilt unit: game/ui/GUIScreenModal.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/ui/GUIScreenModal.h"

/* No-op virtual method taking 2 int arguments. */
void GUIScreenModal::vfunc_21(int, int)
{
}


bool GUIScreenModal::vfunc_10()
{
    return m_flag_020;
}

bool GUIScreenModal::vfunc_11()
{
    return m_flag_021;
}

int GUIScreenModal::vfunc_20()
{
    return m_value_040;
}


int *GUIScreenModal::vfunc_22(int *out)
{
    *out = m_value_060;
    return out;
}

void GUIScreenModal::vfunc_24(int value)
{
    m_value_09c = value;
}


int *GUIScreenModal::vfunc_25(int *out)
{
    *out = m_value_09c;
    return out;
}

struct C0044c110 { void FUN_0044b750(); void *vfunc_00(int flags); };
void *C0044c110::vfunc_00(int flags) { FUN_0044b750(); if (flags & 1) ::operator delete(this); return this; }
