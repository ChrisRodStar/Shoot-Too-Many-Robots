/* Rebuilt unit: game/Handleable.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/Handleable.h"

Handleable::~Handleable()
{
    g_handleManager->ReleaseHandle(m_handle);
}
