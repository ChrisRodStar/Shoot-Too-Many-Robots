/* Rebuilt unit: online/SteamPlatformContent.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/steam/SteamPlatformContent.h"

extern "C" SPCApp *g_spcApp;            /* 0x00af2418 */
extern "C" SPCPathMgr *g_spcPathMgr;    /* 0x00c0eae0 */
extern "C" const char g_spcFmt1[];      /* 0x009cecf8 */
extern "C" const char g_spcFmt2[];      /* 0x00a193d8 */

SteamPlatformContent::~SteamPlatformContent() {}

void SteamPlatformContent::vfunc_01(SPCDelegate cb, int unused) {
    (void)unused;
    SPCString userDir;
    unsigned long long id = g_spcApp->m_steamId;
    if (id != 0) {
        userDir.Assign(SPCFormatU64(g_spcFmt1, id));
    } else {
        m_08.GetName();
    }
    SPCString fullPath = SPCCombinePath(g_spcPathMgr->GetSaveBase(), userDir, m_0c);
    EnsureDir(fullPath);
    SPCDiskSyncFile file(fullPath, 1, 0);
    if (file.IsOpen()) {
        bool ok = m_3c.Save(&file);
        if (ok) {
            cb.invoke(0, -1, -1);
        } else {
            cb.invoke(5, -1, -1);
        }
        return;
    }
    cb.invoke(8, -1, -1);
}

void SteamPlatformContent::vfunc_02(SPCDelegate cb) {
    SPCString userDir;
    unsigned long long id = g_spcApp->m_steamId;
    if (id != 0) {
        userDir.Assign(SPCFormatU64(g_spcFmt2, id));
    } else {
        m_08.GetName();
    }
    SPCString fullPath = SPCCombinePath(g_spcPathMgr->GetSaveBase(), userDir, m_0c);
    m_3c.clear();
    SPCScopedFile file(new (0x17) SPCDiskSyncFile(fullPath, 0, 0));
    if (!file->IsOpen()) {
        file.reset(new (0x17) SPCDiskSyncFile(fullPath, 0, 1));
    }
    if (file->IsOpen()) {
        bool ok = m_3c.Load(file.get());
        if (ok) {
            cb.invoke(0, -1, -1);
        } else {
            cb.invoke(5, -1, -1);
        }
        return;
    }
    cb.invoke(4, -1, -1);
}
