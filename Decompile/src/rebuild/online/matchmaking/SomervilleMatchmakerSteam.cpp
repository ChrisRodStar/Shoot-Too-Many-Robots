/* Rebuilt unit: online/SomervilleMatchmakerSteam.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/matchmaking/SomervilleMatchmakerSteam.h"

SomervilleMatchmakerSteam::~SomervilleMatchmakerSteam() {
    vfunc_03();
}

void SomervilleMatchmakerSteam::vfunc_02() {
    vfunc_03();
}

void SomervilleMatchmakerSteam::vfunc_01(int unused) {
    (void)unused;
    vfunc_03();
    FUN_00401390(1);
    FUN_00401d10();
}

SomervilleMatchmakerSteam *SomervilleMatchmakerSteam::vfunc_00(char flags) {
    this->SomervilleMatchmakerSteam::~SomervilleMatchmakerSteam();
    if (flags & 1)
        operator delete(this);
    return this;
}

void SomervilleMatchmakerSteam::vfunc_03() {
    FUN_00401390(0);
    if (m_pendingSearch.IsActive())
        m_pendingSearch.Cancel();
    m_results.clear();
    m_searchDelay = -1.0f;
    m_searchResult = 0;
}
