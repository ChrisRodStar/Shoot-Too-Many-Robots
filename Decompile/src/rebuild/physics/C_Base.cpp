/* Rebuilt unit: physics/C_Base.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_Base.h"

/* Virtual destructor body; the compiler also emits the scalar deleting
 * destructor at slot 0 of the retail vtable. */
C_Base::~C_Base() {}

/* Returns COLLADA base node type identifier. */
int C_Base::vfunc_01()
{
    return 0x6f;
}
