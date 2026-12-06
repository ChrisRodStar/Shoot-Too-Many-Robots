/* Rebuilt unit: game/HeapAllocator.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/HeapAllocator.h"

/* Allocates aligned memory from the backing heap. */
void *HeapAllocator::vfunc_01(unsigned int size, unsigned int align)
{
    return heapAlloc(size, align);
}

/* Frees memory previously returned by heapAlloc. */
void HeapAllocator::vfunc_02(void *ptr)
{
    heapFree(ptr);
}
