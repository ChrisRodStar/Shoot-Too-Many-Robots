#pragma once

/* GameMode: game mode ruleset base class.
 *
 * RTTI evidence: 19 vtable slots.
 * Provenance:
 *   slot 9   vfunc_09  returns constant 0x32
 *   slot 15  vfunc_15  no-op taking 4 dword arguments
 */
class GameMode {
public:
    virtual ~GameMode();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual int vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15(int param1, int param2, int param3, int param4);
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
};
