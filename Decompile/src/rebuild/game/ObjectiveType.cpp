#include "rebuild/game/ObjectiveType.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *ObjectiveType::vfunc_00(unsigned int flags)
{
    ObjectiveType::~ObjectiveType();
    if (flags & 1)
        opDelete(this);
    return this;
}
