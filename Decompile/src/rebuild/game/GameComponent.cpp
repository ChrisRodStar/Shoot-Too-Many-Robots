/* Rebuilt unit: game/GameComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/GameComponent.h"

GameComponent::~GameComponent()
{
}

/* Enables flag m_field_24 at +0x24. */
void GameComponent::vfunc_04()
{
    m_field_24 = true;
}

/* No-op virtual method taking 7 dword arguments. */
void GameComponent::vfunc_16(int, int, int, int, int, int, int)
{
}

/* Returns constant 0.1f. */
float GameComponent::vfunc_23()
{
    return 0.1f;
}
