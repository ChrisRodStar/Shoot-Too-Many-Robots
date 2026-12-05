#include "rebuild/game/MovementComponent.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *MovementComponent::vfunc_00(unsigned int flags)
{
    MovementComponent::~MovementComponent();
    if (flags & 1)
        opDelete(this);
    return this;
}
