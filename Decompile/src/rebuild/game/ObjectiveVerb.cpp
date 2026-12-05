#include "rebuild/game/ObjectiveVerb.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *ObjectiveVerb::vfunc_00(unsigned int flags)
{
    ObjectiveVerb::~ObjectiveVerb();
    if (flags & 1)
        opDelete(this);
    return this;
}
