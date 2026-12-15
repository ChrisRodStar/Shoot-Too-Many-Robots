/* Rebuilt unit: game/RoomBossBaseComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/RoomBossBaseComponent.h"

/* No-op virtual method taking one int parameter. */
void RoomBossBaseComponent::vfunc_21(int)
{
}

void RoomBossBaseComponent::vfunc_31(bool value)
{
    field_29 = value;
}


struct C005c6220 { void FUN_005c5c40(); void *vfunc_00(int flags); };
void *C005c6220::vfunc_00(int flags) { FUN_005c5c40(); if (flags & 1) ::operator delete(this); return this; }
