/* Rebuilt unit: physics/PhysXActorComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/PhysXActorComponent.h"

extern "C" int checkComponentLimit(void *self, int limit);
extern "C" void __fastcall PhysXActorComponentInit(void *self);

void PhysXActorComponent::vfunc_01()
{
    PhysXActorComponentInit(this);
}

/* Checks component limit against 0xfa. */
int PhysXActorComponent::vfunc_03()
{
    return checkComponentLimit(this, 0xfa);
}
