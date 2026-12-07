/* Rebuilt unit: game/RoomBossTurretComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/RoomBossTurretComponent.h"

RoomBossTurretComponent::~RoomBossTurretComponent()
{
}

extern "C" void __fastcall RoomBossBaseVfunc07(void *self);
struct TurretCheckObj {
    char m_pad[4];
};
extern "C" TurretCheckObj *g_turretCheckObj;              /* 0x00af27a0 */
extern "C" bool __fastcall TurretCheck(TurretCheckObj *obj);
struct TurretAction {
    void Act(int mode);
};

struct TurretBaseFlag {
    void Set(bool value);
};

struct TurretStep {
    void Step(int mode);
};

void RoomBossTurretComponent::vfunc_07()
{
    RoomBossBaseVfunc07(this);
}

void RoomBossTurretComponent::vfunc_28()
{
    if (TurretCheck(g_turretCheckObj)) {
        reinterpret_cast<TurretAction *>(this)->Act(0);
    }
}

void RoomBossTurretComponent::vfunc_31(bool value)
{
    reinterpret_cast<TurretBaseFlag *>(this)->Set(value);
    if (!value) {
        reinterpret_cast<TurretStep *>(this)->Step(0);
        vfunc_33();
    }
}

/* No-op virtual method taking one int parameter. */
void RoomBossTurretComponent::vfunc_27(int)
{
}
