/* Rebuilt unit: render/FxAllocator.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/FxAllocator.h"

void* FxAllocator::vfunc_01(unsigned int size, unsigned int)
{
    return FxEngineAlloc(size, 16, 5, 0, 0);
}

void FxAllocator::vfunc_02(void* ptr, unsigned int)
{
    FxEngineFree(ptr);
}

struct C0089e110 { void FUN_0089e020(); void *vfunc_00(int flags); };
void *C0089e110::vfunc_00(int flags) { FUN_0089e020(); if (flags & 1) ::operator delete(this); return this; }
