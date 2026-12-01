#pragma once

/* RobotBehaviorBlimp: the blimp robot's behaviour component.
 *
 * Layout provenance, one line per proving retail body (offset -> evidence):
 *   0x00520060 vfunc_35  this+0x6c -> owner, owner+0x114 -> world, world+0x21f0/0x21f4 floats
 *   0x00520090 vfunc_05  this+0x04 -> robot, robot+0xb8 byte, robot vtable+0x1e0
 *   0x00520190 vfunc_19  this+0x1c and this+0x20 are the two state words
 *   0x005201c0 vfunc_17  writes this+0x1c (current) after copying it to this+0x20
 *   0x00526150 vfunc_21  copies three floats to this+0x08/+0x0c/+0x10
 *   0x00526170 vfunc_22  flags word at this+0x14, bits 0 and 4
 *   0x00525910 vfunc_18  reads this+0x1c and this+0x20, stores back to +0x20
 *   0x005202b0 vfunc_26  owner vtable slot 0x134 and world float at +0x240
 *   0x00523d70 vfunc_25  this+0x208..+0x21c handle array, this+0x1fc float
 *   0x00522400 vfunc_27  six turn angles at this+0xa0, floats at +0x11c/+0x120/+0x124
 *   0x005261c0 vfunc_33  copies two floats to this+0x88/+0x8c
 *   0x00520310 vfunc_34  copies three floats to this+0x7c/+0x80/+0x84
 *   0x00526190 vfunc_36  copies four floats to this+0x34..+0x40
 *   0x005261b0 vfunc_38  stores one dword at this+0x44
 *   0x00524960 vfunc_46  handle at this+0x328, state bits at this+0x1c
 *   0x00524b10 vfunc_04  handle/float block at this+0x128..+0x14a, +0x198..+0x204
 *   0x00525bd0 vfunc_07  list pair at this+0x4c/+0x50, this+0x118 id
 *   0x00525c40 vfunc_01  turn angles at this+0xa0, ids at +0x118/+0x1d4/+0x32c
 *   0x0055b880 vfunc_47  list pairs at this+0x4c/+0x50 and +0x58/+0x5c, index at +0x64
 *
 * The vtable at 0x009e1a64 has 53 slots. Slot N is the address of
 * vfunc_NN in the retail image (slot 0xbc = vfunc_47, slot 0x134 of the
 * owner is a different type). Only the signatures proven by a call site are
 * written out; the rest keep the slot position without being defined here.
 */
struct BlimpWorldObject {
    char pad_0000[0x240];
    float field_240;                     /* vfunc_26 */
    char pad_0244[0x594 - 0x244];
    float field_594;                     /* vfunc_37 */
    float field_598;
    float field_59c;
    char pad_05a0[0x21f0 - 0x5a0];
    float field_21f0[2];                 /* vfunc_35 */
};

struct BlimpRobot {
    void **vtable;                       /* +0x00 */
    void *field_4;                       /* vfunc_50, vfunc_16 */
    char pad_0008[0xb8 - 0x08];
    unsigned char field_b8;              /* vfunc_05 */
    char pad_00b9[0x114 - 0xb9];
    BlimpWorldObject *world;             /* +0x114 */

    void LeaveCampfirePrematurely();     /* vfunc_24 */
};

struct BlimpCargo {
    char pad_00cc[0xcc];
    void *field_cc;                      /* vfunc_50 -> BlimpDest */
    float *GetPosition(float *out);      /* vfunc_37 (0x007206e0) */
};

struct BlimpDest {
    char pad_00f0[0xf0];
    float f[4];                          /* +0xf0..+0xfc */
};

struct BlimpOwner {
    void **vtable;                       /* +0x00 */
    char pad_0004[0x74 - 0x04];
    int field_74;                        /* vfunc_09 */
    char pad_0078[0x9c - 0x78];
    int *listBegin;                      /* +0x9c */
    int *listEnd;                        /* +0xa0 */
    char pad_00a4[0x114 - 0xa4];
    BlimpWorldObject *world;             /* +0x114 */
};

struct BlimpBehaviorManager {
    bool IsDisabled();                  /* 0x00717710 */
};

struct BlimpAttacker {
    char pad_0010[0x10];
    int field_10;                        /* vfunc_05: state 1 / 5 */
};

class RobotBehaviorBlimp {
 public:
    virtual void *vfunc_00(unsigned int flags);
    virtual void vfunc_01();
    virtual void vfunc_02(short id);
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(BlimpAttacker *p1, int p2, int p3, int p4, int p5, int p6, int p7);
    virtual void vfunc_06();
    virtual void vfunc_07(float param);
    virtual void vfunc_08();
    virtual void vfunc_09(int param, int value);
    virtual bool vfunc_10(int unused);
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16(int param1, int param2);
    virtual void vfunc_17(int value);
    virtual void vfunc_18();
    virtual void vfunc_19(int param);
    virtual int vfunc_20(int param1, unsigned int param2);
    virtual void vfunc_21(const float *value);
    virtual unsigned int vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual int vfunc_25();
    virtual float vfunc_26();
    virtual unsigned int vfunc_27(unsigned int param);
    virtual void vfunc_28();
    virtual void vfunc_29(int param);
    virtual void vfunc_30(int param);
    virtual void vfunc_31(unsigned int flags);
    virtual void vfunc_32();
    virtual void vfunc_33(const float *value);
    virtual void vfunc_34(const float *value);
    virtual void vfunc_35(float *out);
    virtual void vfunc_36(const float *value);
    virtual void vfunc_37(float *out, const float *value);
    virtual void vfunc_38(int value);
    virtual void vfunc_39(unsigned int handle, int value);
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45(int *param1, int param2);
    virtual void vfunc_46(int param);
    virtual void vfunc_47();
    virtual int vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50(int *param1, float param2, float param3);
    virtual void vfunc_51();
    virtual void vfunc_52(int *param1, int *param2);

    /* Non-virtual helpers reached by direct call from the bodies above. */
    void sub_00520fc0(void);
    void sub_00522d50(void);
    void sub_0055b4b0(float param);      /* base RobotBehavior::vfunc_07 */
    void sub_00523c40(float param);
    void sub_005254c0(float param);
    void sub_005238c0(float param);
    void sub_00521700(unsigned int param, int value);
    void sub_005217b0(unsigned int current, unsigned int previous);
    void sub_00523260(unsigned int current, unsigned int previous);
    void sub_005218c0(unsigned int current, unsigned int previous);
    void sub_005249f0(unsigned int current, unsigned int previous);

    BlimpRobot *m_robot;                 /* +0x04 */
    float m_position[3];                 /* +0x08 */
    unsigned int m_flags;                /* +0x14 */
    char pad_0018[4];
    unsigned int m_state;                /* +0x1c */
    unsigned int m_previousState;        /* +0x20 */
    char pad_0024[8];
    unsigned char m_flag2c;              /* +0x2c */
    char pad_002d[7];
    float m_vec34[4];                    /* +0x34 */
    int m_id44;                          /* +0x44 */
    char pad_0048[4];
    void *m_list4cBegin;                 /* +0x4c */
    void *m_list4cEnd;                   /* +0x50 */
    char pad_0054[4];
    void *m_list58Begin;                 /* +0x58 */
    void *m_list58End;                   /* +0x5c */
    char pad_0060[4];
    int m_index64;                       /* +0x64 */
    char pad_0068[4];
    BlimpOwner *m_owner;                 /* +0x6c */
    char pad_0070[12];
    float m_vec7c[3];                    /* +0x7c */
    float m_vec88[2];                    /* +0x88 */
    char pad_0090[16];
    float m_turnAngles[6];               /* +0xa0 */
};
