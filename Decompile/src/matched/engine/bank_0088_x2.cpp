/*
 * bank_0088 (worker x2): C7x/B7x/S7x copy family, second group.
 *
 * Two shared base copiers (0x008b2f80 forward, 0x008b3030 reverse) sync the
 * core block of a runtime class (fields at 0x08 and 0x14..0x6c) with a packed
 * source block (fields at 0x10..0x70), then chain to the NxuStream schema
 * stream passed as the second argument.
 *
 * Four derived copier pairs use those two blocks with their own tails:
 *
 *   Dx2S  small pair    tail 0x70..0x84, core synced by the w8 copiers
 *   Dx2D  nine-word     core 0x10..0x3c moved with rep movsl, name fields
 *                       0xcc..0xf0
 *   Dx2XL extra large   tail 0x74..0x180, 68 dwords
 *   (DstSmall/DstLarge in bank_0088_tail.cpp are the remaining two)
 *
 * The four descriptor routines at the end are the register/write/read side of
 * a plane collider (kind 0x2c), a value/spring/damping block (0x2f) and a D6
 * joint drive (0x32, nested flag section 0x31).
 */

struct Sx2B {
    char pad[0x10];
    float f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    float f40, f44, f48, f4c, f50, f54, f58, f5c, f60;
    int i64;
    int pad68;
    int i6c;
    int i70;
};

struct Dx2B;
struct Bx2F { void m(Dx2B *, Sx2B *); };
struct Bx2R { void m(Sx2B *, Dx2B *); };

struct Dx2B {
    char pad0[8];
    int i08;
    int pad0c[2];
    float f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40;
    float f44, f48, f4c, f50, f54, f58, f5c, f60, f64;
    int i68;
    int i6c;
    void base(Sx2B *, Bx2F *);
    void copyBase(Sx2B *, Bx2R *);
};

/* 0x008b2f80: shared forward base copier (tail-called by several classes). */
void Dx2B::base(Sx2B *s, Bx2F *b)
{
    i08 = s->i6c;
    f14 = s->f10; f18 = s->f14; f1c = s->f18; f20 = s->f1c; f24 = s->f20;
    f28 = s->f24; f2c = s->f28; f30 = s->f2c; f34 = s->f30; f38 = s->f34;
    f3c = s->f38; f40 = s->f3c; f44 = s->f40; f48 = s->f44; f4c = s->f48;
    f50 = s->f4c; f54 = s->f50; f58 = s->f54; f5c = s->f58; f60 = s->f5c;
    f64 = s->f60;
    i68 = s->i64;
    i6c = s->i70;
    b->m(this, s);
}

/* 0x008b3030: shared reverse base copier. */
void Dx2B::copyBase(Sx2B *s, Bx2R *b)
{
    s->i6c = i08;
    s->f10 = f14; s->f14 = f18; s->f18 = f1c; s->f1c = f20; s->f20 = f24;
    s->f24 = f28; s->f28 = f2c; s->f2c = f30; s->f30 = f34; s->f34 = f38;
    s->f38 = f3c; s->f3c = f40; s->f40 = f44; s->f44 = f48; s->f48 = f4c;
    s->f4c = f50; s->f50 = f54; s->f54 = f58; s->f58 = f5c; s->f5c = f60;
    s->f60 = f64;
    s->i64 = i68;
    s->i70 = i6c;
    b->m(s, this);
}

/*
 * Small sibling group: the same class pair with a short tail at 0x70..0x84
 * instead of the large block.  The core is synced by the w8 base copiers
 * (0x008b1fa0 / 0x008b2020) and the tail by a two-float-plus-shorts pair.
 */
struct Sx2S {
    char pad[0x70];
    float f70, f74, f78;
    short s7c, s7e;
    int i80;
};

struct Dx2S;
struct Bx2S1 { void m(Dx2S *, Sx2S *); };   /* 0x008d4a90 */
struct Bx2S2 { void m(Sx2S *, Dx2S *); };   /* 0x008d4ab0 */

struct Dx2S {
    char pad0[0x74];
    float f74, f78, f7c;
    short s80, s82;
    int i84;
    void forward(Sx2S *, Bx2S1 *);
    void reverse(Sx2S *, Bx2S2 *);
    void base(Sx2S *, Bx2S1 *);
    void copyBase(Sx2S *, Bx2S2 *);
};

/* 0x008b2c40: tail floats -> own members, then core from the packed block. */
void Dx2S::forward(Sx2S *s, Bx2S1 *b)
{
    f74 = s->f70;
    f78 = s->f74;
    f7c = s->f78;
    s80 = s->s7c;
    s82 = s->s7e;
    i84 = s->i80;
    b->m(this, s);
    base(s, b);
}

/* 0x008b2ca0: core first, then the tail floats back into the packed block. */
void Dx2S::reverse(Sx2S *s, Bx2S2 *b)
{
    copyBase(s, b);
    s->f70 = f74;
    s->f74 = f78;
    s->f78 = f7c;
    s->s7c = s80;
    s->s7e = s82;
    s->i80 = i84;
    b->m(s, this);
}

/*
 * The D-group: a packed "struct" view (fields 0x00..0x4c) and the runtime
 * object (0x0c, 0x10..0x3c, 0xcc..0xf0).  The core nine words move with a
 * rep movsl; the remaining fields are interned through the serializer passed
 * as the second argument (0x008d63d0 / 0x008d48f0 convert the name ids).
 */
struct Dx2D;
struct Bx9 { int a, b, c, d, e, f, g, h, i; };

struct Sx2D {
    Bx9 core;                  /* 0x00 */
    float f24, f28, f2c;       /* 0x24 */
    int pad30;                 /* 0x30 */
    float f34;                 /* 0x34 */
    int i38;                   /* 0x38 */
    unsigned short s3c, s3e;   /* 0x3c */
    int i40;                   /* 0x40 */
    unsigned short s44;        /* 0x44 */
    unsigned short pad46;
    int pad48;
    int i4c;                   /* 0x4c */
};

struct Bx2E1 { void m(Dx2D *, Sx2D *); };   /* 0x008d63d0 */
struct Bx2E2 { void m(Sx2D *, Dx2D *); };   /* 0x008d48f0 */

struct Dx2D {
    int pad00, pad04, pad08;
    int i0c;                   /* 0x0c */
    Bx9 core;                  /* 0x10 */
    float f34, f38, f3c;       /* 0x34 */
    char pad40[0x8c];
    float fcc;                 /* 0xcc */
    int id0;                   /* 0xd0 */
    unsigned short sd4;        /* 0xd4 */
    char pad_d6[0x12];
    unsigned short se8;        /* 0xe8 */
    int iec;                   /* 0xec */
    unsigned short sf0;        /* 0xf0 */
    void copyFrom(Sx2D *, Bx2E1 *);
    void copyTo(Sx2D *, Bx2E2 *);
};

/* 0x008b2d00: packed -> runtime. */
void Dx2D::copyFrom(Sx2D *s, Bx2E1 *b)
{
    int *dp = (int *)&core;
    i0c = s->i4c;
    *(Bx9 *)dp = s->core;
    ((float *)dp)[9] = s->f24;
    ((float *)dp)[10] = s->f28;
    ((float *)dp)[11] = s->f2c;
    fcc = s->f34;
    id0 = s->i38;
    sd4 = s->s3c;
    se8 = s->s3e;
    iec = s->i40;
    sf0 = s->s44;
    b->m(this, s);
}

/* 0x008b2d80: runtime -> packed. */
void Dx2D::copyTo(Sx2D *s, Bx2E2 *b)
{
    int *sp = (int *)&core;
    s->i4c = i0c;
    *(Bx9 *)&s->core = *(Bx9 *)sp;
    s->f24 = ((float *)sp)[9];
    s->f28 = ((float *)sp)[10];
    s->f2c = ((float *)sp)[11];
    s->f34 = fcc;
    s->i38 = id0;
    s->s3c = sd4;
    s->s3e = se8;
    s->i40 = iec;
    s->s44 = sf0;
    b->m(s, this);
}

/*
 * NxuStream schema stream (the "Props" bag of the sibling file): begin/end
 * bracket a named section, add() registers a field address, str/vec3/num
 * write a value with a property name and flags.  The 0x98 byte suppresses the
 * id string and 0xad15ca is the global "write default values too" switch.
 */
struct Stream {
    char pad0[0x98];
    char b98;
    bool begin(int kind, int id);
    void add(void *field, const char *name, int flags);
    void str(const char *value, const char *name, int flags);
    void numInt(int value, const char *name, int flags);
    void flag(int value, const char *name, int flags);
    void getInt(void *dst, const char *name, int flags);
    void getBool(void *dst, const char *name, int flags);
    void vec3(void *value, const char *name, int flags);
    void num(float value, const char *name, int flags);
    void end();
};

extern char DAT_ad15ca;
extern const char *nxuName(const char *name);

struct Obj2 {
    float value, restitution, spring, damping;
    void reg(Stream *s, int id);
};

/* 0x008b3110: register value/restitution/spring/damping (kind 0x2f). */
void Obj2::reg(Stream *s, int id)
{
    if (s->begin(0x2f, id)) {
        s->add(this, "value", 0);
        s->add(&restitution, "restitution", 0);
        s->add(&spring, "spring", 0);
        s->add(&damping, "damping", 0);
        s->end();
    }
}

struct Plane {
    float normal[3];   /* 0x00 */
    float d;           /* 0x0c */
    float restitution; /* 0x10 */
    void write(Stream *s, const char *name);
};

/* 0x008b2e30: write a plane collider (kind 0x2c).  The comparisons are
 * written constant-first because that is what selects the flds/fucomp form. */
void Plane::write(Stream *s, const char *name)
{
    s->begin(0x2c, 0);
    if (name && !s->b98) {
        s->str(nxuName(name), "mId", 1);
    }
    if (DAT_ad15ca || 0.0f != normal[0] || 0.0f != normal[1] || 0.0f != normal[2])
        s->vec3(normal, "mPlaneNormal", 0);
    if (DAT_ad15ca || 0.0f != d)
        s->num(d, "mPlaneD", 0);
    if (DAT_ad15ca || 0.0f != restitution)
        s->num(restitution, "restitution", 0);
    s->end();
}

/*
 * The extra-large pair: the same two blocks as the base copiers plus a
 * 0x74..0x180 tail of 68 dwords that the derived copiers move field by field.
 * The forward one tail-calls the shared forward base copier; the reverse one
 * calls the shared reverse copier first and then writes the tail back.
 */
struct Sx2XL {
    char  pad0[0x74];
    int   i74;   /* 0x74 */
    int   i78;   /* 0x78 */
    int   i7c;   /* 0x7c */
    int   i80;   /* 0x80 */
    int   i84;   /* 0x84 */
    int   i88;   /* 0x88 */
    float f8c;   /* 0x8c */
    float f90;   /* 0x90 */
    float f94;   /* 0x94 */
    float f98;   /* 0x98 */
    float f9c;   /* 0x9c */
    float fa0;   /* 0xa0 */
    float fa4;   /* 0xa4 */
    float fa8;   /* 0xa8 */
    float fac;   /* 0xac */
    float fb0;   /* 0xb0 */
    float fb4;   /* 0xb4 */
    float fb8;   /* 0xb8 */
    float fbc;   /* 0xbc */
    float fc0;   /* 0xc0 */
    float fc4;   /* 0xc4 */
    float fc8;   /* 0xc8 */
    float fcc;   /* 0xcc */
    float fd0;   /* 0xd0 */
    float fd4;   /* 0xd4 */
    float fd8;   /* 0xd8 */
    int   idc;   /* 0xdc */
    float fe0;   /* 0xe0 */
    float fe4;   /* 0xe4 */
    float fe8;   /* 0xe8 */
    int   iec;   /* 0xec */
    float ff0;   /* 0xf0 */
    float ff4;   /* 0xf4 */
    float ff8;   /* 0xf8 */
    int   ifc;   /* 0xfc */
    float f100;   /* 0x100 */
    float f104;   /* 0x104 */
    float f108;   /* 0x108 */
    int   i10c;   /* 0x10c */
    float f110;   /* 0x110 */
    float f114;   /* 0x114 */
    float f118;   /* 0x118 */
    int   i11c;   /* 0x11c */
    float f120;   /* 0x120 */
    float f124;   /* 0x124 */
    float f128;   /* 0x128 */
    int   i12c;   /* 0x12c */
    float f130;   /* 0x130 */
    float f134;   /* 0x134 */
    float f138;   /* 0x138 */
    float f13c;   /* 0x13c */
    float f140;   /* 0x140 */
    float f144;   /* 0x144 */
    float f148;   /* 0x148 */
    float f14c;   /* 0x14c */
    float f150;   /* 0x150 */
    float f154;   /* 0x154 */
    float f158;   /* 0x158 */
    float f15c;   /* 0x15c */
    float f160;   /* 0x160 */
    float f164;   /* 0x164 */
    float f168;   /* 0x168 */
    float f16c;   /* 0x16c */
    int   i170;   /* 0x170 */
    float f174;   /* 0x174 */
    float f178;   /* 0x178 */
    float f17c;   /* 0x17c */
    int   i180;   /* 0x180 */
};

struct Dx2XL {
    char  pad0[0x98];
    int   i98;   /* 0x98 */
    int   i9c;   /* 0x9c */
    int   ia0;   /* 0xa0 */
    int   ia4;   /* 0xa4 */
    int   ia8;   /* 0xa8 */
    int   iac;   /* 0xac */
    float fb0;   /* 0xb0 */
    float fb4;   /* 0xb4 */
    float fb8;   /* 0xb8 */
    float fbc;   /* 0xbc */
    char pad_c0[4];
    float fc4;   /* 0xc4 */
    float fc8;   /* 0xc8 */
    float fcc;   /* 0xcc */
    float fd0;   /* 0xd0 */
    char pad_d4[4];
    float fd8;   /* 0xd8 */
    float fdc;   /* 0xdc */
    float fe0;   /* 0xe0 */
    float fe4;   /* 0xe4 */
    char pad_e8[4];
    float fec;   /* 0xec */
    float ff0;   /* 0xf0 */
    float ff4;   /* 0xf4 */
    float ff8;   /* 0xf8 */
    char pad_fc[4];
    float f100;   /* 0x100 */
    float f104;   /* 0x104 */
    float f108;   /* 0x108 */
    float f10c;   /* 0x10c */
    char pad_110[8];
    int   i118;   /* 0x118 */
    float f11c;   /* 0x11c */
    float f120;   /* 0x120 */
    float f124;   /* 0x124 */
    char pad_128[4];
    int   i12c;   /* 0x12c */
    float f130;   /* 0x130 */
    float f134;   /* 0x134 */
    float f138;   /* 0x138 */
    char pad_13c[4];
    int   i140;   /* 0x140 */
    float f144;   /* 0x144 */
    float f148;   /* 0x148 */
    float f14c;   /* 0x14c */
    char pad_150[4];
    int   i154;   /* 0x154 */
    float f158;   /* 0x158 */
    float f15c;   /* 0x15c */
    float f160;   /* 0x160 */
    char pad_164[4];
    int   i168;   /* 0x168 */
    float f16c;   /* 0x16c */
    float f170;   /* 0x170 */
    float f174;   /* 0x174 */
    char pad_178[4];
    int   i17c;   /* 0x17c */
    float f180;   /* 0x180 */
    float f184;   /* 0x184 */
    float f188;   /* 0x188 */
    char pad_18c[4];
    float f190;   /* 0x190 */
    float f194;   /* 0x194 */
    float f198;   /* 0x198 */
    float f19c;   /* 0x19c */
    float f1a0;   /* 0x1a0 */
    float f1a4;   /* 0x1a4 */
    float f1a8;   /* 0x1a8 */
    float f1ac;   /* 0x1ac */
    float f1b0;   /* 0x1b0 */
    float f1b4;   /* 0x1b4 */
    float f1b8;   /* 0x1b8 */
    float f1bc;   /* 0x1bc */
    float f1c0;   /* 0x1c0 */
    int   i1c4;   /* 0x1c4 */
    float f1c8;   /* 0x1c8 */
    float f1cc;   /* 0x1cc */
    float f1d0;   /* 0x1d0 */
    int   i1d4;   /* 0x1d4 */
    void forward(Sx2XL *, Bx2F *);
    void reverse(Sx2XL *, Bx2R *);
    void base(Sx2XL *, Bx2F *);
    void copyBase(Sx2XL *, Bx2R *);
};

/* 0x008b35d0: long tail, then tail-call the shared forward copier. */
void Dx2XL::forward(Sx2XL *s, Bx2F *b)
{
    i98 = s->i74;
    i9c = s->i78;
    ia0 = s->i7c;
    ia4 = s->i80;
    ia8 = s->i84;
    iac = s->i88;
    fb0 = s->f8c;
    fb4 = s->f90;
    fb8 = s->f94;
    fbc = s->f98;
    fc4 = s->f9c;
    fc8 = s->fa0;
    fcc = s->fa4;
    fd0 = s->fa8;
    fd8 = s->fac;
    fdc = s->fb0;
    fe0 = s->fb4;
    fe4 = s->fb8;
    fec = s->fbc;
    ff0 = s->fc0;
    ff4 = s->fc4;
    ff8 = s->fc8;
    f100 = s->fcc;
    f104 = s->fd0;
    f108 = s->fd4;
    f10c = s->fd8;
    i118 = s->idc;
    f11c = s->fe0;
    f120 = s->fe4;
    f124 = s->fe8;
    i12c = s->iec;
    f130 = s->ff0;
    f134 = s->ff4;
    f138 = s->ff8;
    i140 = s->ifc;
    f144 = s->f100;
    f148 = s->f104;
    f14c = s->f108;
    i154 = s->i10c;
    f158 = s->f110;
    f15c = s->f114;
    f160 = s->f118;
    i168 = s->i11c;
    f16c = s->f120;
    f170 = s->f124;
    f174 = s->f128;
    i17c = s->i12c;
    f180 = s->f130;
    f184 = s->f134;
    f188 = s->f138;
    f190 = s->f13c;
    f194 = s->f140;
    f198 = s->f144;
    f19c = s->f148;
    f1a0 = s->f14c;
    f1a4 = s->f150;
    f1a8 = s->f154;
    f1ac = s->f158;
    f1b0 = s->f15c;
    f1b4 = s->f160;
    f1b8 = s->f164;
    f1bc = s->f168;
    f1c0 = s->f16c;
    i1c4 = s->i170;
    f1c8 = s->f174;
    f1cc = s->f178;
    f1d0 = s->f17c;
    i1d4 = s->i180;
    base(s, b);
}

/* 0x008b3910: shared reverse copier first, then the whole long tail back. */
void Dx2XL::reverse(Sx2XL *s, Bx2R *b)
{
    copyBase(s, b);
    s->i74 = i98;
    s->i78 = i9c;
    s->i7c = ia0;
    s->i80 = ia4;
    s->i84 = ia8;
    s->i88 = iac;
    s->f8c = fb0;
    s->f90 = fb4;
    s->f94 = fb8;
    s->f98 = fbc;
    s->f9c = fc4;
    s->fa0 = fc8;
    s->fa4 = fcc;
    s->fa8 = fd0;
    s->fac = fd8;
    s->fb0 = fdc;
    s->fb4 = fe0;
    s->fb8 = fe4;
    s->fbc = fec;
    s->fc0 = ff0;
    s->fc4 = ff4;
    s->fc8 = ff8;
    s->fcc = f100;
    s->fd0 = f104;
    s->fd4 = f108;
    s->fd8 = f10c;
    s->idc = i118;
    s->fe0 = f11c;
    s->fe4 = f120;
    s->fe8 = f124;
    s->iec = i12c;
    s->ff0 = f130;
    s->ff4 = f134;
    s->ff8 = f138;
    s->ifc = i140;
    s->f100 = f144;
    s->f104 = f148;
    s->f108 = f14c;
    s->i10c = i154;
    s->f110 = f158;
    s->f114 = f15c;
    s->f118 = f160;
    s->i11c = i168;
    s->f120 = f16c;
    s->f124 = f170;
    s->f128 = f174;
    s->i12c = i17c;
    s->f130 = f180;
    s->f134 = f184;
    s->f138 = f188;
    s->f13c = f190;
    s->f140 = f194;
    s->f144 = f198;
    s->f148 = f19c;
    s->f14c = f1a0;
    s->f150 = f1a4;
    s->f154 = f1a8;
    s->f158 = f1ac;
    s->f15c = f1b0;
    s->f160 = f1b4;
    s->f164 = f1b8;
    s->f168 = f1bc;
    s->f16c = f1c0;
    s->i170 = i1c4;
    s->f174 = f1c8;
    s->f178 = f1cc;
    s->f17c = f1d0;
    s->i180 = i1d4;

}

/*
 * D6 joint drive descriptor (kind 0x32, nested flag section 0x31): a drive
 * type bitmask plus spring/damping/forceLimit.  The two enum names are the
 * only known bits, so the scan stops at the first unrecognised one, exactly
 * like the heightfield reader in the w8 file.
 */
extern const char S_pos[];
extern const char S_vel[];
extern const char S_DUMMY[];
extern const char S_mId[];
extern const char S_driveType[];
extern const char S_spring[];
extern const char S_damping[];
extern const char S_forceLimit[];
extern int (*g_9cc490)(const char *, const char *);
extern const double K_zero;
extern const double K_maxF32;

static __forceinline const char *getNameX2(unsigned mask)
{
    switch (mask) {
    case 1: return S_pos;
    case 2: return S_vel;
    default: return 0;
    }
}

struct Drive {
    unsigned driveType;   /* 0x00 */
    float spring;         /* 0x04 */
    float damping;        /* 0x08 */
    float forceLimit;     /* 0x0c */
    void write(Stream *s, const char *name);
    void read(Stream *s, int id);
};

/* 0x008b32e0 */
void Drive::write(Stream *s, const char *name)
{
    s->begin(0x32, 0);
    if (name && !s->b98) {
        s->str(nxuName(name), S_mId, 1);
    }
    if (s->b98) {
        s->numInt(driveType, S_driveType, 0);
    } else if (DAT_ad15ca || driveType) {
        s->begin(0x31, 0);
        s->str(S_driveType, S_mId, 1);
        for (int i = 0; i < 0x20; i++) {
            int bit = 1 << i;
            const char *nm = getNameX2(bit);
            if (!nm) break;
            if (g_9cc490(nm, S_DUMMY)) continue;
            int on = 0;
            if (driveType & bit) on = 1;
            s->flag(on, nm, 0);
        }
        s->end();
    }
    if (DAT_ad15ca || spring != K_zero)
        s->num(spring, S_spring, 0);
    if (DAT_ad15ca || damping != K_zero)
        s->num(damping, S_damping, 0);
    if (DAT_ad15ca || forceLimit != K_maxF32)
        s->num(forceLimit, S_forceLimit, 0);
    s->end();
}

/*
 * 0x008b3470 Drive::read -- RECOVERED BUT NOT REGISTERED.
 *
 * Only one instruction differs from the original: the flag-mask update comes
 * out as `add %edi,%edi` (from `bit <<= 1`) instead of the original
 * `rol %edi` (which MSVC only emits for `bit = 1 << i`).  Every other byte,
 * including the register roles (this=EBX, stream=EBP, name=ESI, mask=EDI),
 * matches.  Writing `bit = 1 << i` instead flips the mask into ESI, and moving
 * the assignment into the for-increment changes the frame.  Left here as the
 * best reconstruction; do not add it to the registry until that byte matches.
 */
#if 0
/* 0x008b3470 */
void Drive::read(Stream *s, int id)
{
    if (!s->begin(0x32, id))
        return;
    if (s->b98) {
        int v;
        s->getInt(&v, S_driveType, 0);
        driveType = v;
    } else if (s->begin(0x31, (int)S_driveType)) {
        driveType = 0;
        int i = 0;
        unsigned bit = 1;
        for (; i < 0x20; i++, bit <<= 1) {
            const char *nm = getNameX2(bit);
            if (!nm) break;
            if (g_9cc490(nm, S_DUMMY)) continue;
            int on = 0;
            s->getBool(&on, nm, 0);
            if (on) driveType |= bit;
        }
        s->end();
    }
    s->add(&spring, S_spring, 0);
    s->add(&damping, S_damping, 0);
    s->add(&forceLimit, S_forceLimit, 0);
    s->end();
}
#endif
