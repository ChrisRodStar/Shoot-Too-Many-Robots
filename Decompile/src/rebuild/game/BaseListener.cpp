#include "rebuild/game/BaseListener.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *BaseListener::vfunc_00(unsigned int flags)
{
    BaseListener::~BaseListener();
    if (flags & 1)
        opDelete(this);
    return this;
}
