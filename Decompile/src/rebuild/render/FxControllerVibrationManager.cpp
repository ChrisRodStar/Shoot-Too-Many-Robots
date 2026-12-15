/* Rebuilt unit: render/FxControllerVibrationManager.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/FxControllerVibrationManager.h"

void FxControllerVibrationManager::vfunc_02()
{
    reinterpret_cast<ControllerVibrationManager *>(this)->vfunc_02();
    m_vector.erase(m_vector.begin, m_vector.end);
}

unsigned int FxControllerVibrationManager::vfunc_06()
{
    if (m_flag_5) {
        if (!DAT_00af2618->vfunc_08()) {
            return 1;
        }
    }
    return 0;
}

struct C0089be10 { void FUN_0089bc50(); void *vfunc_00(int flags); };
void *C0089be10::vfunc_00(int flags) { FUN_0089bc50(); if (flags & 1) ::operator delete(this); return this; }
