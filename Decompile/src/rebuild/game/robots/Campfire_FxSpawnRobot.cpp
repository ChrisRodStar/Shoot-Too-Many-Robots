/* Rebuilt unit: game/robots/Campfire_FxSpawnRobot.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/Campfire_FxSpawnRobot.h"

#include <string.h>

/* No-op virtual method taking one int parameter. */
void Campfire_FxSpawnRobot::vfunc_03(int)
{
}

/* Returns the FX node type name. */
const char *Campfire_FxSpawnRobot::vfunc_01()
{
    return "SpawnRobot";
}

/* No-op virtual method taking one int parameter. */
void Campfire_FxSpawnRobot::vfunc_04(int)
{
}

/* Returns false taking two int parameters. */
bool Campfire_FxSpawnRobot::vfunc_07(int, int)
{
    return false;
}

bool Campfire_FxSpawnRobot::vfunc_02(const char *name)
{
    if (strcmp(m_property_068.GetName(), name) == 0) {
        m_unknown_254 = 0xc;
        if (m_property_068.IsSet()) {
            m_unknown_254 = m_property_068.GetInt(0);
            return true;
        }
    }
    return false;
}

void Campfire_FxSpawnRobot::vfunc_08()
{
    m_unknown_254 = 0xc;
    if (m_property_068.IsSet()) {
        m_unknown_254 = m_property_068.GetInt(0);
    }
}

void Campfire_FxSpawnRobot::vfunc_06()
{
}

void Campfire_FxSpawnRobot::vfunc_09(int)
{
}

void Campfire_FxSpawnRobot::vfunc_10(int)
{
}

void Campfire_FxSpawnRobot::vfunc_11(int)
{
}

void Campfire_FxSpawnRobot::vfunc_12(int)
{
}

struct C005b65b0 { void FUN_005b51b0(); void *vfunc_00(int flags); };
void *C005b65b0::vfunc_00(int flags) { FUN_005b51b0(); if (flags & 1) ::operator delete(this); return this; }
