/* Rebuilt unit: physics/C_PhysicsScene.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_PhysicsScene.h"

int C_PhysicsScene::vfunc_01()
{
    return 0x2c;
}

struct C008e19b0 { void FUN_008e1900(); void *vfunc_00(int flags); };
void *C008e19b0::vfunc_00(int flags) { FUN_008e1900(); if (flags & 1) ::operator delete(this); return this; }
