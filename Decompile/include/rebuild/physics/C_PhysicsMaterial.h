#pragma once

/* C_PhysicsMaterial: a physics-material object.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is
 * C_PhysicsMaterial::vfunc_01.
 *
 * Proven body: vfunc_01 returns the constant 0x1c.
 */
class C_PhysicsMaterial {
public:
    virtual ~C_PhysicsMaterial();
    virtual int vfunc_01();
    virtual void vfunc_02();
};
