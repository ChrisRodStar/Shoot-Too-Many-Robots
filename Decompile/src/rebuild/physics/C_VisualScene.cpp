/* Rebuilt unit: physics/C_VisualScene.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_VisualScene.h"

int C_VisualScene::vfunc_01()
{
    return 0x15;
}

struct C008e1cc0 { void FUN_008e1c10(); void *vfunc_00(int flags); };
void *C008e1cc0::vfunc_00(int flags) { FUN_008e1c10(); if (flags & 1) ::operator delete(this); return this; }
