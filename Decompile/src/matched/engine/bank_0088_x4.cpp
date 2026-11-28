/*
 * bank_0088 (worker x4): descriptor readers/writers at the end of the C7x/B7x
 * family, immediately before the already-matched tail.
 *
 * Two kinds of body live here:
 *
 *   1. `XW8`-bag serializers (0x8b13a0 .. 0x8b1d80).  `this` is the
 *      descriptor, `XW8*` is the first stack argument and the property id /
 *      name is the second; every one of them ends in `ret 8`.  The bag writes
 *      a field through one of several typed overloads (short/int/float/string
 *      /pose/matrix) and brackets the group with `begin(kind, id)` / `end()`.
 *      Property names are the PhysX descriptor field names in the image.
 *      The three remaining members of the family (0x8b1270, 0x8b1630,
 *      0x8b1910) are recorded as near misses in work/dev/scratch/x4/.
 *
 *   2. A cross-layout copy pair (0x8b1b00 / 0x8b1bc0) plus a copy pair that
 *      finishes with a call into another object (0x8b1840 / 0x8b18a0).
 *
 * The bag overloads are given distinct names because the original symbols are
 * distinct addresses even where the C types look the same.  `XW8` and `CW8`
 * keep the names the already-matched tail uses so the shared symbols merge.
 */

struct XW8 {
    char pad0[0x98];
    char bin98;
    void head(void *);
    bool begin(int kind, int id);
    void fS(void *dst, const char *name, int flags);   /* 0x8d8d30 */
    void fB(void *dst, const char *name, int flags);   /* 0x8d8d80 */
    void fC(void *dst, const char *name, int flags);   /* 0x8d8ce0 */
    void fI(void *dst, const char *name, int flags);   /* 0x8d8dd0 */
    void fE(void *dst, const char *name, int flags);   /* 0x8d8e20 */
    void fF(void *dst, const char *name, int flags);   /* 0x8d8f30 */
    void fG(void *dst, const char *name, int flags);   /* 0x8d9000 */
    void sN(const char *src, const char *name, int flags); /* 0x8d9990 */
    void sM(const char *src, const char *name, int flags); /* 0x8d9a40 */
    void end();
};

extern int (*g_9cc490)(const char *a, const char *b);
extern char g_ad15ca;                                    /* write-enable byte */
extern char *FUN_008d7170(const char *s);                /* strip 'm', lowercase */
extern const char *FUN_008ac1a0(int bit);                /* shape flags */
extern const char *FUN_008abf90(int bit);                /* compartment types */

/* ------------------------------------------------------------------ */
/* 0x008b1840 / 0x008b18a0: layout A -> layout B and back, then call out. */

struct SX4;
struct BX4A { void m1(void *c, SX4 *a); };
struct BX4B { void m2(SX4 *a, void *c); };

struct SX4 {
    float f0, f4, f8, fc, f10;
    float f14, f18, f1c;
    int f20;
    int f24, f28;
};

struct DX4 {
    char pad[0x10];
    float f10, f14, f18, f1c, f20;
    int f24, f28;
    float f2c, f30, f34;
    int f38;
    void copyFrom(SX4 *s, BX4A *b);
    void copyTo(SX4 *s, BX4B *b);
};

void DX4::copyFrom(SX4 *s, BX4A *b)
{
    f10 = s->f0;
    f14 = s->f4;
    f18 = s->f8;
    f1c = s->fc;
    f20 = s->f10;
    f24 = s->f24;
    f28 = s->f28;
    f2c = s->f14;
    f30 = s->f18;
    f34 = s->f1c;
    f38 = s->f20;
    b->m1(this, s);
}

void DX4::copyTo(SX4 *s, BX4B *b)
{
    s->f0 = f10;
    s->f4 = f14;
    s->f8 = f18;
    s->fc = f1c;
    s->f10 = f20;
    s->f24 = f24;
    s->f28 = f28;
    s->f14 = f2c;
    s->f18 = f30;
    s->f1c = f34;
    s->f20 = f38;
    b->m2(s, this);
}

/* ------------------------------------------------------------------ */
/* 0x008b1b00 / 0x008b1bc0: two mirrored full-struct copies.
 *
 * The first 0x24 bytes are copied with `rep movsl` (9 dwords); the floats are
 * moved one by one, and the last three floats are rotated between the two
 * layouts: 0x7c <- 0x84 <- 0x7c. */

struct B9X4 { int a, b, c, d, e, f, g, h, i; };

struct CX4 {
    B9X4 q0;
    float q24, q28, q2c, q30, q34, q38, q3c, q40, q44;
    float q48, q4c, q50, q54, q58, q5c, q60, q64, q68;
    int q6c;
    float q70, q74;
    int q78;
    float q7c, q80, q84;
    void copyFrom(const CX4 &o, int);
    void copyTo(CX4 &o, int);
};

void CX4::copyFrom(const CX4 &o, int)
{
    q0 = o.q0;
    q24 = o.q24; q28 = o.q28; q2c = o.q2c; q30 = o.q30; q34 = o.q34;
    q38 = o.q38; q3c = o.q3c; q40 = o.q40; q44 = o.q44; q48 = o.q48;
    q4c = o.q4c; q50 = o.q50; q54 = o.q54; q58 = o.q58; q5c = o.q5c;
    q60 = o.q60; q64 = o.q64; q68 = o.q68;
    q6c = o.q6c;
    q70 = o.q70; q74 = o.q74;
    q78 = o.q78;
    q7c = o.q84; q80 = o.q7c; q84 = o.q80;
}

void CX4::copyTo(CX4 &o, int)
{
    o.q0 = q0;
    o.q24 = q24; o.q28 = q28; o.q2c = q2c; o.q30 = q30; o.q34 = q34;
    o.q38 = q38; o.q3c = q3c; o.q40 = q40; o.q44 = q44; o.q48 = q48;
    o.q4c = q4c; o.q50 = q50; o.q54 = q54; o.q58 = q58; o.q5c = q5c;
    o.q60 = q60; o.q64 = q64; o.q68 = q68;
    o.q6c = q6c;
    o.q70 = q70; o.q74 = q74;
    o.q78 = q78;
    o.q84 = q7c; o.q7c = q80; o.q80 = q84;
}

/* ------------------------------------------------------------------ */
/* 0x008b13a0: scene descriptor whose counts are stored as names. */

struct SceneNamesX4 {
    const char *maxNbActors;
    const char *maxNbBodies;
    const char *maxNbStaticShapes;
    const char *maxNbDynamicShapes;
    const char *maxNbJoints;
    void write(XW8 *p, const char *name);
};

void SceneNamesX4::write(XW8 *p, const char *name)
{
    p->begin(0x13, 0);
    if (name != 0 && !p->bin98)
        p->sM(FUN_008d7170(name), "mId", 1);
    if (g_ad15ca || maxNbActors)
        p->sN(maxNbActors, "maxNbActors", 0);
    if (g_ad15ca || maxNbBodies)
        p->sN(maxNbBodies, "maxNbBodies", 0);
    if (g_ad15ca || maxNbStaticShapes)
        p->sN(maxNbStaticShapes, "maxNbStaticShapes", 0);
    if (g_ad15ca || maxNbDynamicShapes)
        p->sN(maxNbDynamicShapes, "maxNbDynamicShapes", 0);
    if (g_ad15ca || maxNbJoints)
        p->sN(maxNbJoints, "maxNbJoints", 0);
    p->end();
}

/* ------------------------------------------------------------------ */
/* 0x008b1490: same five counts as plain integers. */

struct SceneX4 {
    int maxNbActors;
    int maxNbBodies;
    int maxNbStaticShapes;
    int maxNbDynamicShapes;
    int maxNbJoints;
    void write(XW8 *p, int id);
};

void SceneX4::write(XW8 *p, int id)
{
    if (p->begin(0x13, id)) {
        p->fB(&maxNbActors, "maxNbActors", 0);
        p->fB(&maxNbBodies, "maxNbBodies", 0);
        p->fB(&maxNbStaticShapes, "maxNbStaticShapes", 0);
        p->fB(&maxNbDynamicShapes, "maxNbDynamicShapes", 0);
        p->fB(&maxNbJoints, "maxNbJoints", 0);
        p->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b1580: NxSpringDesc.  Second argument is the property name. */

struct SpringX4 {
    int spring;
    int damper;
    int targetValue;
    void write(XW8 *p, const char *name);
};

void SpringX4::write(XW8 *p, const char *name)
{
    if (p->begin(0x16, (int)name)) {
        p->fI(&spring, "spring", 0);
        p->fI(&damper, "damper", 0);
        p->fI(&targetValue, "targetValue", 0);
        p->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b1c90: friction curve. */

struct FrictionX4 {
    int extremumSlip;
    int extremumValue;
    int asymptoteSlip;
    int asymptoteValue;
    int stiffnessFactor;
    void write(XW8 *p, int id);
};

void FrictionX4::write(XW8 *p, int id)
{
    if (p->begin(0x1e, id)) {
        p->fI(&extremumSlip, "extremumSlip", 0);
        p->fI(&extremumValue, "extremumValue", 0);
        p->fI(&asymptoteSlip, "asymptoteSlip", 0);
        p->fI(&asymptoteValue, "asymptoteValue", 0);
        p->fI(&stiffnessFactor, "stiffnessFactor", 0);
        p->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b1d80: NxShapeDesc (called as CW8::sub by the matched r1..r4). */

struct GroupMaskX4 { void write(XW8 *p, const char *name); };   /* 0x8b1030 */

struct CW8 {
    const char *mUserProperties;  /* 0x00 */
    const char *name;             /* 0x04 */
    float localPose[12];          /* 0x08 */
    int shapeFlags;               /* 0x38 */
    short group;                  /* 0x3c */
    short materialIndex;          /* 0x3e */
    const char *mCCDSkeleton;     /* 0x40 */
    int mShapeDensity;            /* 0x44 */
    int mShapeMass;               /* 0x48 */
    int skinWidth;                /* 0x4c */
    GroupMaskX4 groupsMask;       /* 0x50 */
    char pad54[0x10];
    int compartmentTypes;         /* 0x64 */
    void sub(XW8 *p, int id);
};

void CW8::sub(XW8 *p, int id)
{
    p->head(this);
    if (p->begin(0x20, id)) {
        p->fE(&mUserProperties, "mUserProperties", 1);
        p->fE(&name, "name", 1);
        p->fG(&localPose, "localPose", 0);
        if (p->bin98) {
            int t;
            p->fB(&t, "shapeFlags", 0);
            shapeFlags = t;
        } else if (p->begin(0x1c, (int)"shapeFlags")) {
            shapeFlags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = FUN_008ac1a0(bit);
                if (!nm)
                    break;
                if (g_9cc490(nm, "DUMMY"))
                    continue;
                int on = 0;
                p->fC(&on, nm, 0);
                if (on)
                    shapeFlags |= 1 << i;
            }
            p->end();
        }
        p->fS(&group, "group", 0);
        p->fS(&materialIndex, "materialIndex", 0);
        p->fE(&mCCDSkeleton, "mCCDSkeleton", 0);
        p->fI(&mShapeDensity, "mShapeDensity", 0);
        p->fI(&mShapeMass, "mShapeMass", 0);
        p->fI(&skinWidth, "skinWidth", 0);
        groupsMask.write(p, "groupsMask");
        if (p->bin98) {
            int t;
            p->fB(&t, "nonInteractingCompartmentTypes", 0);
            compartmentTypes = t;
        } else if (p->begin(0x1b, (int)"nonInteractingCompartmentTypes")) {
            compartmentTypes = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = FUN_008abf90(bit);
                if (!nm)
                    break;
                if (g_9cc490(nm, "DUMMY"))
                    continue;
                int on = 0;
                p->fC(&on, nm, 0);
                if (on)
                    compartmentTypes |= 1 << i;
            }
            p->end();
        }
        p->end();
    }
}
