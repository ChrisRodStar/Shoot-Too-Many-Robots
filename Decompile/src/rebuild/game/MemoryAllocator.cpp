#include "rebuild/game/MemoryAllocator.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *MemoryAllocator::vfunc_00(unsigned int flags)
{
    MemoryAllocator::~MemoryAllocator();
    if (flags & 1)
        opDelete(this);
    return this;
}
