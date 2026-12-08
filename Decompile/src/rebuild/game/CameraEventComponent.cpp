/* Rebuilt unit: game/CameraEventComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/CameraEventComponent.h"

void CameraEventComponent::vfunc_08()
{
    BaseVfunc08();
}

bool CameraEventComponent::vfunc_15()
{
    return BaseVfunc15();
}

void CameraEventComponent::vfunc_16()
{
    CameraEventMgr* mgr = g_camEventApp->m_camMgr308;
    if (m_flag5d) {
        mgr->PopCamera(m_camData40);
    } else {
        mgr->PushCamera(m_camData40, m_blend58, 0);
        if (m_flag5c) {
            mgr->LockCamera(m_camData40, m_blend58);
        }
    }
}
