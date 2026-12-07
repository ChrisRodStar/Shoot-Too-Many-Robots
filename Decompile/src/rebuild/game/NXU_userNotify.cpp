/* Rebuilt unit: game/NXU_userNotify.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/NXU_userNotify.h"

/* Virtual destructor body; the compiler also emits the scalar deleting
 * destructor at slot 0 of the retail vtable. */
NXU_userNotify::~NXU_userNotify() {}

/* Accepts user notification callback by default. */
bool NXU_userNotify::vfunc_34(int p1, int p2, int p3, int p4, int p5)
{
    (void)p1;
    (void)p2;
    (void)p3;
    (void)p4;
    (void)p5;
    return true;
}
