#pragma once

/* C_NameArray: a name-array object.
 *
 * RTTI evidence: a 4-slot vtable whose slot 3 is C_NameArray::vfunc_03.
 *
 * Proven body: vfunc_03 returns the constant 3.
 */
class C_NameArray {
public:
    virtual ~C_NameArray();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
};
