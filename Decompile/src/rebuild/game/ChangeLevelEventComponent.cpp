/* Rebuilt unit: game/ChangeLevelEventComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/ChangeLevelEventComponent.h"

extern "C" float g_changeLevelTime;
extern "C" void __fastcall RoomBossCoordinatorVfunc15(ChangeLevelEventComponent *self);

/* Scalar deleting destructor: run the object destructor, then free the
 * allocation when the low bit of the flags byte is set. */
ChangeLevelEventComponent *ChangeLevelEventComponent::vfunc_00(unsigned char flags)
{
    this->~ChangeLevelEventComponent();
    if (flags & 1)
        ::operator delete(this);
    return this;
}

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
