/* Rebuilt unit: game/ChangeLevelEventComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/ChangeLevelEventComponent.h"

extern "C" float g_changeLevelTime;
extern "C" void __fastcall RoomBossCoordinatorVfunc15(ChangeLevelEventComponent *self);

void ChangeLevelEventComponent::vfunc_08()
{
    field_25 = true;
}

void ChangeLevelEventComponent::vfunc_15()
{
    RoomBossCoordinatorVfunc15(this);
}

/* Copies float at +0x58 into +0x5c and records current global timer at +0x60. */
void ChangeLevelEventComponent::vfunc_16()
{
    field_5c = field_58;
    field_60 = g_changeLevelTime;
}
