#include "rebuild/game/Objective.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *Objective::vfunc_00(unsigned int flags)
{
    Objective::~Objective();
    if (flags & 1)
        opDelete(this);
    return this;
}
