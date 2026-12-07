#pragma once

/* Weapon: equippable weapon actor/component.
 *
 * RTTI evidence: 24 vtable slots.
 * Provenance:
 *   slot 3  vfunc_03  checks component limit with threshold 0x96
 */
class Weapon {
public:
    virtual ~Weapon();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(short id);
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();

    void ClientFire(int value, int mode);
};
