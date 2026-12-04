/* Rebuilt unit: online/SteamAchievementManager.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/steam/SteamAchievementManager.h"

extern "C" __declspec(dllimport) SAMUserStatsIface *__cdecl SteamUserStats();

bool SteamAchievementManager::vfunc_02(int unused) {
    (void)unused;
    return false;
}

void SteamAchievementManager::vfunc_03() {
    base_vfunc_03();
    if (SteamUserStats()) {
        if (!m_byte2c)
            m_byte2c = SteamUserStats()->RequestCurrentStats();
        if (m_byte2d && m_byte2e) {
            {
                SAMVisitor03 visitor;
                m_container->forEach(&visitor);
            }
            m_byte2e = !SteamUserStats()->StoreStats();
        }
    }
}

void SteamAchievementManager::vfunc_04() {
    m_byte2e = true;
}

void SteamAchievementManager::vfunc_05() {
    if (m_byte2d) {
        SAMVisitor05 visitor;
        m_container->forEach(&visitor);
    }
}

bool SteamAchievementManager::vfunc_07(SAMAchievementVec *list) {
    if (SteamUserStats()) {
        for (unsigned int i = 0; i < (unsigned int)(list->last - list->first); ++i) {
            SAMString name = list->first[i].ach->GetName();
            SteamUserStats()->SetAchievement(name.c_str());
        }
        m_byte2e = true;
    }
    return true;
}

SteamAchievementManager *SteamAchievementManager::vfunc_00(char flags) {
    this->SteamAchievementManager::~SteamAchievementManager();
    if (flags & 1)
        operator delete(this);
    return this;
}
