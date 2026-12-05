#pragma once

/* C_InstanceRigidBody: a rigid-body instance.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is
 * C_InstanceRigidBody::vfunc_01.
 *
 * Proven body: vfunc_01 returns the constant 0x2e.
 */
class C_InstanceRigidBody {
public:
    virtual ~C_InstanceRigidBody();
    virtual int vfunc_01();
    virtual void vfunc_02();
};
