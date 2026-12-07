/* Rebuilt unit: game/NutPickup.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/NutPickup.h"

/* cdecl helper in bank_0006: resolves a player handle to a player pointer.
 * Bound by the FUN_00485220 name from build/game/units.json. */
extern "C" void *__cdecl FUN_00485220(int index);

/* Thiscall callee reached through the m_field4 sub-object; the same body is
 * bound as PlayerCallees::FUN_00720900 in game/Player.cpp. */
class PlayerCallees {
public:
    void FUN_00720900();
};

extern "C" void __fastcall PickupVfunc07(void *self);

void NutPickup::vfunc_07()
{
    PickupVfunc07(this);
}

/* Returns constant 0xf. */
int NutPickup::vfunc_27(int)
{
    return 0xf;
}

void NutPickup::ClientSetTargetPlayer(int index)
{
    void *player = FUN_00485220(index);
    if (player) {
        this->FUN_00580f20(player);
        return;
    }
    ((PlayerCallees *)this->m_field4)->FUN_00720900();
}
