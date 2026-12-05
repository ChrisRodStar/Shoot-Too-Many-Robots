#include "rebuild/game/robots/DuckDuck.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *DuckDuck::vfunc_00(unsigned int flags)
{
    DuckDuck::~DuckDuck();
    if (flags & 1)
        opDelete(this);
    return this;
}
