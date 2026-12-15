/* Rebuilt unit: render/FxControllerVibration.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/FxControllerVibration.h"

const char *FxControllerVibration::vfunc_01()
{
    return "ControllerVibration";
}

bool FxControllerVibration::vfunc_02(int)
{
    return false;
}

void FxControllerVibration::vfunc_03(int)
{
}

void FxControllerVibration::vfunc_04(int)
{
}

void FxControllerVibration::vfunc_05()
{
    m_flag_6c = true;
}

void FxControllerVibration::vfunc_06()
{
    m_flag_6c = false;
}

bool FxControllerVibration::vfunc_07(int, int)
{
    return false;
}

void FxControllerVibration::vfunc_08()
{
}

void FxControllerVibration::vfunc_09(unsigned char value)
{
    m_value_64 = value;
}

void FxControllerVibration::vfunc_10(int)
{
}

void FxControllerVibration::vfunc_11(int)
{
}

void FxControllerVibration::vfunc_12(int)
{
}

bool FxControllerVibration::vfunc_13()
{
    return m_flag_6c;
}

struct C008a1b00 { void FUN_008a1820(); void *vfunc_00(int flags); };
void *C008a1b00::vfunc_00(int flags) { FUN_008a1820(); if (flags & 1) ::operator delete(this); return this; }
