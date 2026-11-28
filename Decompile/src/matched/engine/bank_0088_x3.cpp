/*
 * bank_0088 (worker x3): descriptor property-bag serializers.
 *
 * Every function here is a thiscall member of a small descriptor.  `this` is
 * the descriptor, the first stack argument is a property bag ("Bag"), and the
 * second is either a version number (readers, passed to begin) or an optional
 * name of the source object (writers).
 *
 * The bag exposes one `begin(kind, arg)` query returning bool, one `end()`,
 * and a set of typed field accessors.  Readers take a pointer (they fill it),
 * writers take the value.  The original uses a different symbol for each
 * type, so each overload gets its own name here and a binding in the
 * registry fragment:
 *
 *   read                         write
 *   rInt    0x008d8d80           wInt    0x008d9990
 *   rFloat  0x008d8dd0           wFloat  0x008d99e0
 *   rBool   0x008d8ce0           wBool   0x008d9940
 *   rStr    0x008d8e20           wShort  0x008d9f40
 *   rArr    0x008d92c0           wStr    0x008d9a40
 *   rArr2   0x008d94a0
 *   rArr3   0x008d9540
 *   rArr4   0x008d9400
 *
 * bag +0x98 is the "binary" mode byte.
 * 0x00ad15ca is a global that forces every non-default field to be written
 * even when it holds its default (debug/full-save switch).
 *
 * Writers ignore begin's result; they call it only to open the section.
 */

struct Bag;

extern "C" const char *FUN_008d7170(const char *);   /* canonical name */
extern "C" int FUN_008a9a70(const char *, int *);    /* enum name -> int */
extern "C" const char *FUN_008a9640(int);            /* int -> enum name */
extern "C" int FUN_008aaca0(const char *, int *);    /* enum name -> int */
extern char DAT_00ad15ca;

struct Bag {
    char pad0[0x98];
    char bin98;
    bool begin(int kind, int arg);
    bool beginS(int kind, const char *arg);
    void rInt(int *p, const char *n, int f);
    void rFloat(float *p, const char *n, int f);
    void rBool(int *p, const char *n, int f);
    void rStr(char **p, const char *n, int f);
    void rArr(void *p, const char *n, int f);
    void rArr2(void *p, const char *n, int f);
    void rArr3(void *p, const char *n, int f);
    void rArr4(void *p, const char *n, int f);
    void wInt(int v, const char *n, int f);
    void wFloat(float v, const char *n, int f);
    void wBool(int v, const char *n, int f);
    void wShort(int v, const char *n, int f);
    void wStr(const char *v, const char *n, int f);
    void end();
};

extern const char S_empty[];
extern const char S_bits0[];
extern const char S_bits1[];
extern const char S_bits2[];
extern const char S_bits3[];
extern const char S_mAttachActor[];
extern const char S_mAttachShapeIndex[];
extern const char S_mTwoWay[];
extern const char S_mTearable[];
extern const char S_mCore[];
extern const char S_param[];
extern const char S_value[];
extern const char S_mGroup0[];
extern const char S_mGroup1[];
extern const char S_mDominance0[];
extern const char S_mDominance1[];
extern const char S_mUserProperties[];
extern const char S_mMaterialIndices[];
extern const char S_heightFieldVerticalAxis[];
extern const char S_heightFieldVerticalExtent[];
extern const char S_mPmapSize[];
extern const char S_mPmapDensity[];
extern const char S_mPmapData[];
extern const char S_mCookedDataSize[];
extern const char S_mCookedData[];
extern const char S_convexEdgeThreshold[];

/* 0x008b1030: read four int bit-fields. */
struct D_bits {
    int bits0, bits1, bits2, bits3;
    void read(Bag *s, int v);
};
void D_bits::read(Bag *s, int v)
{
    if (s->begin(0x11, v)) {
        s->rInt(&bits0, S_bits0, 1);
        s->rInt(&bits1, S_bits1, 1);
        s->rInt(&bits2, S_bits2, 1);
        s->rInt(&bits3, S_bits3, 1);
        s->end();
    }
}

/* 0x008b0b60: read attach/shape/bool properties. */
struct D_attach {
    char *mAttachActor;
    int mAttachShapeIndex;
    int mTwoWay, mTearable, mCore;
    void read(Bag *s, int v);
};
void D_attach::read(Bag *s, int v)
{
    if (s->begin(0xc, v)) {
        s->rStr(&mAttachActor, S_mAttachActor, 1);
        s->rInt(&mAttachShapeIndex, S_mAttachShapeIndex, 1);
        s->rBool(&mTwoWay, S_mTwoWay, 1);
        s->rBool(&mTearable, S_mTearable, 1);
        s->rBool(&mCore, S_mCore, 0);
        s->end();
    }
}

/* 0x008b0f60: write four int bit-fields. */
struct D_bitsW {
    int bits0, bits1, bits2, bits3;
    void write(Bag *s, const char *nm);
};
void D_bitsW::write(Bag *s, const char *nm)
{
    s->begin(0x11, (int)0);
    {
        if (nm && !s->bin98)
            s->wStr(FUN_008d7170(nm), S_empty, 1);
        if (DAT_00ad15ca || bits0)
            s->wInt(bits0, S_bits0, 1);
        if (DAT_00ad15ca || bits1)
            s->wInt(bits1, S_bits1, 1);
        if (DAT_00ad15ca || bits2)
            s->wInt(bits2, S_bits2, 1);
        if (DAT_00ad15ca || bits3)
            s->wInt(bits3, S_bits3, 1);
        s->end();
    }
}

/* 0x008b0c10: write two group shorts and two dominance floats. */
struct D_dom {
    unsigned short mGroup0, mGroup1;
    float mDominance0, mDominance1;
    void write(Bag *s, const char *nm);
};
void D_dom::write(Bag *s, const char *nm)
{
    s->begin(0xd, (int)0);
    {
        if (nm && !s->bin98)
            s->wStr(FUN_008d7170(nm), S_empty, 1);
        if (DAT_00ad15ca || 0 != mGroup0)
            s->wShort(mGroup0, S_mGroup0, 1);
        if (DAT_00ad15ca || 0 != mGroup1)
            s->wShort(mGroup1, S_mGroup1, 1);
        if (DAT_00ad15ca || 0.0f != mDominance0)
            s->wFloat(mDominance0, S_mDominance0, 0);
        if (DAT_00ad15ca || 0.0f != mDominance1)
            s->wFloat(mDominance1, S_mDominance1, 0);
        s->end();
    }
}

/* 0x008b0320: read an enum int (binary int or text name) and a float. */
struct D_param {
    int param;
    float value;
    void read(Bag *s, int v);
};
void D_param::read(Bag *s, int v)
{
    if (s->begin(3, v)) {
        int tmp;
        if (s->bin98) {
            s->rInt(&tmp, S_param, 1);
            param = tmp;
        } else {
            tmp = 0;
            s->rStr((char **)&tmp, S_param, 1);
            FUN_008a9a70((const char *)tmp, &param);
        }
        s->rFloat(&value, S_value, 1);
        s->end();
    }
}

/* 0x008b0260: write an enum int (binary int or text name) and a float. */
struct D_paramW {
    int param;
    float value;
    void write(Bag *s, const char *nm);
};
void D_paramW::write(Bag *s, const char *nm)
{
    s->begin(3, (int)0);
    {
        if (nm && !s->bin98)
            s->wStr(FUN_008d7170(nm), S_empty, 1);
        if (s->bin98) {
            s->wInt(param, S_param, 1);
        } else {
            if (DAT_00ad15ca || 0 != param)
                s->wStr(FUN_008a9640(param), S_param, 1);
        }
        if (DAT_00ad15ca || 0.0f != value)
            s->wFloat(value, S_value, 1);
        s->end();
    }
}

/* 0x008b0a70: write attach actor, shape index and three bools. */
struct D_attachW {
    const char *mAttachActor;
    int mAttachShapeIndex;
    int mTwoWay, mTearable, mCore;
    void write(Bag *s, const char *nm);
};
void D_attachW::write(Bag *s, const char *nm)
{
    s->begin(0xc, (int)0);
    {
        if (nm && !s->bin98)
            s->wStr(FUN_008d7170(nm), S_empty, 1);
        if (DAT_00ad15ca || 0 != mAttachActor)
            s->wStr(mAttachActor, S_mAttachActor, 1);
        if (DAT_00ad15ca || 0 != mAttachShapeIndex)
            s->wInt(mAttachShapeIndex, S_mAttachShapeIndex, 1);
        if (DAT_00ad15ca || 0 != mTwoWay)
            s->wBool(mTwoWay, S_mTwoWay, 1);
        if (DAT_00ad15ca || 0 != mTearable)
            s->wBool(mTearable, S_mTearable, 1);
        if (DAT_00ad15ca || 0 != mCore)
            s->wBool(mCore, S_mCore, 0);
        s->end();
    }
}

/*
 * 0x008b0510 (not registered here) is D_meshFlags::read: it reads the point
 * and triangle arrays and the mesh flag set.  The convex-mesh reader below
 * calls it, so the method is declared but defined by its own worker.
 */
struct D_meshFlags {
    char mPoints[0xc];
    char mTriangles[0xc];
    int flags;
    int pad1c;
    void read(Bag *s, int v);
};

/* 0x008b06b0: read a convex-mesh descriptor (extends the mesh-flag base). */
struct D_convexMesh : D_meshFlags {
    char *name;
    char *mUserProperties;
    char mMaterialIndices[0xc];
    int heightFieldVerticalAxis;
    float heightFieldVerticalExtent;
    int mPmapSize;
    int mPmapDensity;
    char mPmapData[0xc];
    float convexEdgeThreshold;
    int mCookedDataSize;
    char mCookedData[8];
    void read(Bag *s, int v);
};
void D_convexMesh::read(Bag *s, int v)
{
    if (s->begin(9, v)) {
        s->rStr(&name, S_empty, 1);
        s->rStr(&mUserProperties, S_mUserProperties, 1);
        s->rArr(&mMaterialIndices, S_mMaterialIndices, 0);
        if (s->bin98) {
            int tmp;
            s->rInt(&tmp, S_heightFieldVerticalAxis, 0);
            heightFieldVerticalAxis = tmp;
        } else {
            char *nm = 0;
            s->rStr(&nm, S_heightFieldVerticalAxis, 0);
            FUN_008aaca0(nm, &heightFieldVerticalAxis);
        }
        s->rFloat(&heightFieldVerticalExtent, S_heightFieldVerticalExtent, 0);
        s->rInt(&mPmapSize, S_mPmapSize, 0);
        s->rInt(&mPmapDensity, S_mPmapDensity, 0);
        s->rArr4(&mPmapData, S_mPmapData, 0);
        s->rFloat(&convexEdgeThreshold, S_convexEdgeThreshold, 0);
        s->rInt(&mCookedDataSize, S_mCookedDataSize, 0);
        s->rArr4(&mCookedData, S_mCookedData, 0);
        D_meshFlags::read(s, 0);
        s->end();
    }
}
