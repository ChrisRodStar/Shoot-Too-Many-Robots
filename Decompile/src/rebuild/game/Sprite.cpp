/* Rebuilt unit: game/Sprite.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/Sprite.h"

struct S_00752990 { unsigned char p[4]; unsigned char v; unsigned char get(); };
unsigned char S_00752990::get() { return v; }

bool Sprite::vfunc_07(SpriteBounds& out)
{
    out.f0 = m_bounds48.f0;
    out.f1 = m_bounds48.f1;
    out.f2 = m_bounds48.f2;
    out.f3 = m_bounds48.f3;
    out.f4 = m_bounds48.f4;
    out.f5 = m_bounds48.f5;
    return true;
}

struct C00752a40 { void FUN_00752230(); void *vfunc_00(int flags); };
void *C00752a40::vfunc_00(int flags) { FUN_00752230(); if (flags & 1) ::operator delete(this); return this; }
