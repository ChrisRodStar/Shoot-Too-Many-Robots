#pragma once

/* SomervilleTitleManager: Somerville title flow manager.
 *
 * RTTI evidence: 0x009ce714 (16 vtable slots).
 * Provenance:
 *   slot 0   destructor
 *   slot 1   vfunc_01
 *   slot 2   inherited GSysAlloc slot
 *   slot 3   vfunc_03
 *   slot 4   vfunc_04
 *   slot 5   vfunc_05
 *   slot 6   vfunc_06  copies the title data word through outValue and returns outValue
 *   slot 7   vfunc_07
 *   slot 8   vfunc_08
 *   slot 9   vfunc_09
 *   slot 10  vfunc_10
 *   slot 11  vfunc_11
 *   slot 12  vfunc_12
 *   slot 13  vfunc_13
 *   slot 14  purecall
 *   slot 15  purecall
 */
class SomervilleTitleManager {
public:
    virtual ~SomervilleTitleManager();
    virtual bool vfunc_01(int param1);
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int *vfunc_06(int *outValue);
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
};
