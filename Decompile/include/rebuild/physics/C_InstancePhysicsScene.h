#pragma once

/* C_InstancePhysicsScene: a physics-scene instance.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is
 * C_InstancePhysicsScene::vfunc_01.
 *
 * Proven body: vfunc_01 returns the constant 0x35.
 */
class C_InstancePhysicsScene {
public:
    virtual ~C_InstancePhysicsScene();
    virtual int vfunc_01();
    virtual void vfunc_02();
};
