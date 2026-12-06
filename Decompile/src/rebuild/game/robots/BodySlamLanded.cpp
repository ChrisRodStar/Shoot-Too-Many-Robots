/* Rebuilt unit: game/robots/BodySlamLanded.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/BodySlamLanded.h"

/* BodySlamLanded state remains active. */
bool BodySlamLanded::vfunc_03(int param1)
{
    (void)param1;
    return true;
}

/* Sets timer from owner config and invokes owner landing callback. */
void BodySlamLanded::vfunc_02(int param1)
{
    (void)param1;
    m_timer = m_owner->m_config->field_854;
    m_owner->FUN_0048ca10();
}
