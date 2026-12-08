/* Rebuilt unit: game/DispatcherBasic.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/DispatcherBasic.h"

void DispatcherBasic::vfunc_01()
{
    DestroyDispatcher(this);
}

void DispatcherBasic::vfunc_03(const DispatcherMsg* msg)
{
    m_owner->m_sub10->Dispatch(msg->m_field4, msg->m_field0, msg->m_field2, msg->m_field8, msg->m_field6);
}

void* DispatcherBasic::vfunc_06(const DispatcherKey* key)
{
    return g_dispatchTableB[key->m_idx4];
}

void* DispatcherBasic::vfunc_07(int idx)
{
    return g_dispatchTableA[idx];
}
