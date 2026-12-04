/* Rebuilt unit: online/SteamCommerceManager.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/steam/SteamCommerceManager.h"

extern "C" __declspec(dllimport) SteamAppsIface *__cdecl SteamApps();

SteamCommerceManager::~SteamCommerceManager() {}

bool SteamCommerceManager::vfunc_05(SCMDelegate cb, CMVec24 *items, int unused) {
    (void)unused;
    m_list->clear();
    for (CMKey *it = items->first; it != items->last; ++it) {
        if (SteamApps()->BIsDlcInstalled(it->d[0])) {
            m_list->push_back(*it);
        }
    }
    cb.invoke(SCMCbArg());
    return true;
}

bool SteamCommerceManager::vfunc_07(int a, int b) {
    (void)a; (void)b;
    return false;
}

bool SteamCommerceManager::vfunc_08(int a, int b, int c, int d, int e, int f, int g, int h, int i) {
    (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h; (void)i;
    return false;
}

bool SteamCommerceManager::vfunc_13(int a, int b, int c, int d, int e, int f, int g, int h, int i) {
    (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h; (void)i;
    return false;
}

bool SteamCommerceManager::vfunc_14(int a, int b, int c, int d, int e, int f, int g, int h, int i) {
    (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h; (void)i;
    return false;
}
