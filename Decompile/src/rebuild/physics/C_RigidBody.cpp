/* Rebuilt unit: physics/C_RigidBody.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_RigidBody.h"

int C_RigidBody::vfunc_01()
{
    return 0x22;
}

struct C008e1550 { void FUN_008e14a0(); void *vfunc_00(int flags); };
void *C008e1550::vfunc_00(int flags) { FUN_008e14a0(); if (flags & 1) ::operator delete(this); return this; }
