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
