/* Rebuilt unit: game/SaveGameSlot.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/SaveGameSlot.h"

extern "C" const unsigned char g_saveGameSlotKey[32];

SaveGameSlot::~SaveGameSlot() {}

/* Returns 0. */
int SaveGameSlot::vfunc_02()
{
    return 0;
}

/* Returns constant 0x12. */
int SaveGameSlot::vfunc_03()
{
    return 0x12;
}

/* Returns constant 0x12. */
int SaveGameSlot::vfunc_04()
{
    return 0x12;
}

/* Returns the 32-byte save-slot key. */
const unsigned char *SaveGameSlot::vfunc_05(unsigned int *size)
{
    *size = 0x20;
    return g_saveGameSlotKey;
}

/* Accepts a size up to 0x10000. */
int SaveGameSlot::vfunc_06(unsigned long long size)
{
    return size <= 0x10000;
}
