/* Rebuilt unit: physics/NxEffectorDesc.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/NxEffectorDesc.h"

/* Virtual destructor body; the compiler also emits the scalar deleting
 * destructor at slot 0 of the retail vtable. */
NxEffectorDesc::~NxEffectorDesc() {}

/* Clears descriptor user-data and debug name pointers. */
void NxEffectorDesc::vfunc_01()
{
    m_userData = 0;
    m_name = 0;
}
