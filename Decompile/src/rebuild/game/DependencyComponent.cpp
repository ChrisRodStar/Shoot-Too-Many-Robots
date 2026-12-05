#include "rebuild/game/DependencyComponent.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *DependencyComponent::vfunc_00(unsigned int flags)
{
    DependencyComponent::~DependencyComponent();
    if (flags & 1)
        opDelete(this);
    return this;
}
