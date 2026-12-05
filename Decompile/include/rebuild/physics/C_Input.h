#pragma once

/* C_Input: an input object.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is C_Input::vfunc_01.
 *
 * Proven body: vfunc_01 returns the constant 0xe.
 */
class C_Input {
public:
    virtual ~C_Input();
    virtual int vfunc_01();
    virtual void vfunc_02();
};
