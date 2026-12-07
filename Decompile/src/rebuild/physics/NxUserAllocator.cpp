/* Rebuilt unit: physics/NxUserAllocator.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/NxUserAllocator.h"

NxUserAllocator::~NxUserAllocator() {}

/* Delegates allocation to vfunc_03(p1). */
void *NxUserAllocator::vfunc_02(void *p1, int)
{
    return vfunc_03(p1);
}
