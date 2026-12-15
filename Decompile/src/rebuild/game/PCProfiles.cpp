/* Rebuilt unit: game/PCProfiles.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/PCProfiles.h"

bool __stdcall FUN_008fab40(int, int) { return false; }
bool __stdcall FUN_008fab60(int) { return false; }
bool __stdcall FUN_008fab70(int, int) { return false; }

int PCProfiles::vfunc_06(int)
{
    return 1;
}

bool PCProfiles::vfunc_19(unsigned __int64* out, int)
{
    *out = 0;
    return true;
}

bool PCProfiles::vfunc_45(int, int, PCProfileId* id)
{
    return id->Check(id->val);
}

struct C008fb020 { void FUN_008fad80(); void *vfunc_00(int flags); };
void *C008fb020::vfunc_00(int flags) { FUN_008fad80(); if (flags & 1) ::operator delete(this); return this; }
