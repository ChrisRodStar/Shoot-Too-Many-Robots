/* Rebuilt unit: game/ProfilesInterface.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/ProfilesInterface.h"

ProfilesInterface::~ProfilesInterface()
{
    if (m_id != -1) {
        g_profileManager->Unregister(m_id);
    }
}
