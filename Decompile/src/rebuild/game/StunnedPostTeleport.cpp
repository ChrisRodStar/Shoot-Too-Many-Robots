/* Rebuilt unit: game/StunnedPostTeleport.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/StunnedPostTeleport.h"

bool StunnedPostTeleport::vfunc_03(int)
{
    if (m_owner->m_field5d != 0) {
        m_owner->m_field140 = 1;
    }
    return true;
}
