#include "rebuild/game/robots/RobotDeathEffectLoadBalancingComponent.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *RobotDeathEffectLoadBalancingComponent::vfunc_00(unsigned int flags)
{
    RobotDeathEffectLoadBalancingComponent::~RobotDeathEffectLoadBalancingComponent();
    if (flags & 1)
        opDelete(this);
    return this;
}
