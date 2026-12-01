#pragma once

/* RobotBehaviorCharger: the charging robot's behaviour component.
 *
 * RTTI: primary vtable at 0x009e1d2c with 56 slots; slot 0 is the scalar
 * deleting destructor and slot N is the retail function named vfunc_NN, so
 * every slot keeps its index here and no secondary vtable exists.
 *
 * Layout provenance, one line per proving retail body (offset -> evidence):
 *   0x00526910 vfunc_06  this+0x14 bit 0, this+0x1c state == 1, this+0x6c
 *                        owner, owner+0x5d flag, owner+0x114 world,
 *                        world+0x270 flag
 *   0x00526950 vfunc_02  forwards its short argument to the base body
 *   0x00526980 vfunc_09  this+0x6c owner, owner position getter, 3-float out
 *   0x005269d0 vfunc_26  this+0x1c state == 2, this+0x90 scale, owner vtable
 *                        slot 0x134
 *   0x00526a00 vfunc_19  state pair this+0x1c/+0x20, owner bits +0x80/+0x81
 *   0x00526a80 vfunc_18  state pair, float block this+0x70..+0x88, timers at
 *                        this+0x94/+0x9c, floats this+0xa0..+0xa8
 *   0x00526d30 vfunc_17  this+0x04 robot, robot+0xb8 flag
 *   0x00526ee0 vfunc_11  calls the base and then vfunc_17(6)
 *   0x00526f00 vfunc_12  bare vfunc_17(6)
 *   0x00526f10 vfunc_13  owner+0xb8 flag and a two-way vfunc_17
 *   0x00526f50 vfunc_05  owner+0x114 world, world+0x44 and +0x260 floats,
 *                        this+0x8c bit 0, this+0x1c state
 *   0x00527150 vfunc_53  this+0x14 bits 1 and 2, this+0xa0..+0xa8 floats
 *   0x005273c0 vfunc_55  position vector at this+0x08, floats at +0x70..+0x88,
 *                        this+0x60, owner+0x114 world
 *   0x00527b90 vfunc_07  this+0xac byte flag, base vfunc_07 at 0x0055b4b0
 *   0x00527c00 vfunc_15  this+0xac byte flag, owner+0x114 world
 *   0x00527d00 vfunc_54  /GS frame, one float argument, owner accessors
 *   0x00528140 vfunc_01  same float block and owner accessors
 *   0x00528360 vfunc_35  two named .data floats copied to its out vector
 *   0x00528380 vfunc_40  stores one dword at this+0x98
 *   0x005283b0 ~...      vtable 0x009e1d2c, base destructor 0x0055b650
 *   0x00528390 helper    this+0x14 bits 2 and 1, in that order
 *
 * Ranges no body in this unit touches stay as named padding, so no offset is
 * guessed.
 */

/* The 16-byte string object: the constructor at 0x00822800 zeroes the first
 * byte, writes 0x10 at +0x14 and copies its literal argument. vfunc_20 builds
 * one in a caller-provided slot. */
class GString {
 public:
    /* The constructor entry at 0x00822800, declared as an in-place builder so
     * a body can construct a string in a caller-provided slot. */
    void Assign(const char *text);
    char pad_0000[0x18];
};

/* The front-end game flow behind 0x00af27a0; its test at 0x00717710 returns
 * true while the flow is idle (the word at +0x1c is 0 or 1). */
struct ChargerGameFlow {
    char pad_0000[0x1c];
    int field_1c;
    bool IsIdle();                        /* 0x00717710 */
    int sub_00717c90(int a, int b);       /* vfunc_15 */
};

struct RobotBehaviorChargerVec2 {
    float x;
    float y;
    RobotBehaviorChargerVec2(const RobotBehaviorChargerVec2 &o) : x(o.x), y(o.y) {}
};

struct RobotBehaviorChargerVec4 {
    int a, b, c, d;
};

struct RobotBehaviorChargerPair {
    int a, b;
};

struct RobotBehaviorChargerTarget {
    void **m_vtable;
    void *sub_00482630(void *a, void *b);
};

struct RobotBehaviorChargerVec4Out {
    RobotBehaviorChargerVec4 *sub_00716a90();
};

struct RobotBehaviorChargerOwnerD4 {
    int sub_0072f7b0(int mode, RobotBehaviorChargerVec4 v);
};

struct RobotBehaviorChargerSub595a60 {
    void *sub_00595a60();
};

extern "C" void *__cdecl __RTDynamicCast(void *inptr, long vfDelta, void *srcType, void *targetType, int isReference);
extern "C" char g_rtti_abb284;
extern "C" char g_rtti_ab998c;
extern "C" char g_rtti_ab99d4;
extern "C" char g_rtti_ab9838;
extern "C" double g_float_9d3d48;
extern "C" char g_unk_add268;

extern "C" ChargerGameFlow *g_chargerFlow;

/* The world object reached through owner+0x114. */
struct ChargerWorld {
    char pad_0000[0x44];
    float field_44;                       /* vfunc_05, fabs() of it */
    char pad_0048[0x260 - 0x48];
    float field_260;                      /* vfunc_05 */
    char pad_0264[0x270 - 0x264];
    unsigned char field_270;              /* vfunc_06 */
};

/* The robot behind this+0x04. */
struct ChargerRobot {
    char pad_0000[0xb8];
    unsigned char field_b8;               /* vfunc_17 */
};

struct ChargerOwnerField04 {
    char pad_0000[0xd4];
    void *field_d4;                       /* vfunc_15 */
};

/* The owner object stored at this+0x6c. Only the fields and calls a body in
 * this unit proves are named; the offsets of everything else stay as padding. */
struct ChargerOwner {
    void **m_vtable;                      /* +0x00, slot 0x134 in vfunc_26 */
    ChargerOwnerField04 *field_04;        /* +0x04, vfunc_15 */
    char pad_0008[0x5d - 0x08];
    unsigned char field_5d;               /* vfunc_06: "can think" flag */
    char pad_005e[0x74 - 0x5e];
    int field_74;                         /* vfunc_05 */
    char pad_0078[0x80 - 0x78];
    unsigned char field_80;               /* vfunc_19 */
    unsigned char field_81;               /* vfunc_19 */
    char pad_0082[0xb8 - 0x82];
    unsigned char field_b8;               /* vfunc_13 */
    char pad_00b9[0x114 - 0xb9];
    ChargerWorld *world;                  /* +0x114 */

    float *GetPosition(float *out);       /* 0x00560120, returns out */
    int *sub_005283e0(int *out);          /* vfunc_15 */
    int sub_0055e910();                   /* vfunc_06, vfunc_05 */
    int sub_0055e930();                   /* vfunc_18 */
    int sub_0055e960();                   /* vfunc_18 */
    int sub_0055e980();                   /* vfunc_05 */
    int sub_0055e9b0();                   /* vfunc_05 */
    int sub_0055eac0();                   /* vfunc_18 */
    int sub_0055eb00();                   /* vfunc_18 */
    int sub_0055eb10();                   /* vfunc_18 */
    int sub_0055eb50();                   /* vfunc_18 */
    int sub_0055ebc0(int zero);           /* vfunc_13 */
    int sub_0055eea0(float value, float scale); /* vfunc_05 */
    int sub_00560e80();                   /* vfunc_18 */
    int sub_00560eb0();                   /* vfunc_18 */
    int sub_00564250();                   /* vfunc_13, vfunc_05 */
    void sub_005642c0();                  /* vfunc_15 */
    int sub_00563820(void *item);         /* vfunc_05 */
};

/* The argument block vfunc_05 receives in its first slot. */
struct ChargerAttacker {
    char pad_00c4[0xc4];
    int field_c4;                         /* vfunc_05 */
};

/* A 0x20-byte entry of the pair of lists at this+0x4c; vfunc_49 calls the
 * per-entry clear at 0x00722840 with mode 0. */
struct ChargerSlot {
    void sub_00722840(int mode);          /* 0x00722840 */
    char pad_0000[0x20];
};

class RobotBehaviorCharger {
 public:
    /* Slot 0: the scalar deleting destructor at 0x005283b0. */
    virtual ~RobotBehaviorCharger();

    virtual void vfunc_01();
    virtual void vfunc_02(short id);
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(ChargerAttacker *p1, int p2, int p3, int p4,
                          float *p5, int p6, int p7);
    virtual void vfunc_06();
    virtual void vfunc_07(float dt);
    virtual void vfunc_08();
    virtual void vfunc_09(float *out, float amount);
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15(int param1, int *param2);
    virtual void vfunc_16();
    virtual void vfunc_17(int value);
    virtual void vfunc_18();
    virtual void vfunc_19(float param);
    virtual void *vfunc_20(void *out, int state);
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual float vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual RobotBehaviorChargerVec2 vfunc_35();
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
    virtual void vfunc_53(float amount);
    virtual void vfunc_54(float param);
    virtual void vfunc_55(float *out, float amount);

    /* Non-virtual base-class bodies reached by direct call. */
    void sub_0055abb0(short value);       /* base vfunc_02 */
    void sub_0055b4b0(float dt);          /* base vfunc_07 */
    void sub_0055b410();                  /* vfunc_11 */
    void sub_0055b650();                  /* base destructor */
    float sub_0055add0();                 /* base vfunc_26 */
    void sub_00527980(float dt);          /* per-frame charger update */
    bool sub_00528390();                  /* this+0x14 bits 2 and 1 */

    /* +0x00 is the compiler's own vtable pointer (the class is polymorphic). */
    ChargerRobot *m_robot;                /* +0x04 */
    float m_position[3];                  /* +0x08 */
    unsigned int m_flags;                 /* +0x14 */
    char pad_0018[4];
    unsigned int m_state;                 /* +0x1c */
    unsigned int m_previousState;         /* +0x20 */
    char pad_0024[0x4c - 0x24];
    ChargerSlot *m_list4cBegin;           /* +0x4c, vfunc_49 */
    ChargerSlot *m_list4cEnd;             /* +0x50, vfunc_49 */
    char pad_0054[0x60 - 0x54];
    float m_field60;                      /* +0x60 */
    char pad_0064[0x6c - 0x64];
    ChargerOwner *m_owner;                /* +0x6c */
    float m_vec70[3];                     /* +0x70 */
    float m_field7c;                      /* +0x7c */
    float m_vec80[3];                     /* +0x80 */
    int m_field8c;                        /* +0x8c, bit 0 */
    float m_field90;                      /* +0x90 */
    void *m_field94;                      /* +0x94, object with a float at +0x24 */
    int m_field98;                        /* +0x98 */
    int m_field9c;                        /* +0x9c */
    float m_fielda0;                      /* +0xa0 */
    float m_fielda4;                      /* +0xa4 */
    float m_fielda8;                      /* +0xa8 */
    unsigned char m_fieldac;              /* +0xac */
};
