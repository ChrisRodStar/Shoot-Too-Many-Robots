#pragma once

/* C_InstanceRigidConstraint: a rigid-constraint instance.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is
 * C_InstanceRigidConstraint::vfunc_01.
 *
 * Proven body: vfunc_01 returns the constant 0x42.
 */
class C_InstanceRigidConstraint {
public:
    virtual ~C_InstanceRigidConstraint();
    virtual int vfunc_01();
    virtual void vfunc_02();
};
