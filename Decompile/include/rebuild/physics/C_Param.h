#pragma once

/* C_Param: a parameter object.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is C_Param::vfunc_01.
 *
 * Proven body: vfunc_01 returns the constant 0xc.
 */
class C_Param {
public:
    virtual ~C_Param();
    virtual int vfunc_01();
    virtual void vfunc_02();
};
