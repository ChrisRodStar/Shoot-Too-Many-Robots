#pragma once

/* Character: the player/NPC character component.
 *
 * RTTI: primary vtable at 0x009dfa74 has 104 slots (slot 0 is the deleting
 * destructor).
 *
 * Layout provenance, one line per proving retail body (offset -> evidence):
 *   0x004ef830 vfunc_35  this+0xb9 byte flag, this+0xbc/0xc0/0xc4 three floats
 *   0x004ef860 vfunc_36  empty 1-arg virtual
 *   0x004ef870 vfunc_37  empty 2-arg virtual
 *   0x004ef880 vfunc_40  returns false (bool)
 *   0x004ef890 vfunc_47  helper object with GetCount (0x0058b930), GetValue (0x0058b920), SetValue (0x0058bc40)
 *   0x004ef8c0 vfunc_50  empty 1-arg virtual
 *   0x004ef8d0 vfunc_52  empty 1-arg virtual
 *   0x004efd40 vfunc_82  returns 0xe73fffff
 *   0x004efdb0 vfunc_87  returns true
 *   0x004efd50 vfunc_60  checks g_characterGameFlow->IsIdle(), calls field_04->field_d4->Call72f980(a, vfunc_82()), vfunc_86(), vfunc_78()
 *   0x004f0280 vfunc_13  empty 2-arg virtual
 *   0x004f0290 vfunc_94  this+0x38..0x40 vec3, this+0xc8 subobject calling 0x00722a50
 *   0x004f02d0 vfunc_93  returns 0x204002
 *   0x004f04e0 vfunc_30  this+0x84/0x88 floats clamped by this+0x100 float
 *   0x004f23c0 vfunc_04  calls 0x004f1a20, sets this+0x24 byte to 1
 *   0x004f2ec0 vfunc_54  returns 1.0f
 *   0x004f2ee0 vfunc_72  sets *a=0, *b=1.0f, *c=1.0f
 *   0x004f2f00 vfunc_73  sets *a=1.0f, *b=1.0f
 *   0x004f2f20 vfunc_89  returns float constant at 0x009e342c
 *   0x004f2f30 vfunc_90  returns 0.0f
 *   0x00699d50 vfunc_53  returns 0
 *   0x00752000 vfunc_100 copies 3 floats from 0x00c0f124..0x00c0f12c
 *
 * Fields that no body in this unit touches stay as named padding so that no
 * offset is guessed.
 */

struct CharacterGameFlow {
    bool IsIdle();                       /* 0x00717710 */
    void Call717c90(void *a, void *b);   /* 0x00717c90 */
    unsigned int Call717a00();           /* 0x00717a00 */
};

extern CharacterGameFlow *g_characterGameFlow; /* 0x00af27a0 */

struct CharacterStr16 {
    int a, b, c, d;
};

extern CharacterStr16 g_characterStr16;  /* 0x00adcce8 */
extern int g_characterAdd048;            /* 0x00add048 */

struct CharacterObjD4 {
    void Call72f980(float a, unsigned int b); /* 0x0072f980 */
    void *Call72f7b0(int a, CharacterStr16 s); /* 0x0072f7b0 */
};

struct CharacterDynBase {
    virtual ~CharacterDynBase();         /* 0x00ab963c */
};

struct CharacterDynDerived : public CharacterDynBase { /* 0x00abba58 */
    virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04();
    virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08();
    virtual void m09(); virtual void m10(); virtual void m11(); virtual void m12();
    virtual void m13(); virtual void m14();
    virtual void m15(int a, int b, int c, int d, int e, int f, int g); /* 0x004f07a0 */
};

struct CharacterOwner04 {
    CharacterDynBase *Call720fa0(int id); /* 0x00720fa0 */
    char pad_0000[0xd4];
    CharacterObjD4 *field_d4;            /* 0x004efd50 */
};

struct CharacterVec3 {
    float x, y, z;
    CharacterVec3 operator-(const CharacterVec3 &o) const {
        CharacterVec3 r;
        r.x = x - o.x;
        r.y = y - o.y;
        r.z = z - o.z;
        return r;
    }
    CharacterVec3 operator/(float s) const {
        CharacterVec3 r;
        r.x = x / s;
        r.y = y / s;
        r.z = z / s;
        return r;
    }
};

extern float g_characterDefaultVec[3];   /* 0x00c0f124 */

struct CharacterSubC8 {
    void Call(int a, CharacterVec3 *v, int zero); /* 0x00722a50 */
};

struct CharacterHelper58b {
    int GetValue();                      /* 0x0058b920 */
    int GetCount();                      /* 0x0058b930 */
    void SetValue(int value);            /* 0x0058bc40 */
};

struct CharacterStatic12 {
    int a, b, c;
    CharacterStatic12() : a(0), b(0), c(0) {}
    ~CharacterStatic12();
};

struct CharacterObj590 {
    void Call590670(int a);              /* 0x00590670 */
    void Call58c940();                   /* 0x0058c940 */
};

class Character;
struct CharacterDamageInfo;

struct CharacterDamageAttacker {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual void vfunc_37(Character *target, CharacterDamageInfo *info);
};

struct CharacterDamageVec3 {
    float x, y, z;
    CharacterDamageVec3() {}
    CharacterDamageVec3(const CharacterDamageVec3 &o) : x(o.x), y(o.y), z(o.z) {}
};

struct CharacterDamageInfo {
    CharacterDamageAttacker *field_00;
    int field_04;
    char pad_08[0x14 - 0x08];
    float field_14;
    char pad_18[0x1c - 0x18];
    unsigned char field_1c;
    char pad_1d[0x20 - 0x1d];
    CharacterDamageVec3 field_20;
};

struct CharacterGlobalMgr {
    bool Call4293f0();                   /* 0x004293f0 */
    void Call42b940(Character *target, CharacterDamageAttacker *attacker); /* 0x0042b940 */
    char pad_0000[0x298];                /* +0x000..+0x297 */
    void *field_0x298;                   /* +0x298 */
};

extern CharacterGlobalMgr *g_characterGlobalMgr; /* 0x00ad9b58 */
extern int g_val_ace110;                 /* 0x00ace110 */

class Character {
public:
    Character();
    virtual ~Character();                /* slot 0 */
    void operator delete(void *p);       /* 0x00821090 */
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
    virtual void vfunc_13(int a, int b);
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16(int a, int b, int c, int d, int e, int f, int g);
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
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30(float a);
    virtual void vfunc_31();
    virtual void vfunc_32(CharacterDamageInfo *info);
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35(float a, float b, float c);
    virtual void vfunc_36(int a);
    virtual void vfunc_37(int a, int b);
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual bool vfunc_40();
    virtual void vfunc_41(int a);
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual CharacterStatic12 *vfunc_44();
    virtual CharacterStatic12 *vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47(CharacterHelper58b *obj, int delta);
    virtual void vfunc_48(int a);
    virtual void vfunc_49(int a);
    virtual void vfunc_50(int a);
    virtual void vfunc_51();
    virtual void vfunc_52(int a);
    virtual int vfunc_53(int a, int b);
    virtual float vfunc_54(int a);
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59(float dt);
    virtual void vfunc_60(float a);
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65(unsigned short a, float b);
    virtual void vfunc_66(unsigned short a, int b);
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual bool vfunc_71();
    virtual void vfunc_72(int *a, float *b, float *c);
    virtual void vfunc_73(float *a, float *b);
    virtual void vfunc_74();
    virtual void vfunc_75();
    virtual void vfunc_76();
    virtual void vfunc_77();
    virtual void vfunc_78();
    virtual bool vfunc_79();
    virtual void vfunc_80();
    virtual void vfunc_81(float dt);
    virtual unsigned int vfunc_82();
    virtual void vfunc_83();
    virtual void vfunc_84();
    virtual void vfunc_85(CharacterVec3 &out, float dt);
    virtual void vfunc_86();
    virtual bool vfunc_87();
    virtual void vfunc_88();
    virtual float vfunc_89();
    virtual float vfunc_90();
    virtual void vfunc_91();
    virtual void vfunc_92();
    virtual int vfunc_93();
    virtual void vfunc_94(int a, int b);
    virtual float *vfunc_95(float *param_1);
    virtual void vfunc_96(int *param_1, char param_2);
    virtual bool vfunc_97();
    virtual float vfunc_98();
    virtual void vfunc_99();
    virtual CharacterVec3 vfunc_100();
    virtual void vfunc_101();
    virtual void vfunc_102();
    virtual bool vfunc_103();

    void Helper4f1a20();                 /* 0x004f1a20 */
    void Helper4f0410(CharacterVec3 *out); /* 0x004f0410 */
    CharacterObj590 *Helper4f1990(int a); /* 0x004f1990 */
    void Helper4f1880();                 /* 0x004f1880 */

    CharacterOwner04 *field_04;          /* 0x004efd50 */
    char pad_0008[0x24 - 0x08];
    unsigned char field_24;              /* 0x004f23c0: set to 1 */
    char pad_0025[0x2c - 0x25];
    float field_2c;                      /* 0x004f2000 */
    char pad_0030[0x38 - 0x30];
    CharacterVec3 field_38;              /* 0x004f0290 */
    char pad_0044[0x70 - 0x44];
    float field_70;                      /* 0x004f2000 */
    char pad_0074[0x84 - 0x74];
    float field_84;                      /* 0x004f04e0 */
    float field_88;                      /* 0x004f04e0 */
    float field_8c;                      /* 0x004f2000 */
    char pad_0090[0x9c - 0x90];
    int *field_9c;                       /* 0x004f1fa0, 0x004f2150 */
    int *field_a0;                       /* 0x004f1fa0, 0x004f2150 */
    char pad_00a4[0xa8 - 0xa4];
    int field_a8;                        /* 0x004f1fa0 */
    char pad_00ac[0xb8 - 0xac];
    unsigned char field_b8;              /* 0x004f2150 */
    unsigned char field_b9;              /* 0x004ef830: set to 1 */
    char pad_00ba[0xbc - 0xba];
    union {
        struct {
            float field_bc;              /* 0x004ef830 */
            float field_c0;              /* 0x004ef830 */
            float field_c4;              /* 0x004ef830 */
        };
        CharacterVec3 field_bc_vec;      /* 0x004eff20 */
    };
    CharacterSubC8 field_c8;             /* 0x004f0290 */
    char pad_00c9[0xe8 - 0xc9];
    unsigned short field_e8;             /* 0x004f2000 */
    unsigned short field_ea;             /* 0x004f2000 */
    char pad_00ec[0x100 - 0xec];
    float field_100;                     /* 0x004f04e0 */
};
