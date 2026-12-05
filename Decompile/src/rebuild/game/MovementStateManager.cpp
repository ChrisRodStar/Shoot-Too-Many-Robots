#include "rebuild/game/MovementStateManager.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *MovementStateManager::vfunc_00(unsigned int flags)
{
    MovementStateManager::~MovementStateManager();
    if (flags & 1)
        opDelete(this);
    return this;
}
