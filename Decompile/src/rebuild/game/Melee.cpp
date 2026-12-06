/* Rebuilt unit: game/Melee.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/Melee.h"

/* No-op slot taking one argument. */
void Melee::vfunc_02(int param1)
{
    (void)param1;
}

/* Melee state remains active. */
bool Melee::vfunc_03(int param1)
{
    (void)param1;
    return true;
}

/* Queries target melee offset from subsystem, or falls back to zero vector when owner flag is set. */
MeleeVec3 *Melee::vfunc_06(MeleeVec3 *out, int param2, int param3)
{
    (void)param2;
    (void)param3;
    if (m_owner->field_5d != 0) {
        out->x = g_meleeZeroVec.x;
        out->y = g_meleeZeroVec.y;
        out->z = g_meleeZeroVec.z;
        return out;
    }

    g_meleeEngine->m_subsystem->FUN_007329c0()->slot_03(out);
    return out;
}
