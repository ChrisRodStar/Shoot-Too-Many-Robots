/* Rebuilt unit: game/MorphemePersistentMemoryAllocator.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/MorphemePersistentMemoryAllocator.h"

void* MorphemePersistentMemoryAllocator::vfunc_01(unsigned int size, unsigned int align)
{
    return MorphemeEngineAlloc(size, align, 0, 0, 0);
}

void MorphemePersistentMemoryAllocator::vfunc_02(void* ptr)
{
    MorphemeEngineFree(ptr);
}

struct C0077f370 { virtual ~C0077f370(); void FUN_0083b480(); };
C0077f370::~C0077f370() { FUN_0083b480(); }
