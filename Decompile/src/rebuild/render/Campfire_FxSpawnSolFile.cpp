/* Rebuilt unit: render/Campfire_FxSpawnSolFile.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxSpawnSolFile.h"

#include <string.h>

/* Returns the FX node type name. */
const char *Campfire_FxSpawnSolFile::vfunc_01()
{
    return "SpawnSolFile";
}

/* Applies the spawn when the configured property name matches. */
bool Campfire_FxSpawnSolFile::vfunc_02(const char *name)
{
    if (strcmp(m_valueProperty.GetName(), name) == 0) {
        vfunc_14(0);
        return true;
    }
    return false;
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSpawnSolFile::vfunc_03(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSpawnSolFile::vfunc_04(int)
{
}

/* Validates the target and properties before applying the spawn. */
void Campfire_FxSpawnSolFile::vfunc_05()
{
    spawnSolFile();
    if (m_unknown_154 == 0) {
        return;
    }
    if (!m_unknown_08cProperty.IsSet()) {
        return;
    }
    if (!m_valueProperty.IsSet()) {
        return;
    }
    if (!m_unknown_064Property.IsSet()) {
        return;
    }
    if (m_unknown_064Property.GetInt(0) > 0xeu) {
        return;
    }
    applySpawn();
}

/* Spawns the configured Sol file. */
void Campfire_FxSpawnSolFile::vfunc_06()
{
    spawnSolFile();
}

/* Returns false taking 2 int arguments. */
bool Campfire_FxSpawnSolFile::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxSpawnSolFile::vfunc_08()
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSpawnSolFile::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSpawnSolFile::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSpawnSolFile::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSpawnSolFile::vfunc_12(int)
{
}

struct C005c1b80 { void FUN_005c1440(); void *vfunc_00(int flags); };
void *C005c1b80::vfunc_00(int flags) { FUN_005c1440(); if (flags & 1) ::operator delete(this); return this; }
