/* Rebuilt unit: game/Weapon.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/Weapon.h"

extern "C" int checkComponentLimit(void *self, int limit);

/* Checks component limit against 0x96. */
int Weapon::vfunc_03()
{
    return checkComponentLimit(this, 0x96);
}
