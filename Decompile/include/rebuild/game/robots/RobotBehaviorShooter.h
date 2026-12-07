#pragma once

/* RobotBehaviorShooter: ranged shooter robot AI behavior.
 *
 * RTTI evidence: 55 vtable slots.
 * Provenance:
 *   slot 5  vfunc_05  no-op taking 7 dword arguments
 */
/* Object reached through this+0x04; vfunc_13 gates on the byte at +0xb8. */
struct RobotBehaviorShooterField4 {
    void **m_vtable;                     /* +0x00, slot 0xc0 in vfunc_54 */
    char pad_0004[0xb8 - 0x04];
    unsigned char byte_b8;               /* +0x0b8 */
};

/* Object reached through this+0xa4; vfunc_13 calls its helper at 0x0055ebc0. */
struct RobotBehaviorShooterFieldA4 {
    void sub_0055ebc0(int a);        /* 0x0055ebc0 */
};

class RobotBehaviorShooter {
public:
    virtual ~RobotBehaviorShooter();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int param1, int param2, int param3, int param4, int param5, int param6, int param7);
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(int a, float b);
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int a);
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40(int value);
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54(int param1);

    /* Non-virtual helpers reached by direct thiscall from the bodies below. */
    void sub_0052b740(int a, float b); /* 0x0052b740 */
    void sub_0052c040(float b);              /* 0x0052c040 */
    void sub_0055b410();                     /* 0x0055b410 */

    RobotBehaviorShooterField4 *m_field4;   /* +0x04 */
    char pad_0008[0x70 - 0x8];
    float m_field70;                        /* +0x70 */
    char pad_0074[0xa4 - 0x74];
    RobotBehaviorShooterFieldA4 *m_fieldA4; /* +0xa4 */
    int m_fieldA8;                          /* +0xa8 */
};
