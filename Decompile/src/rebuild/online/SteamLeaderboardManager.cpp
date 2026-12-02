/* Rebuilt unit: online/SteamLeaderboardManager.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/SteamLeaderboardManager.h"

bool SteamLeaderboardManager::vfunc_07() {
    return true;
}

bool SteamLeaderboardManager::vfunc_08() {
    LBVec *p = &m_vec;
    if (p->m_end != (void *)p || m_byte108) return true;
    return false;
}
