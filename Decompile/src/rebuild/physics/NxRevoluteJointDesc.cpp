#include "rebuild/physics/NxRevoluteJointDesc.h"

/* True when the joint description passes validation. */
bool NxRevoluteJointDesc::vfunc_02()
{
    return FUN_008c8580() == 0;
}
