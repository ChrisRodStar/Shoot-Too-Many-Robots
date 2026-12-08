/* Rebuilt unit: game/OnlineComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/OnlineComponent.h"

void OnlineComponent::vfunc_01()
{
    Helper730110();
}

void OnlineComponent::vfunc_12(unsigned short propId)
{
    if (propId == g_onlinePropA && m_flag61) {
        m_flag63 = 1;
        m_flag1d4 = 1;
    } else if (propId == g_onlinePropB && m_flag60) {
        m_owner04->SetData(m_data28);
    }
}
