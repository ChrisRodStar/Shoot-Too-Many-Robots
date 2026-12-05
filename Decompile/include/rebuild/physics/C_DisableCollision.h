#pragma once

/* C_DisableCollision: a collision-disable object.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is
 * C_DisableCollision::vfunc_01.
 *
 * Proven body: vfunc_01 returns the constant 0x47.
 */
class C_DisableCollision {
public:
    virtual ~C_DisableCollision();
    virtual int vfunc_01();
    virtual void vfunc_02();
};
