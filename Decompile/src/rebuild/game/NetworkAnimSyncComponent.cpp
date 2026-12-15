/* Rebuilt unit: game/NetworkAnimSyncComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_007970d0() { return 101; }

#include "rebuild/game/NetworkAnimSyncComponent.h"

void NetworkAnimSyncComponent::ClientReceiveTimeUpdate(float t)
{
    vfunc_15(t);
}

void NetworkAnimSyncComponent::vfunc_16()
{
    if (m_owner->m_subBC) {
        m_owner->m_subBC->SetAnimTime(m_animTime2c);
    }
}

void NetworkAnimSyncComponent::vfunc_15(float t)
{
    m_syncTime28 = g_animTimeSource->m_time60 + t;
    int ping = g_animNetManager->GetPing(g_animNetManager->GetServerAddr());
    if (ping > 0) {
        m_syncTime28 += (float)(ping / 2000.0);
    }
}

struct C0059e3a0 { virtual ~C0059e3a0(); void FUN_00752ab0(); };
C0059e3a0::~C0059e3a0() { FUN_00752ab0(); }
