/* Rebuilt unit: physics/C_Scene.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_Scene.h"

int C_Scene::vfunc_01()
{
    return 0x33;
}

struct C008e2000 { void FUN_008e1f10(); void *vfunc_00(int flags); };
void *C008e2000::vfunc_00(int flags) { FUN_008e1f10(); if (flags & 1) ::operator delete(this); return this; }
