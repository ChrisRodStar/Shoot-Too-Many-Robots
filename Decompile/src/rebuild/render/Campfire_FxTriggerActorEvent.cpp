/* Rebuilt unit: render/Campfire_FxTriggerActorEvent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxTriggerActorEvent.h"

extern "C" void __fastcall CampfireTriggerActorActivate(void *self);

void Campfire_FxTriggerActorEvent::ClientActivate()
{
    CampfireTriggerActorActivate(this);
}

/* Returns the FX node type name. */
const char *Campfire_FxTriggerActorEvent::vfunc_01()
{
    return "TriggerActorEvent";
}

/* Returns false taking 1 int argument. */
bool Campfire_FxTriggerActorEvent::vfunc_02(int)
{
    return false;
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxTriggerActorEvent::vfunc_03(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxTriggerActorEvent::vfunc_04(int)
{
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxTriggerActorEvent::vfunc_06()
{
}

/* Returns false taking 2 int arguments. */
bool Campfire_FxTriggerActorEvent::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxTriggerActorEvent::vfunc_08()
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxTriggerActorEvent::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxTriggerActorEvent::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxTriggerActorEvent::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxTriggerActorEvent::vfunc_12(int)
{
}

struct C005b49e0 { void FUN_005b4640(); void *vfunc_00(int flags); };
void *C005b49e0::vfunc_00(int flags) { FUN_005b4640(); if (flags & 1) ::operator delete(this); return this; }
