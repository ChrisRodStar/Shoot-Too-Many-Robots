#pragma once

/* C_InstanceVisualScene: a visual-scene instance.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is
 * C_InstanceVisualScene::vfunc_01.
 *
 * Proven body: vfunc_01 returns the constant 0x34.
 */
class C_InstanceVisualScene {
public:
    virtual ~C_InstanceVisualScene();
    virtual int vfunc_01();
    virtual void vfunc_02();
};
