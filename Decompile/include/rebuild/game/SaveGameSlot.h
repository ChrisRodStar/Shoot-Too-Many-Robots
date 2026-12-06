#pragma once

/* SaveGameSlot: save slot metadata descriptor.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns constant 0
 */
class SaveGameSlot {
public:
    virtual ~SaveGameSlot();
    virtual void vfunc_01();
    virtual int vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
};
