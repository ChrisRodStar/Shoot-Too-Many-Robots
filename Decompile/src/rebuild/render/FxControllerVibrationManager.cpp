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
