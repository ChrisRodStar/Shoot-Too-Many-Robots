/* Rebuilt unit: game/HealthPickup.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/HealthPickup.h"

void HealthPickup::vfunc_26(HealthPickupTarget* target)
{
    if (!m_collected24) {
        if (g_healthNetManager->IsServer()) {
            target->Heal(0);
        }
        BaseOnPickup(target);
    }
}
