/* Rebuilt unit: game/GameInfo.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/GameInfo.h"

/* Marks the local client as kicked. */
void GameInfo::ClientKicked()
{
    m_field_24 = true;
}
