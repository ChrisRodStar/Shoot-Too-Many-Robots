/* Rebuilt unit: game/AnimationComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/AnimationComponent.h"

extern "C" void __fastcall AnimationComponentUpdate(AnimationComponent *self);

void AnimationComponent::vfunc_01()
{
    AnimationComponentUpdate(this);
}

/* No-op virtual method taking one int parameter. */
void AnimationComponent::vfunc_06(int)
{
}

struct C00750810 { void FUN_0074f0b0(); void *vfunc_00(int flags); };
void *C00750810::vfunc_00(int flags) { FUN_0074f0b0(); if (flags & 1) ::operator delete(this); return this; }
