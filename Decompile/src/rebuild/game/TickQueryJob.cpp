/* Rebuilt unit: game/TickQueryJob.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/TickQueryJob.h"

extern "C" void TickQueryCallback(int value);

int TickQueryJob::vfunc_01()
{
    TickQueryCallback(m_unknown_01c);
    return 4;
}

/* No-op virtual method. */
void TickQueryJob::vfunc_02()
{
}
