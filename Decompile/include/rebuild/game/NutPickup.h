#pragma once

/* NutPickup: collectible nut pickup entity.
 *
 * RTTI evidence: 28 vtable slots.
 * Provenance:
 *   slot 27  vfunc_27  returns constant 0xf
 */
class NutPickup {
public:
    virtual ~NutPickup();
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
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual int vfunc_27(int param1);

    /* Recovered member: forwards a resolved player pointer to the target-player
     * handler. Evidence: bank_0021 FUN_00580f20 reads this+0x68 and this+0x4,
     * matching the NutPickup receiver. */
    void ClientSetTargetPlayer(int index);
    void FUN_00580f20(void *player);

    /* First data member, read at this+0x4 by ClientSetTargetPlayer.
     * Concrete type (PlayerCallees) is local to the unit. */
    void *m_field4;
};
