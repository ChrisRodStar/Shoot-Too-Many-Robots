/* Rebuilt unit: game/logic_error.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/logic_error.h"

logic_error::~logic_error() {}

/* Returns the stored exception message. */
const char *logic_error::vfunc_01()
{
    return m_message.c_str();
}
