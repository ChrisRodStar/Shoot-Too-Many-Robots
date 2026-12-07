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
