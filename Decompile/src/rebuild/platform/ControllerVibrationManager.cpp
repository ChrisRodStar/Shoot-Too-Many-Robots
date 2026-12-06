/* Rebuilt unit: platform/ControllerVibrationManager.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/platform/ControllerVibrationManager.h"

/* Enables controller vibration output. */
void ControllerVibrationManager::vfunc_01()
{
    m_enabled = true;
}

/* Disables controller vibration output. */
void ControllerVibrationManager::vfunc_02()
{
    m_enabled = false;
}

/* Clears controller motor rumble pair to zero. */
void ControllerVibrationManager::vfunc_03(int param1, float *out)
{
    (void)param1;
    out[0] = 0.0f;
    out[1] = 0.0f;
}
