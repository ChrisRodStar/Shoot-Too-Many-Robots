/* Rebuilt unit: game/MovementState.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/MovementState.h"

/* Stores the source pointer and caches its value field at offset 0x18. */
void MovementState::vfunc_05(MovementStateSource *source)
{
    m_source = source;
    m_value = source->value;
}
