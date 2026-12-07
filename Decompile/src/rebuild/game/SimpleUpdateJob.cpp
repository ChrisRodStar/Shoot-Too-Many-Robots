/* Rebuilt unit: game/SimpleUpdateJob.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/SimpleUpdateJob.h"

/* No-op virtual method. */
void SimpleUpdateJob::vfunc_02()
{
}

int SimpleUpdateJob::vfunc_01()
{
    float value = m_field_024;
    if (m_callback(m_field_020, value)) {
        return 4;
    }
    return m_field_008;
}
