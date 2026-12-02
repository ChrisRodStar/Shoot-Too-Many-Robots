#pragma once

/* RobotBehaviorSixPack: the six-legged robot's behaviour component.
 *
 * RTTI: type descriptor .?AVRobotBehaviorSixPack@Seoul@@, primary vtable at
 * 0x009e30c4 with 53 slots (slot 0 is the deleting destructor). The class
 * hierarchy descriptor lists one base, .?AVRobotBehavior@Seoul@@, at offset 0,
 * so every slot below is inherited-or-overridden in place and no secondary
 * vtable exists.
 *
 * Layout provenance, one line per proving retail body (offset -> evidence):
 *   0x0053fc20 vfunc_06  bare `ret` (empty body)
 *   0x0053fce0 vfunc_12  bare `ret` (empty body)
 *   0x0053fcf0 vfunc_13  bare `ret` (empty body)
 *   0x0053fd30 vfunc_17  this+0x1c current state, this+0x20 previous state
 *   0x0053fd00 vfunc_19  same state pair; virtual slot 0x48 refreshes it
 *   0x0053fee0 vfunc_34  copies three floats to this+0x70/+0x74/+0x78
 *   0x00540e00 vfunc_35  this+0x6c owner, owner+0x114 world,
 *                        world+0x1cf8/0x1cfc copied to a two-float out;
 *                        ret 4 with eax holding out, so it returns out
 *   0x00543420 vfunc_31  byte flags, bit 0 and bit 1, each drives the
 *                        member helper at 0x00542a50 with 1 or 0
 *   0x00543d60 vfunc_18  state words pack three fields each: bits 0-2,
 *                        bits 6-8 and bits 10-13
 *   0x00544e40 vfunc_04  owner at +0x6c, owner+0x114 world, state-name ids at
 *                        +0x11c..+0x174, six-entry arrays at +0x132 and
 *                        +0x13e, handle blocks from +0x178 to +0x3c8
 *
 * Every field is written where a retail body proves it; ranges not exercised
 * by this unit's bodies stay as named padding so that no offset is guessed.
 */

struct RobotBehaviorSixPackMsgTag {
    int a, b, c, d;
};

extern RobotBehaviorSixPackMsgTag g_sixPackMsgTag; /* 0x00ade708 */
extern int g_sixPackMsgId;                         /* 0x00add14c */

/* Global owner of the front-end state word; every body in this unit that
 * gates on "is the robot allowed to think" calls its state test through the
 * pointer at 0x00af27a0 (vfunc_17, vfunc_19 and the update bodies).
 */
struct SixPackGameFlow {
    char pad_0000[0x1c];
    int field_1c;                        /* 0x00717710: 0 or 1 means idle */
    bool IsIdle();
    void sub_00497c60(void *a, void *b, unsigned int *c,
                      RobotBehaviorSixPackMsgTag d); /* 0x00497c60, vfunc_45 */
};

extern SixPackGameFlow *g_gameFlow;

/* The pooled-handle presence table: a 16-byte-stride array indexed by a short
 * handle id, first word is a presence flag. Defined in another unit and bound
 * by the registry entry's relocations (vfunc_49 checks it before clearing a
 * handle). */
struct SixPackSlot {
    int m_present;
    int m_pad[3];
};

extern "C" {
    extern SixPackSlot g_sixPackSlotTable[];
}

/* The world's sub-state at world+0x192c; vfunc_11 asks whether it is active. */
struct SixPackWorldState {
    bool IsActive();                     /* 0x0044c620 */
};

struct SixPackVec2 {
    float x;
    float y;
    SixPackVec2(const SixPackVec2 &o) : x(o.x), y(o.y) {}
};

struct SixPackWorld {
    char pad_0000[0x192c];
    SixPackWorldState state_192c;        /* +0x192c, vfunc_11 */
    char pad_192d[0x1948 - 0x192d];
    char field_1948;                     /* vfunc_11, passed to a slot */
    char pad_1949[0x1cf8 - 0x1949];
    SixPackVec2 field_1cf8;              /* vfunc_35 */
};

/* A pooled handle list: vfunc_49 releases each of this unit's fifteen lists,
 * and a list is 0x20 bytes with its owning pointer at +0x10. */
struct SixPackHandleList {
    char pad_0000[0x10];
    void *field_10;
    char pad_0014[0x20 - 0x14];
    void Clear(int mode);                /* 0x00722840 */
    void ClearHandle(short handle);      /* 0x007228c0 */
};

struct RobotBehaviorSixPackD4Slot {
    unsigned long long GetId();          /* 0x00722ce0, vfunc_45 */
};

struct RobotBehaviorSixPackD4 {
    void *GetAt(int idx);                /* 0x0072f7b0, vfunc_45 */
};

struct SixPackOwnerComponent {
    void **vtable;                       /* +0x00 */
    char pad_0004[0xd4 - 0x04];
    RobotBehaviorSixPackD4 *field_d4;    /* +0xd4, vfunc_45 */
    void *field_d8;                      /* +0xd8, vfunc_11 */
    float *Convert(float *out);          /* 0x007206e0, vfunc_05 */
};

/* The candidate the proximity test receives; vfunc_05 reads its state word. */
struct SixPackTargetInfo {
    char pad_0000[0x10];
    int field_10;                        /* +0x10, vfunc_05 */
};

/* A proximity/radius test reached through the candidate at arg 5. */
struct SixPackRangeCheck {
    char Contains(float *value, float radius);   /* 0x00427ce0, vfunc_05 */
};

struct SixPackOwner {
    void **vtable;                       /* +0x00 */
    SixPackOwnerComponent *field_04;     /* +0x04, vfunc_11 */
    char pad_0008[0x5d - 0x08];
    unsigned char field_5d;              /* +0x5d, vfunc_05 */
    char pad_005e[0x60 - 0x5e];
    float field_60[3];                   /* +0x60, vfunc_05 */
    char pad_006c[0x114 - 0x6c];
    SixPackWorld *world;                 /* +0x114, vfunc_35 */
};

class RobotBehaviorSixPack {
 public:
    virtual ~RobotBehaviorSixPack();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(SixPackTargetInfo *target, int a2, int a3, int a4,
                          SixPackRangeCheck *range, int a6, int a7);
    virtual void vfunc_06();
    virtual void vfunc_07(float param);
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(unsigned int state);
    virtual void vfunc_18();
    virtual void vfunc_19(int unused);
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
    virtual void vfunc_31(unsigned char flags);
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34(const float *value);
    virtual SixPackVec2 vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45(unsigned long long id);
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();

    /* 0x00542a50 reads this unit's leg lists, so it is a member helper. */
    void sub_00542a50(int enable);

    /* The out-of-line destructor body at 0x005439c0; slot 0 of the vtable is
     * the scalar deleting destructor, 0x00546740. */
    void sub_005439c0();
    void *vfunc_00(unsigned int flags);

    /* State-word refreshers driven by vfunc_18; each switches on the new
     * value and tears down the old one. */
    void sub_00541710(unsigned int current, unsigned int previous);
    void sub_00543240(unsigned int current, unsigned int previous);
    void sub_00541870(unsigned int current, unsigned int previous);
    void sub_00541940(unsigned int current, unsigned int previous);

    /* Per-frame update chain of vfunc_07; the base behaviour runs first, then
     * the idle branch or this unit's state refresh, then two follow-ups. */
    void sub_0055b4b0(float param);
    void sub_00543ee0(float param);
    void sub_00545b90(float param);
    void sub_00543b80(float param);
    void sub_0055b3d0();                 /* base behaviour's vfunc_49 */
    void sub_0055b410();                 /* base behaviour's vfunc_11 */
    void sub_005429a0();                 /* vfunc_11 */
    void sub_00540650();                 /* vfunc_11 */
    int sub_00540e30();                  /* vfunc_45 */

    /* +0x04..+0x1b are exercised only outside this unit's bodies. */
    char pad_0004[0x1c - 0x04];
    unsigned int m_state;                /* +0x1c, vfunc_17/18/19 */
    unsigned int m_previousState;        /* +0x20, vfunc_17/18/19 */
    char pad_0024[0x6c - 0x24];
    SixPackOwner *m_owner;               /* +0x6c, vfunc_35 */
    float m_targetPosition[3];           /* +0x70, vfunc_34 */
    char pad_007c[0x122 - 0x7c];
    unsigned short m_122;                /* +0x122, vfunc_11 */
    unsigned short m_124;                /* +0x124, vfunc_11 */
    char pad_0126[0x128 - 0x126];
    unsigned short m_128;                /* +0x128, vfunc_11 */
    unsigned short m_12a;                /* +0x12a, vfunc_11 */
    char pad_012c[0x384 - 0x12c];
    SixPackHandleList m_list384;         /* +0x384, vfunc_49 */
    SixPackHandleList m_list3a4;         /* +0x3a4, vfunc_49 */
    unsigned short m_handle3c4;          /* +0x3c4, vfunc_49 */
    char pad_03c6[0x3c8 - 0x3c6];
    SixPackHandleList m_list3c8;         /* +0x3c8, vfunc_49 */
    SixPackHandleList m_list3e8;         /* +0x3e8, vfunc_49 */
    SixPackHandleList m_list408;         /* +0x408, vfunc_49 */
    SixPackHandleList m_list428;         /* +0x428, vfunc_49 */
    SixPackHandleList m_list448;         /* +0x448, vfunc_49 */
    SixPackHandleList m_list468;         /* +0x468, vfunc_49 */
    SixPackHandleList m_list488;         /* +0x488, vfunc_49 */
    SixPackHandleList m_list4a8;         /* +0x4a8, vfunc_49 */
    SixPackHandleList m_list4c8;         /* +0x4c8, vfunc_49 */
    SixPackHandleList m_list4e8;         /* +0x4e8, vfunc_49 */
    SixPackHandleList m_list508;         /* +0x508, vfunc_49 */
    SixPackHandleList m_list528;         /* +0x528, vfunc_49 */
    SixPackHandleList m_list548;         /* +0x548, vfunc_49 */
};
