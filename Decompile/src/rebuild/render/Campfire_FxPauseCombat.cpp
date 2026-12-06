/* Rebuilt unit: render/Campfire_FxPauseCombat.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxPauseCombat.h"
#include "rebuild/game/BrownTown.h"

/* Returns the FX node type name. */
const char *Campfire_FxPauseCombat::vfunc_01()
{
    return "PauseCombat";
}

/* Returns true taking 1 int argument. */
bool Campfire_FxPauseCombat::vfunc_02(int)
{
    return true;
}

/* Applies the paused state when this node is active. */
void Campfire_FxPauseCombat::vfunc_03(int)
{
    if (m_paused)
        g_brownTownApp->m_combatPaused = true;
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxPauseCombat::vfunc_04(int)
{
}

/* Pauses combat. */
void Campfire_FxPauseCombat::vfunc_05()
{
    m_paused = true;
    g_brownTownApp->m_combatPaused = true;
}

/* Resumes combat. */
void Campfire_FxPauseCombat::vfunc_06()
{
    m_paused = false;
    g_brownTownApp->m_combatPaused = false;
}

/* Returns false taking 2 int arguments. */
bool Campfire_FxPauseCombat::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxPauseCombat::vfunc_08()
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxPauseCombat::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxPauseCombat::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxPauseCombat::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxPauseCombat::vfunc_12(int)
{
}
