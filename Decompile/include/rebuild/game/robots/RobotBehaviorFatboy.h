#pragma once

/* RobotBehaviorFatboy: the fat robot's behaviour component.
 *
 * RTTI: the primary vtable at 0x009e25dc has 54 slots (slot 0 is the deleting
 * destructor), so slot N is vfunc_NN and every body in this unit overrides a
 * slot in place. The class is the same RobotBehavior family as SixPack and
 * Blimp: the second receiver pointer is the robot object at this+0xa0, whose
 * +0x114 is the world.
 *
 * Layout provenance, one line per proving retail body (offset -> evidence):
 *   0x00530050 vfunc_24  this+0x5ec float accumulator; the event argument has
 *                        a float at +0x14 added to it
 *   0x00530900 vfunc_53  this+0x1c is the AI state word
 *   0x00531220 vfunc_09  this+0xa0 robot; robot+0x114 world
 *   0x00531e40 vfunc_20  builds a string from the AI state name table
 *   0x00534290 vfunc_04  state machine, handle blocks from this+0x374 to +0x508
 *   0x00534cc0 vfunc_14  this+0x2b0 and this+0x454 handle holders
 *   0x00536b90 vfunc_18  this+0x2b0 and this+0x434 are two ramp objects
 *   0x005373b0 vfunc_11  this+0x610 byte, this+0x620 int, this+0x624 float
 *   0x005376c0 vfunc_29  robot at this+0xa0, robot+0x04 weapon, weapon+0xcc
 *   0x00537720 vfunc_30  same shape as vfunc_29 with a different event id
 *   0x00538980 vfunc_07  this+0x610 byte gate, ramps at +0x2b0/+0x434 with
 *                        floats at +0xfc and +0x100
 *   0x00538bc0 vfunc_50  this+0x624 float scale
 *   0x00538c50 vfunc_47  robot+0x114 world byte at +0x1448
 *   0x00538d50 vfunc_10  this+0x1c state, world+0xf7c/+0xf88/+0xf94 lists
 *   0x00538eb0 vfunc_01  robot+0x114 world, world+0x21a0/0x21a4
 *   0x005395b0 vfunc_48  this+0x620 dword
 *
 * Fields that no body in this unit touches stay as named padding so that no
 * offset is guessed.
 */

/* The behaviour manager reached through the global pointer at 0x00af27a0;
 * every body that gates on "is the robot allowed to think" calls IsIdle()
 * (0x00717710), which is a one-line read of a byte at +0x1c.
 */
struct FatboyGameFlow {
    char pad_0000[0x1c];
    int field_1c;
    bool IsIdle();
};

extern FatboyGameFlow *g_fatboyGameFlow;

/* The three-float aim offset vfunc_09 seeds its output vector with; the
 * image keeps it in writable .data at 0x00c0f124. */
extern float g_fatboyAimOffset[3];

/* The CRT's operator delete, reached as a plain call from the deleting
 * destructor (0x00821090). */
void DeleteImageMemory(void *ptr);

struct RobotBehaviorFatboyVec3 {
    float x, y, z;
};

struct RobotBehaviorFatboyMgr2a4 {
    void SetActive(bool active);         /* 0x004a8d90 */
    void SetRatio(float r);              /* 0x004a8eb0 */
};

struct RobotBehaviorFatboyGlobalMgr {
    char pad[0x2a4];
    RobotBehaviorFatboyMgr2a4 *field_2a4;
};

extern RobotBehaviorFatboyGlobalMgr *g_fatboyGlobalMgr; /* 0x00ad9b58 */

struct RobotBehaviorFatboyDynBase {
    virtual ~RobotBehaviorFatboyDynBase();
};

struct RobotBehaviorFatboyDynDerived : RobotBehaviorFatboyDynBase {
    void Call(void *p, int one, RobotBehaviorFatboyVec3 *v); /* 0x0089b040 */
};

/* A pooled-handle holder. vfunc_14 tests the handle at +0x20 through the
 * presence table, vfunc_07 writes the two ramps at +0xfc and +0x100, and
 * vfunc_18 passes the whole object to its reset helper. */
struct FatboyRamp {
    char pad_0000[0x04];
    int field_04;                        /* 0x00533040: set to 1 */
    char pad_0008[0x20 - 0x08];
    int field_20;                        /* handle id, -1 when unset */
    char pad_0024[0x78 - 0x24];
    RobotBehaviorFatboyVec3 vec_78;      /* 0x00538980: vec3 at +0x78 (+0x328 / +0x4ac) */
    char pad_0084[0xfc - 0x84];
    float field_fc;                      /* 0x00537ee0: ramp current value */
    float field_100;                     /* 0x00537ee0: ramp target value */

    void SetRate(float param);           /* 0x00537d40 */
    void Reset();                        /* 0x00536240 */
    int GetOwner();                      /* 0x00533920 */
    void Release();                      /* 0x00533040 */
    void Step(float param);              /* 0x00538cd0 */
    void Update(float a, float b);       /* 0x00537ee0 */

    void ClampAndUpdate(float param) {
        float t = field_fc - param;
        float v = (t > 0.0f) ? t : 0.0f;
        field_fc = v;
        Update(field_100, v);
    }
};

/* A slot of the pooled-handle presence table behind the global pointer at
 * 0x00c0f190: the low half of a handle indexes it, the first dword is the
 * presence flag and +0x04 the generation word. */
struct FatboyHandleSlot {
    int present;
    short generation;
    short pad;
};

extern FatboyHandleSlot *g_fatboyHandleTable;

/* The world object at robot+0x114. Only the fields a unit body proves are
 * named; the flag bytes at +0x1448 and +0x1795..+0x1799 gate the update. */
struct FatboyWorldLink {
    int field_0;
    int field_4;                         /* 0x00538d50: compared with an id */
    int field_8;
};

struct FatboyWorld {
    char pad_0000[0xf7c];
    FatboyWorldLink link_f7c;            /* 0x00538d50 */
    FatboyWorldLink link_f88;            /* 0x00538d50 */
    FatboyWorldLink link_f94;            /* 0x00538d50 */
    char pad_0fa0[0x1448 - 0xfa0];
    unsigned char field_1448;            /* 0x00538c50, 0x00538d50 */
    char pad_1449[0x1795 - 0x1449];
    unsigned char field_1795;            /* 0x00530ce0 */
    unsigned char field_1796;
    unsigned char field_1797;
    unsigned char field_1798;            /* 0x00530ce0 */
    unsigned char field_1799;            /* 0x00530ce0 */
};

/* An element list passed to vfunc_10: a begin/end pair of 0x18-byte entries
 * and one float weight at +0x14. */
struct FatboyTrack {
    char pad_0000[0x18];
};

/* The id hash of one track-list element (0x004413f0): both vfunc_10 and the
 * world's link table key on it. */
int FatboyTrackId(FatboyTrack *track);

struct FatboyTrackList {
    char pad_0000[0x08];
    FatboyTrack *begin;                  /* +0x08 */
    FatboyTrack *end;                    /* +0x0c */
    char pad_0010[0x04];
    float field_14;                      /* +0x14 */
};

/* The robot object at this+0xa0: its vtable slots 0x70 and 0x74 return the
 * two doubles vfunc_47 divides, and +0x04 is the weapon/params component whose
 * +0xcc payload handler and +0xd8 callback table the fat robot drives. */
struct FatboyParams;

struct FatboyRobot {
    void **vtable;                       /* +0x00 */
    FatboyParams *params;                /* +0x04 */
    char pad_0008[0xb8 - 0x08];
    unsigned char field_b8;              /* 0x00538c50 */
    char pad_00b9[0x114 - 0xb9];
    FatboyWorld *world;                  /* +0x114 */

    float *GetAimPoint(float *out);      /* 0x0055d930 */
};

struct FatboyPayload {
    /* 0x00526400: three stack arguments, the value first pushed last. */
    void Send(short id, float *value, int owner);
};

struct FatboyParams {
    char pad_0000[0xcc];
    FatboyPayload *field_cc;             /* 0x005376c0 */
    char pad_00d0[0xd8 - 0xd0];
    RobotBehaviorFatboyDynBase *field_d8; /* 0x00538980 */
};

/* A short event id in writable .data, read by vfunc_50 (0x00b032cc). */
extern short g_fatboyEventId;

/* The event record vfunc_24 adds to its accumulator; only the float it adds
 * is proven, at +0x14. */
struct FatboyEvent {
    char pad_0000[0x14];
    float field_14;
};

class RobotBehaviorFatboy {
 public:
    /* The vtable at 0x009e25dc has 54 slots; slot N is vfunc_NN. */
    virtual void *vfunc_00(unsigned int flags);
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int p1, int p2, int p3, int p4, int p5, int p6, int p7);
    virtual void vfunc_06();
    virtual void vfunc_07(float param);
    virtual void vfunc_08(float param);
    virtual void vfunc_09(float *out, int param);
    virtual bool vfunc_10(int param);
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14(void *owner);
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int param);
    virtual void vfunc_18();
    virtual bool vfunc_19(int param);
    virtual int vfunc_20(int param1, int param2);
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24(FatboyEvent *event);
    virtual void vfunc_25();
    virtual float vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29(int param);
    virtual void vfunc_30(int param);
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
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
    virtual int vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50(int param, float a, float b);
    virtual void vfunc_51(short param);
    virtual void vfunc_52();
    virtual void vfunc_53(short param);

    /* Non-virtual helpers reached by direct call from the bodies above. */
    bool sub_00531180();
    void sub_00531420(float param);
    void sub_00533f90();
    void sub_00535040();
    void sub_005357f0(FatboyRamp *ramp, float param);
    void sub_00535c30(float param);
    void sub_00536240(FatboyRamp *ramp);
    void sub_00536450();
    void sub_00536ec0();
    void sub_00537ee0(float current, float target);
    void sub_00537fd0();
    void sub_005387c0(float param);
    void sub_00538cd0(float param);
    void sub_0055ab70(FatboyEvent *event);
    void sub_0055b410();
    void sub_0055b4b0(float param);
    void sub_0055b880();

    char pad_0000[0x18];
    int m_state;                         /* +0x01c */
    char pad_0020[0xa0 - 0x20];
    FatboyRobot *m_robot;                /* +0x0a0 */
    char pad_00a4[0x2b0 - 0xa4];
    FatboyRamp m_ramp2b0;                /* +0x2b0 */
    char pad_03b4[0x434 - 0x3b4];
    FatboyRamp m_ramp434;                /* +0x434 */
    char pad_0538[0x5ec - 0x538];
    float m_accum5ec;                    /* +0x5ec */
    char pad_05f0[0x610 - 0x5f0];
    unsigned char m_flag610;             /* +0x610 */
    char pad_0611[0x620 - 0x611];
    int m_field620;                      /* +0x620 */
    float m_scale624;                    /* +0x624 */
};
