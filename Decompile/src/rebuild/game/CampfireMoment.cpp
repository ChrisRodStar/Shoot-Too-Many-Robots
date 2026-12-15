/* Rebuilt unit: game/CampfireMoment.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_00798c50() { return 149; }

#include "rebuild/game/CampfireMoment.h"

void CampfireMoment::ClientActivate()
{
    vfunc_16();
}

bool CampfireMoment::vfunc_15()
{
    if (g_cmNetManager->IsServer() && BaseCanActivate()) {
        return true;
    }
    return false;
}

struct C00586800 { void FUN_00583dd0(); void *vfunc_00(int flags); };
void *C00586800::vfunc_00(int flags) { FUN_00583dd0(); if (flags & 1) ::operator delete(this); return this; }
