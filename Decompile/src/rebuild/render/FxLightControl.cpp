/* Rebuilt unit: render/FxLightControl.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_0089ca70() { return 10741288; }
bool __stdcall FUN_0089ca80(int) { return false; }
void __stdcall FUN_0089ca90(int) {}
bool __stdcall FUN_0089cab0(int, int) { return false; }
void FUN_0089cac0() {}
void __stdcall FUN_0089cae0(int) {}
void __stdcall FUN_0089caf0(int) {}
void __stdcall FUN_0089cb00(int) {}
struct S_0089ce90 { unsigned char p[101]; unsigned char v; unsigned char get(); };
unsigned char S_0089ce90::get() { return v; }

struct S_0089caa0 { unsigned char p[101]; unsigned char v; void set(); };
void S_0089caa0::set() { v = 1; }
struct S_0089cad0 { unsigned char p[100]; unsigned char v; void set(unsigned char x); };
void S_0089cad0::set(unsigned char x) { v = x; }

#include "rebuild/render/FxLightControl.h"

void FxLightControl::vfunc_06()
{
    m_flag65 = 0;
    UpdateLight();
}

struct C0089cea0 { void FUN_0089cdf0(); void *vfunc_00(int flags); };
void *C0089cea0::vfunc_00(int flags) { FUN_0089cdf0(); if (flags & 1) ::operator delete(this); return this; }
