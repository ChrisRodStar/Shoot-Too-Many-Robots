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

/* Global owner of the front-end state word; every body in this unit that
 * gates on "is the robot allowed to think" calls its state test through the
 * pointer at 0x00af27a0 (vfunc_17, vfunc_19 and the update bodies).
 */
struct SixPackGameFlow {
    char pad_0000[0x1c];
    int field_1c;                        /* 0x00717710: 0 or 1 means idle */
    bool IsIdle();
};

extern SixPackGameFlow *g_gameFlow;

struct SixPackWorld {
    char pad_0000[0x1cf8];
    float field_1cf8;                    /* vfunc_35 */
    float field_1cfc;
};

struct SixPackOwner {
    void **vtable;                       /* +0x00 */
    char pad_0004[0x114 - 0x04];
    SixPackWorld *world;                 /* +0x114, vfunc_35 */
};

class RobotBehaviorSixPack {
 public:
    virtual ~RobotBehaviorSixPack();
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
    virtual void vfunc_17(unsigned int state);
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
    virtual void vfunc_31(unsigned char flags);
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34(const float *value);
    virtual float *vfunc_35(float *out);
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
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

    /* 0x00542a50 reads this unit's leg lists, so it is a member helper. */
    void sub_00542a50(int enable);

    /* State-word refreshers driven by vfunc_18; each switches on the new
     * value and tears down the old one. */
    void sub_00541710(unsigned int current, unsigned int previous);
    void sub_00543240(unsigned int current, unsigned int previous);
    void sub_00541870(unsigned int current, unsigned int previous);
    void sub_00541940(unsigned int current, unsigned int previous);

    /* +0x04..+0x1b are exercised only outside this unit's bodies. */
    char pad_0004[0x1c - 0x04];
    unsigned int m_state;                /* +0x1c, vfunc_17/18/19 */
    unsigned int m_previousState;        /* +0x20, vfunc_17/18/19 */
    char pad_0024[0x6c - 0x24];
    SixPackOwner *m_owner;               /* +0x6c, vfunc_35 */
    float m_targetPosition[3];           /* +0x70, vfunc_34 */
};
