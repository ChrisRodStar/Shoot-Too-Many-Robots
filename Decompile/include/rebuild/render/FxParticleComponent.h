#pragma once

/* FxParticleComponent: particle emitter render component.
 *
 * RTTI evidence: 25-slot primary vtable (plus 15-slot and 1-slot secondary vtables).
 * Provenance:
 *   slot 21  vfunc_21  forwards param1 and flag 1 to fxHelper
 */
class FxParticleComponent {
public:
    virtual ~FxParticleComponent();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21(int param1);
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();

    void fxHelper(int param1, int flag);
};
