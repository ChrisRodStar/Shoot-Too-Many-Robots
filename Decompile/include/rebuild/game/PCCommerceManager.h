#pragma once

/* Base class whose destructor (0x007237d0) runs before this one. */
class PCCommerceManagerBase {
public:
    virtual ~PCCommerceManagerBase();
};

/* PCCommerceManager: PC commerce manager stub implementation.
 *
 * RTTI evidence: 20 vtable slots.
 * Provenance:
 *   slot 5   vfunc_05  returns false, taking 4 args
 *   slot 7   vfunc_07  returns false, taking 2 args
 *   slot 8   vfunc_08  returns false, taking 9 args
 *   slot 13  vfunc_13  returns false, taking 9 args
 *   slot 14  vfunc_14  returns false, taking 9 args
 */
class PCCommerceManager : public PCCommerceManagerBase {
public:
    virtual ~PCCommerceManager();
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int p1, int p2, int p3, int p4);
    virtual void vfunc_06();
    virtual bool vfunc_07(int p1, int p2);
    virtual bool vfunc_08(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9);
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual bool vfunc_13(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9);
    virtual bool vfunc_14(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9);
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
};
