/* Rebuilt unit: render/FxScreenShake.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/FxScreenShake.h"

const char *FxScreenShake::vfunc_01()
{
    return "ScreenShake";
}

bool FxScreenShake::vfunc_02(int)
{
    return false;
}

void FxScreenShake::vfunc_03(int)
{
}

void FxScreenShake::vfunc_04(int)
{
}

void FxScreenShake::vfunc_05()
{
    m_flag_b5 = true;
}

void FxScreenShake::vfunc_06()
{
    m_flag_b5 = false;
}

bool FxScreenShake::vfunc_07(int, int)
{
    return false;
}

void FxScreenShake::vfunc_08()
{
}

void FxScreenShake::vfunc_09(unsigned char value)
{
    m_value_b4 = value;
}

void FxScreenShake::vfunc_10(int)
{
}

void FxScreenShake::vfunc_11(int)
{
}

void FxScreenShake::vfunc_12(int)
{
}

bool FxScreenShake::vfunc_13()
{
    return m_flag_b5;
}

struct C0089c8a0 { void FUN_0089c6b0(); void *vfunc_00(int flags); };
void *C0089c8a0::vfunc_00(int flags) { FUN_0089c6b0(); if (flags & 1) ::operator delete(this); return this; }
