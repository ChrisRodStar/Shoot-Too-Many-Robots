#include "rebuild/game/LocManager.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *LocManager::vfunc_00(unsigned int flags)
{
    LocManager::~LocManager();
    if (flags & 1)
        opDelete(this);
    return this;
}
