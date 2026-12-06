/* Rebuilt unit: physics/C_InstancePhysicsModel.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_InstancePhysicsModel.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *C_InstancePhysicsModel::vfunc_00(unsigned char flags)
{
    this->C_InstancePhysicsModel::~C_InstancePhysicsModel();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}

/* Returns physics model element-type constant. */
int C_InstancePhysicsModel::vfunc_01()
{
    return 45;
}
