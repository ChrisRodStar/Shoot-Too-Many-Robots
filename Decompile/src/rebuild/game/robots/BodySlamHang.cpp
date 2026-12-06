/* Rebuilt unit: game/robots/BodySlamHang.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/BodySlamHang.h"

/* BodySlamHang state remains active. */
bool BodySlamHang::vfunc_03(int param1)
{
    (void)param1;
    return true;
}

/* Sets timer from owner config and invokes owner hang entry callback. */
void BodySlamHang::vfunc_02(int param1)
{
    (void)param1;
    m_timer = m_owner->m_config->field_840;
    m_owner->FUN_00484560();
}
