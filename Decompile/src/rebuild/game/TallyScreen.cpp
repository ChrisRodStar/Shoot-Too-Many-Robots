/* Rebuilt unit: game/TallyScreen.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/TallyScreen.h"

void TallyScreen::ClientLeaderboardFlushesComplete()
{
    if (m_sub310) {
        m_sub310->OnFlushesComplete();
    }
}

struct C004c6980 { void FUN_004c24c0(); void *vfunc_00(int flags); };
void *C004c6980::vfunc_00(int flags) { FUN_004c24c0(); if (flags & 1) ::operator delete(this); return this; }
