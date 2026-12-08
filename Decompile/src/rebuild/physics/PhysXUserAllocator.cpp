/* Rebuilt unit: physics/PhysXUserAllocator.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/PhysXUserAllocator.h"

void* PhysXUserAllocator::vfunc_01(unsigned int size, int file, int line)
{
    return EngineAllocAligned(size, 16, 0x12, line, file);
}

void* PhysXUserAllocator::vfunc_03(unsigned int size)
{
    return EngineAllocAligned(size, 16, 0x12, 0, 0);
}

void* PhysXUserAllocator::vfunc_04(void* ptr, unsigned int size)
{
    return EngineReallocAligned(ptr, size, 16, 0x12, 0, 0);
}

void PhysXUserAllocator::vfunc_05(void* ptr)
{
    EngineFreeAligned(ptr);
}
