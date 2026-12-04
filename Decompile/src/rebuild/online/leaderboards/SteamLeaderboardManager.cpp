/* Rebuilt unit: online/SteamLeaderboardManager.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/leaderboards/SteamLeaderboardManager.h"

void SteamLeaderboardManager::vfunc_01(int unused) {
    (void)unused;
    if (!m_vec.empty()) {
        if (!m_byte108) {
            if (FindLeaderboard(m_vec.front().boardId)) {
                m_byte108 = true;
            }
        } else if (m_byte10a && !m_byte109) {
            LBScoreData d = m_vec.front();
            UploadScore(d);
        }
    } else if (m_d8 < 0xffffffffu && m_byte10a && !m_byte10b) {
        DownloadScores();
    }
}

bool SteamLeaderboardManager::vfunc_05(LBIntVec *ids, LBUserRef user, LBStats *stats) {
    if (LBIsOffline())
        return false;
    if (!user.IsValid())
        return false;
    for (unsigned int i = 0; i < ids->size(); ++i) {
        vfunc_06_virt((*ids)[i], user, stats);
    }
    return true;
}

bool SteamLeaderboardManager::vfunc_07() {
    return true;
}

bool SteamLeaderboardManager::vfunc_08() {
    LBVec *p = &m_vec;
    if (p->m_end != (void *)p || m_byte108) return true;
    return false;
}

SteamLeaderboardManager *SteamLeaderboardManager::vfunc_00(char flags) {
    this->SteamLeaderboardManager::~SteamLeaderboardManager();
    if (flags & 1)
        operator delete(this);
    return this;
}

int SteamLeaderboardManager::vfunc_03(LBDownloadOptions options) {
    if (!options.user.IsValid())
        return 4;
    if (vfunc_08())
        return 2;
    if (!FindLeaderboard(options.board))
        return 4;
    bool &pending = m_byte108;
    pending = true;
    m_d8 = options.board;
    m_downloadUser = options.user.m_val;
    m_downloadStart = options.start;
    m_downloadEnd = options.end;
    m_downloadFlags = options.flags;
    return 0;
}
