/* Rebuilt unit: game/SomervilleKdTreeSceneManager.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/SomervilleKdTreeSceneManager.h"

void SomervilleKdTreeSceneManager::vfunc_10()
{
    if (vfunc_13()) {
        m_block198 = g_kdTreeCamMgr->m_cam14->m_block110;
        m_sub178.SetFlag(1);
    }
}

bool SomervilleKdTreeSceneManager::vfunc_13()
{
    if (!m_flag208) {
        KdVec3 v = g_kdTreeApp->m_sub14->vfunc_12();
        m_val1f8 = v.x;
        m_val200 = v.z;
    }
    return true;
}
void FUN_007432f0();
void FUN_00581ae0() { FUN_007432f0(); }
