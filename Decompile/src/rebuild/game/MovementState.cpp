/* Rebuilt unit: game/MovementState.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/MovementState.h"

extern "C" float g_moveX;
extern "C" float g_moveY;
extern "C" float g_moveZ;

MovementState::~MovementState() {}

MovementVec3 MovementState::vfunc_06(int, int)
{
    MovementVec3 result;
    result.x = g_moveX;
    result.y = g_moveY;
    result.z = g_moveZ;
    return result;
}

/* Stores the source pointer and caches its value field at offset 0x18. */
void MovementState::vfunc_05(MovementStateSource *source)
{
    m_source = source;
    m_value = source->value;
}
