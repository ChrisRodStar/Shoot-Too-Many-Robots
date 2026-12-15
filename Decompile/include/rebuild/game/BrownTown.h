#pragma once

/* BrownTown: a robot that plays the role of a town.
 *
 * Reconstructed from the retail image (MSVC 2008, x86-32); there is no PDB,
 * so every offset below is witnessed by the body named next to it.
 *
 * Inheritance. RTTI gives two BrownTown vtables, 0x009e4304 (134 slots) and
 * 0x009e42b4 (19 slots); the class hierarchy array gives Character, Component,
 * GameComponent, ICampfireActor and Robot as bases. The deleting destructor
 * 0x0055cfe0 stores 0x009e4304 at +0x00 and 0x009e42b4 at +0x104, so the
 * primary Robot subobject begins at +0x00 (its own vptr) and the
 * ICampfireActor vptr is at +0x104. Robot's data layout is not reconstructed
 * yet, so 0x000..0x113 stays opaque here; BrownTown's own fields start at
 * +0x114.
 *
 * Provenance, one line per proving body:
 *   +0x04  void*           vfunc_81 (0x00564b10) reads it as a body pointer,
 *                          then its +0xcc; vfunc_74 (0x00562630) reads +0xbc.
 *   +0x3c  float           vfunc_84 (0x00561220) clears it to zero.
 *   +0x8c  float           vfunc_39 (0x00561520) tests it.
 *   +0xb8  unsigned char   vfunc_82 (0x00561240) tests it.
 *   +0x114 void*           vfunc_44 (0x00560c10) returns it advanced by 0x1cc;
 *                          vfunc_132 (0x005612b0) reads a float at +0x25c;
 *                          vfunc_95 (0x00561060) adds a vector at +0x780;
 *                          vfunc_117 (0x00560c90) copies a vector at +0x1d8.
 *   +0x118 unsigned char  vfunc_104 (0x0055d300) returns it; vfunc_118
 *                          (0x00560090) fills it from the owner's +0x6c.
 *   +0x178 void*          vfunc_01..vfunc_07 dispatch through slots 0x54/0x5c.
 *   +0x1a0 int            vfunc_12 (0x00560960) reads it; vfunc_13
 *                          (0x00560970) writes it.
 *   +0x1a4 bool           vfunc_07 (0x005608e0) clears it; vfunc_09 sets it.
 *   +0x268 float          vfunc_116 (0x0055d310) tests 0 < it; vfunc_131
 *                          (0x00562230) subtracts from it, floored at zero.
 *   +0x26c bool           vfunc_84 (0x00561220) tests it, as does vfunc_39.
 *   +0x27c void*          vfunc_75 dispatches slot 0xa4; vfunc_84 reads +0x14.
 *   +0x280 void*          vfunc_105 (0x005610e0) dispatches slot 0x20.
 *   +0x2a8 bool           vfunc_65/66/68/69 gate a delegated call on it.
 *   +0x2d0 float          vfunc_77 (0x0055d360) returns it.
 *   +0x334 int            vfunc_32 (0x0055c1e0) compares it with 3.
 *
 * BrownTownBody, witnessed this pass:
 *   +0xbc  int             vfunc_08 (0x00560910) returns it.
 *   +0xd8  void*           vfunc_38 (0x0055c180) checks it, then dispatches
 *                          slot 0x44 on it with &body+0x620.
 *   +0x620                 the argument vfunc_38 hands to that slot.
 *
 * Two vtables mean two `this` values. Entries of the second vtable (0x009e42b4,
 * stored at +0x104) reach the primary object through a negative displacement;
 * BrownTownPrimary below recovers it, and those bodies are free functions
 * because their `this` is not a BrownTown*.
 *
 * The functions below are virtual overrides in the retail vtable. They are
 * declared non-virtual deliberately: this unit only reproduces bodies, and no
 * vtable is meant to be emitted from it.
 *
 * The delegated callees are declared as members so the call is a real
 * thiscall; they are defined by other units and bound to their retail
 * addresses by the registry entry's relocations.
 */

/* A packed four-byte descriptor (two chars, one short) copied out of the body
 * by the vfunc_109/110/112/114 accessors. */
struct BrownTownTag {
    unsigned char a;
    unsigned char b;
    unsigned short c;
};

/* The pointer behind m_114: a large sub-structure with a float at +0x25c and
 * a block at +0x1cc that vfunc_44 hands out. Only the fields this unit touches
 * are named; the rest is opaque. */
struct BrownTownVec3 {
    float x, y, z;
    BrownTownVec3(const BrownTownVec3 &o) : x(o.x), y(o.y), z(o.z) {}
};

struct BrownTownVec4 {
    int a, b, c, d;
};

struct BrownTownDynBase {
    virtual ~BrownTownDynBase() {}
};

struct BrownTownDynDerived : public BrownTownDynBase {
    unsigned char m_pad_004[0x34 - 4];
    unsigned int m_34;                           /* +0x34 */
    unsigned int m_38;                           /* +0x38 */
    unsigned int m_3c;                           /* +0x3c */
    unsigned int m_40;                           /* +0x40 */
    float m_44;                                  /* +0x44 */
};

struct BrownTownVec4F {
    float x, y, z, w;
};

struct BrownTownCompSub04 {
    BrownTownVec4F *Call_720660(BrownTownVec4F *tmp); /* 0x00720660 */
};

struct BrownTownBodySubCC {
    unsigned char m_pad_000[0x120];
    bool m_120;                                  /* +0x120 */
};

struct BrownTownBodySubD0 {
    unsigned char m_pad_000[0x64];
    unsigned short m_64;                         /* +0x64 */
};

struct BrownTownBodySubDC {
    bool Call_73dc90();                          /* 0x0073dc90 */
    unsigned short Call_73dc00();                /* 0x0073dc00 */
    void Call_73dcb0(bool val);                  /* 0x0073dcb0 */
};

struct BrownTownBodySubD4 {
    void *Call_72f7b0(int mode, BrownTownVec3 *pos, BrownTownVec4 v); /* 0x0072f7b0 */
};

struct BrownTownBodySub {
    bool Check_44c620();                         /* 0x0044c620 */
};

struct BrownTownTag620 {
    unsigned char a;
    unsigned char b;
    unsigned short c1;
    unsigned short c2;
};

struct BrownTownBody {
    unsigned char m_pad_000[0x58];
    BrownTownTag m_58;                           /* +0x58 */
    BrownTownTag m_5c;                           /* +0x5c */
    BrownTownTag m_60;                           /* +0x60 */
    unsigned char m_pad_064[0x68 - 0x64];
    BrownTownTag m_68;                           /* +0x68 */
    unsigned char m_pad_06c[0xbc - 0x6c];
    int m_bc;                                    /* +0xbc */
    unsigned char m_pad_0c0[0xcc - 0xc0];
    BrownTownBodySubCC *m_cc;                    /* +0xcc */
    BrownTownBodySubD0 *m_d0;                    /* +0xd0 */
    BrownTownBodySubD4 *m_d4;                    /* +0xd4 */
    void *m_d8;                                  /* +0xd8 */
    BrownTownBodySubDC *m_dc;                    /* +0xdc */
    unsigned char m_pad_0e0[0x1cc - 0xe0];
    unsigned char m_1cc;                         /* +0x1cc */
    unsigned char m_pad_1cd[0x1d8 - 0x1cd];
    float m_1d8[3];                              /* +0x1d8 */
    unsigned char m_pad_1e4[0x25c - 0x1e4];
    float m_25c;                                 /* +0x25c */
    unsigned char m_pad_260[0x604 - 0x260];
    unsigned char m_604[0x620 - 0x604];          /* +0x604 */
    BrownTownTag620 m_620;                       /* +0x620 */
    unsigned char m_pad_626[0x778 - 0x626];
    int m_778;                                   /* +0x778 */
    int m_77c;                                   /* +0x77c */
    float m_780[3];                              /* +0x780 */
    unsigned char m_pad_78c[0x28e0 - 0x78c];
    BrownTownBodySub m_28e0;                     /* +0x28e0 */

    /* Owned-object entry points, defined by other units and bound by the
     * registry entry's relocations. */
    void Release();                              /* 0x00720900 */
    void Select(int index);                      /* 0x007208e0 */
    void ReadPos(float *out);                    /* 0x007206e0 */
    BrownTownDynBase *Call_720fa0(int k);        /* 0x00720fa0 */
};

/* A 16-byte-stride table looked up by the tag's short id (vfunc_111/113): the
 * first word is a presence flag. Defined in another unit, bound by relocation. */
struct BrownTownSlot {
    int m_present;
    int m_pad[3];
};

extern "C" {
    extern BrownTownSlot g_brownTownSlotTable[];
}

/* The component interface behind m_178 / m_27c / m_280. Bodies in this unit
 * call fixed vtable slots on it (0x20, 0x54, 0x5c, 0xa4), so the slots below
 * are numbered to land on those offsets: slot index i sits at +4*i. Slots not
 * named here are opaque and are never called from this unit. */
struct BrownTownVec3POD {
    float x, y, z;
};

struct BrownTownCompSub120 {
    unsigned char m_pad_000[0x320];
    unsigned char m_320;                         /* +0x320 */
};

struct BrownTownComponent {
    BrownTownCompSub04 *m_4;                     /* +0x04 */
    int m_pad_08[3];                             /* +0x08..+0x13 */
    int m_14;                                    /* +0x14 */
    unsigned char m_pad_18[0x120 - 0x18];        /* +0x18..+0x11f */
    BrownTownCompSub120 *m_120;                  /* +0x120 */
    virtual void v00();
    virtual void v01(void *self);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08(int a, int b);              /* +0x20 */
    virtual void v09(BrownTownVec3POD *out, float a); /* +0x24 */
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17(void *arg);                 /* +0x44 */
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21(int value);                 /* +0x54 */
    virtual bool v22();                          /* +0x58 */
    virtual void v23(int value);                 /* +0x5c */
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual bool v41();                          /* +0xa4 */
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46(void *d);                   /* +0xb8 */
    virtual void v47();
    void Unlink(void *sub);
    void SetPos(float *out);                     /* 0x0055abd0 */
    void Comp_5b8bd0();                          /* 0x005b8bd0 */
    void Comp_5b8b00();                          /* 0x005b8b00 */
};

extern "C" {
    extern char g_brownTownNameA[];
    extern char g_brownTownNameB[];
    extern bool g_brownTownNameIs(const char *arg, const char *name);
}

class BrownTown {
 public:
    /* Robot base subobject, opaque except the fields the unit touches. */
    unsigned char m_robot_vptr[0x4];             /* +0x00 */
    BrownTownBody *m_4;                          /* +0x04 */
    unsigned char m_pad_008[0x3c - 0x008];       /* +0x08 */
    float m_3c;                                  /* +0x3c */
    unsigned char m_pad_040[0x7c - 0x040];       /* +0x40 */
    float m_7c;                                  /* +0x7c */
    unsigned char m_pad_080[0x8c - 0x080];       /* +0x80 */
    float m_8c;                                  /* +0x8c */
    unsigned char m_pad_090[0xb8 - 0x90];
    unsigned char m_b8;                          /* +0xb8 */
    unsigned char m_pad_0b9[0x104 - 0xb9];       /* +0xb9 */      /* +0x90 */
    unsigned char m_campfire[0x114 - 0x104];     /* +0x104 secondary subobject */

    /* +0x114 */ BrownTownBody *m_114;
    /* +0x118 */ unsigned char m_118;
    /* +0x119 */ unsigned char m_pad_119[0x178 - 0x119];
    /* +0x178 */ BrownTownComponent *m_178;
    /* +0x17c */ unsigned char m_pad_17c[0x1a0 - 0x17c];
    /* +0x1a0 */ int m_1a0;
    /* +0x1a4 */ bool m_1a4;
    /* +0x1a5 */ unsigned char m_pad_1a5[0x268 - 0x1a5];
    /* +0x268 */ float m_268;
    /* +0x26c */ bool m_26c;
    /* +0x26d */ unsigned char m_pad_26d[0x27c - 0x26d];
    /* +0x27c */ BrownTownComponent *m_27c;
    /* +0x280 */ BrownTownComponent *m_280;
    /* +0x284 */ BrownTownComponent *m_284;
    /* +0x288 */ unsigned char m_pad_288[0x2a4 - 0x288];
    /* +0x2a4 */ BrownTownComponent *m_2a4;
    /* +0x2a8 */ bool m_2a8;
    /* +0x2a9 */ unsigned char m_pad_2a9[0x2ac - 0x2a9];
    /* +0x2ac */ int m_2ac;
    /* +0x2b0 */ unsigned char m_pad_2b0[0x2d0 - 0x2b0];
    /* +0x2d0 */ float m_2d0;
    /* +0x2d4 */ unsigned char m_pad_2d4[0x334 - 0x2d4];
    /* +0x334 */ int m_334;

    unsigned char vfunc_104();
    float vfunc_77();
    int vfunc_12();
    void vfunc_13(int value);
    int vfunc_116();
    int vfunc_53(char first, char second);
    void vfunc_115(int value);
    void vfunc_127(int a, int b, int c, int d, int e, int f);
    void vfunc_32(int value);
    void vfunc_131(float amount);

    BrownTownTag *vfunc_109(BrownTownTag *out);
    BrownTownTag *vfunc_110(BrownTownTag *out);
    BrownTownTag *vfunc_112(BrownTownTag *out);
    BrownTownTag *vfunc_114(BrownTownTag *out);

    bool vfunc_01();
    void vfunc_02();
    bool vfunc_03();
    void vfunc_05(int value);
    void vfunc_06();
    bool vfunc_07();
    void vfunc_09();
    int vfunc_39();
    void *vfunc_44();
    bool vfunc_75();
    void vfunc_84();
    int vfunc_111();
    int vfunc_113();
    float vfunc_132();
    int *vfunc_96(int *out, char flag);
    void vfunc_125(const char *arg);
    void vfunc_04();
    int vfunc_82();

    void vfunc_14(void *value);
    void vfunc_35(BrownTownVec3 pos);
    void vfunc_38();
    int vfunc_71();
    void vfunc_85(BrownTownVec3POD *out, float a);
    void vfunc_94(int a, int b);
    void vfunc_118();
    void vfunc_122(void *arg);
    void vfunc_133();

    /* Delegated base implementation (defined by Robot.cpp / Character.cpp). */
    void Robot_vfunc_32(int value);
    void Character_4ef910(float a);              /* 0x004ef910 */
    void Character_vfunc_35(BrownTownVec3 pos);   /* 0x004ef830 */
    void Base_vfunc_4f23c0();
    void Robot_vfunc_38();
    int Base_vfunc_82();
    void Character_vfunc_85(BrownTownVec3POD *out, float a); /* 0x004eff20 */
    void Character_vfunc_94(int a, int b);       /* 0x004f0290 */
    void Robot_vfunc_118();                      /* 0x00562e90 */
    void Helper_564fc0(void *arg, void *ptr, int flag); /* 0x00564fc0 */
};

struct BrownTownParam4 {
    int v;
    BrownTownParam4(int x) : v(x) {}
    BrownTownParam4(const BrownTownParam4 &o) : v(o.v) {}
};

struct BrownTownGameFlow {
    bool IsIdle();                               /* 0x00717710 */
    void Call_496e90(void *g, void *r);          /* 0x00496e90 */
};

/* The application singleton behind the global pointer at 0x00ad9b58. */
struct BrownTownHud {
    unsigned char m_pad_000[0x58];
    unsigned char m_58;                          /* +0x58 */
    unsigned char m_59;                          /* +0x59 */
};

struct BrownTownApp {
    unsigned char m_pad_000[0x29c];
    BrownTownHud *m_29c;                         /* +0x29c */
    unsigned char m_pad_2a0[0x1c];
    bool m_combatPaused;                         /* +0x2bc */

    void App_42adf0(void *sub, void *body, BrownTownParam4 p);       /* 0x0042adf0 */
    void App_42aee0(void *sub, int a, void *g, BrownTownParam4 p);   /* 0x0042aee0 */
};

struct BrownTownObj85 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual BrownTownVec3POD *v03(BrownTownVec3POD *tmp); /* +0x0c */
};

struct BrownTownGlobal80 {
    BrownTownObj85 *Call_7329c0();               /* 0x007329c0 */
};

struct BrownTownGlobalAF2418 {
    unsigned char m_pad_000[0x80];
    BrownTownGlobal80 *m_80;                     /* +0x80 */
};

extern "C" {
    extern BrownTownApp *g_brownTownApp;
    extern const float g_brownTownZeroVec[3];    /* 0x00c0f124 */
    extern BrownTownGameFlow *g_brownTownGameFlow; /* 0x00af27a0 */
    extern unsigned char *g_brownTownGlobal_adfb48; /* 0x00adfb48 */
    extern unsigned char g_brownTownGlobal_ace03c[]; /* 0x00ace03c */
    extern BrownTownVec4 g_brownTownVec4_adfc20; /* 0x00adfc20 */
    extern char g_brownTownGlobal_add17c[];      /* 0x00add17c */
    extern BrownTownGlobalAF2418 *g_brownTownGlobal_af2418; /* 0x00af2418 */
    extern BrownTownVec4F g_brownTownVec4F_ace03c; /* 0x00ace03c */
    extern float g_brownTownCall_830d00(BrownTownVec4F *v); /* 0x00830d00 */
}


/* The primary vtable (0x009e4304, 134 slots). BrownTown's overrides dispatch
 * through it on `this`, so the slots are declared here in order: bNN sits at
 * vtable offset 4*NN + 4. Only the signatures the unit actually calls are
 * widened from the default. */
struct BrownTownBase {
    virtual void b00();
    virtual void b01();
    virtual void b02();
    virtual void b03();
    virtual void b04();
    virtual void b05();
    virtual void b06();
    virtual void b07();
    virtual void b08();
    virtual void b09();
    virtual void b10();
    virtual void b11();
    virtual void b12();
    virtual void b13();
    virtual void b14();
    virtual void b15();
    virtual void b16();
    virtual void b17();
    virtual void b18();
    virtual void b19();
    virtual void b20();
    virtual void b21();
    virtual void b22();
    virtual void b23();
    virtual void b24();
    virtual void b25();
    virtual void b26();
    virtual void b27();
    virtual void b28();
    virtual void b29();
    virtual void b30();
    virtual void b31();
    virtual void b32();
    virtual void b33();
    virtual void b34();
    virtual void b35();
    virtual void b36();
    virtual void b37();
    virtual void b38();
    virtual void b39();
    virtual void b40();
    virtual void b41();
    virtual void b42();
    virtual void b43();
    virtual void b44();
    virtual void b45();
    virtual void b46();
    virtual void b47();
    virtual void b48();
    virtual void b49();
    virtual void b50();
    virtual void b51();
    virtual void b52();
    virtual void b53();
    virtual void b54();
    virtual void b55();
    virtual void b56();
    virtual void b57();
    virtual void b58();
    virtual void b59();
    virtual void b60();
    virtual void b61();
    virtual void b62();
    virtual void b63();
    virtual void b64();
    virtual void b65();
    virtual void b66();
    virtual void b67();
    virtual void b68();
    virtual void b69();
    virtual void b70();
    virtual void b71();
    virtual void b72();
    virtual void b73();
    virtual void b74();
    virtual void b75();
    virtual void b76();
    virtual void b77();
    virtual void b78();
    virtual void b79();
    virtual void b80();
    virtual void b81();
    virtual void b82();
    virtual void b83();
    virtual void b84();
    virtual void b85();
    virtual void b86();
    virtual void b87();
    virtual void b88();
    virtual void b89();
    virtual void b90();
    virtual void b91();
    virtual void b92();
    virtual void b93();
    virtual void b94();
    virtual void b95();
    virtual void b96();
    virtual void b97();
    virtual void b98();
    virtual void b99();
    virtual void b100();
    virtual void b101();
    virtual void b102();
    virtual void b103();
    virtual void b104();
    virtual void b105();
    virtual void b106();
    virtual void b107();
    virtual void b108();
    virtual void b109();
    virtual void b110();
    virtual void b111();
    virtual void b112();
    virtual void b113();
    virtual void b114();
    virtual void b115();
    virtual bool b116();                       /* +0x1d0 */
    virtual void b117();
    virtual void b118();
    virtual void b119();
    virtual void b120(int a, int b);             /* +0x1e0 */
    virtual void b121();
    virtual void b122();
    virtual void b123();
    virtual void b124();
    virtual void b125();
    virtual void b126();
    virtual void b127();
    virtual void b128();
    virtual void b129();
    virtual void b130();
    virtual void b131();
    virtual void b132();
    virtual void b133();
    void *vfunc_00(int flags);
    void FUN_0055cfe0();
};

/* The second vtable (0x009e42b4, 19 slots) is an interface subobject stored at
 * +0x104. Its entries are members of this type: `this` is the subobject, and
 * every field of the primary object is reached through BrownTownPrimary. */
struct BrownTownActor {
    unsigned char m_pad_000[0x1a0];
    BrownTownComponent *m_1a0;                   /* +0x1a0 (BrownTown::m_2a4) */
    float *vfunc_04(float *out);
    bool vfunc_14(int mode);
    void vfunc_15(int mode, bool val);
    float vfunc_16(int mode);
    void vfunc_17(int mode, float val);
};

/* vtable-B entries receive `this` at the ICampfireActor subobject (+0x104).
 * Recover the primary object; the compiler folds the adjustment into the
 * field displacement. */
static inline BrownTown *BrownTownPrimary(void *secondary)
{
    return (BrownTown *)((char *)secondary - 0x104);
}
