#pragma once

/* IPoseable: poseable actor/component interface.
 *
 * RTTI evidence: 15 vtable slots.
 * Provenance:
 *   slot 8  vfunc_08  returns 0.0f taking 1 arg
 *   slot 9  vfunc_09  returns address of shared interface/type descriptor global
 */
extern "C" int g_iposeable_acdff0;

class IPoseable {
public:
    virtual ~IPoseable();
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual float vfunc_08(int param1);
    virtual void *vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
};
