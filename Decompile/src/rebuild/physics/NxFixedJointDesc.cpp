#include "rebuild/physics/NxJointDesc.h"

/* Fixed-joint reset forwards to the base joint reset. */
void NxFixedJointDesc::vfunc_01()
{
    NxJointDesc::vfunc_01();
}
