/* Rebuilt unit: render/Campfire_FxAnimationController.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxAnimationController.h"

extern "C" void __fastcall AnimationControllerUpdate(Campfire_FxAnimationController *self);

void Campfire_FxAnimationController::vfunc_03(int)
{
    if (m_property_dc.GetBool(false)) {
        AnimationControllerUpdate(this);
    }
}

/* Returns the FX node type name. */
const char *Campfire_FxAnimationController::vfunc_01()
{
    return "AnimationController";
}

/* Returns false taking 1 int argument. */
bool Campfire_FxAnimationController::vfunc_02(int)
{
    return false;
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxAnimationController::vfunc_04(int)
{
}

/* Returns false taking 2 int arguments. */
bool Campfire_FxAnimationController::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxAnimationController::vfunc_08()
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxAnimationController::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxAnimationController::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxAnimationController::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxAnimationController::vfunc_12(int)
{
}

struct C005bbef0 { void FUN_005bb680(); void *vfunc_00(int flags); };
void *C005bbef0::vfunc_00(int flags) { FUN_005bb680(); if (flags & 1) ::operator delete(this); return this; }
