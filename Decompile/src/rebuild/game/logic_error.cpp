/* Rebuilt unit: game/logic_error.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/logic_error.h"

/* Returns stored exception message string using SSO threshold 16. */
const char *logic_error::vfunc_01()
{
    if (m_res >= 16) {
        return m_bx.ptr;
    }
    return m_bx.buf;
}
