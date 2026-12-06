#pragma once

/* VOIP: voice over IP subsystem interface.
 *
 * RTTI evidence: 16 vtable slots.
 * Provenance:
 *   slot 3   vfunc_03  no-op virtual method
 *   slot 4   vfunc_04  returns 1 taking 1 int parameter
 *   slot 13  vfunc_13  no-op taking 9 dword arguments
 */
class VOIP {
public:
    virtual ~VOIP();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int param1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13(int param1, int param2, int param3, int param4, int param5, int param6, int param7, int param8, int param9);
    virtual void vfunc_14();
    virtual void vfunc_15();
};
