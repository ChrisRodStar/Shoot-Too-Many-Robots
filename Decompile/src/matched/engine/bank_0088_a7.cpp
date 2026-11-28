/*
 * bank_0088 (worker a7): NxuStream2 schema serializers, 0x008b0050 .. 0x008b1270.
 *
 * Continuation of the C7x/B7x descriptor-serializer family already matched by
 * workers x3/x4/x6 (see bank_0088_x3.cpp / x4.cpp / x6.cpp for the template).
 * Every function here is a thiscall member of a PhysX NxuStream2 descriptor:
 * `this` is the descriptor (ECX), the first stack argument is the schema
 * stream ("bag") and the second is the stream's parent name / version.  All of
 * them end in `ret 8`.
 *
 * The bag exposes one `begin(kind, arg)` query returning bool, one `end()`,
 * and a set of typed field accessors.  Readers take a pointer (they fill it),
 * writers take the value.  Each type is a distinct symbol in the original, so
 * each overload gets its own name here and a binding in the fragment:
 *
 *   read                          write
 *   rShort  0x008d8d30            wShort  0x008d9f40
 *   rInt    0x008d8d80            wInt    0x008d9990
 *   rBool   0x008d8ce0            wBool   0x008d9940
 *   rFloat  0x008d8dd0            wFloat  0x008d99e0
 *   rStr    0x008d8e20            wStr    0x008d9a40
 *   rArr    0x008d92c0
 *   rArr2   0x008d94a0
 *   rArr3   0x008d9540
 *   rArr4   0x008d9400
 *
 * bag +0x98 is the "binary" mode byte; 0x00ad15ca is the write-every-field
 * debug switch (writers only).  The bit-set fields are written as a nested
 * `begin(kind, "field")` block holding one bool per named flag; the flag name
 * comes from the PhysX flag table and "DUMMY" entries are skipped.
 *
 * The descriptor identities come from NXU_schema.h (PhysX 2.8): SC id 2 is
 * NxCompartmentDesc, 5 NxConvexMeshDesc, 7 NxSimpleTriangleMesh, 0x10
 * NxClothMeshDesc, 0x12 NxActorGroupPair; the nested blocks are 1 NxSceneFlags
 * (used for the compartment flag set), 4 NxConvexFlags, 6 NxMeshFlags, 0xa
 * NxHeightFieldFlags and 0x44 NxContactPairFlag.
 */

#include <string.h>

struct Bag;

extern "C" const char *FUN_008d7170(const char *);   /* canonical name */
extern "C" const char *FUN_008aaa30(int);            /* NxSceneFlag bit -> name */
extern "C" const char *FUN_008aab20(int);            /* NxConvexFlags bit -> name */
extern "C" const char *FUN_008aae20(int);            /* NxClothMeshFlags bit -> name */
extern "C" const char *FUN_008ad0f0(int);            /* NxContactPairFlag bit -> name */
extern "C" int FUN_008aa820(const char *, int *);    /* NxCompartmentType name -> int */
extern char DAT_00ad15ca;

struct Bag {
    char pad0[0x98];
    char bin98;
    bool begin(int kind, int arg);
    void end();
    void rShort(short *p, const char *n, int f);
    void rInt(int *p, const char *n, int f);
    void rBool(int *p, const char *n, int f);
    void rFloat(float *p, const char *n, int f);
    void rStr(char **p, const char *n, int f);
    void rArr(void *p, const char *n, int f);
    void rArr2(void *p, const char *n, int f);
    void rArr3(void *p, const char *n, int f);
    void rArr4(void *p, const char *n, int f);
    void wShort(int v, const char *n, int f);
    void wInt(int v, const char *n, int f);
    void wBool(int v, const char *n, int f);
    void wFloat(float v, const char *n, int f);
    void wStr(const char *v, const char *n, int f);
};

extern const char S_mId[];
extern const char S_mUserProperties[];
extern const char S_type[];
extern const char S_deviceCode[];
extern const char S_gridHashCellSize[];
extern const char S_gridHashTablePower[];
extern const char S_flags[];
extern const char S_timeScale[];
extern const char S_threadMask[];
extern const char S_mPoints[];
extern const char S_mTriangles[];
extern const char S_mCookedDataSize[];
extern const char S_mCookedData[];
extern const char S_nbRows[];
extern const char S_nbColumns[];
extern const char S_mSamples[];
extern const char S_verticalExtent[];
extern const char S_thickness[];
extern const char S_convexEdgeThreshold[];
extern const char S_mVertexMasses[];
extern const char S_mVertexFlags[];
extern const char S_mMeshFlags[];
extern const char S_weldingDistance[];
extern const char S_numHierarchyLevels[];
extern const char S_group0[];
extern const char S_group1[];
extern const char S_DUMMY[];
extern const char S_NX_MF_FLIPNORMALS[];
extern const char S_NX_MF_16_BIT_INDICES[];
extern const char S_NX_MF_HARDWARE_MESH[];
extern const char S_NX_HF_NO_BOUNDARY_EDGES[];

/* ------------------------------------------------------------------ */
/* 0x008b1270: NxActorGroupPair reader (kind 0x12).
 * Two group shorts, then the flags word: a plain int in binary mode, or a
 * nested 0x44 block of one bool per NxContactPairFlag name. */
struct D_groupPair {
    short group0;
    short group1;
    int flags;
    void read(Bag *s, int v);
    void write(Bag *s, const char *nm);
};

void D_groupPair::read(Bag *s, int v)
{
    if (s->begin(0x12, v)) {
        s->rShort(&group0, S_group0, 1);
        s->rShort(&group1, S_group1, 1);
        if (s->bin98) {
            int t;
            s->rInt(&t, S_flags, 0);
            flags = t;
        } else if (s->begin(0x44, (int)S_flags)) {
            flags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = FUN_008ad0f0(bit);
                if (!nm)
                    break;
                if (strstr(nm, S_DUMMY))
                    continue;
                int on = 0;
                s->rBool(&on, nm, 0);
                if (on)
                    flags |= bit;
            }
            s->end();
        }
        s->end();
    }
}

/* ------------------------------------------------------------------ */
void D_groupPair::write(Bag *s, const char *nm)
{
    int i = 0;
    int pad[2];
    pad[1] = 0;
    s->begin(0x12, (int)0);
    if (nm != 0 && !s->bin98)
        s->wStr(FUN_008d7170(nm), S_mId, 1);
    if (DAT_00ad15ca || 0 != group0)
        s->wShort(group0, S_group0, 1);
    if (DAT_00ad15ca || 0 != group1)
        s->wShort(group1, S_group1, 1);
    if (s->bin98) {
        s->wInt(flags, S_flags, 0);
    } else if (DAT_00ad15ca || 0 != flags) {
        s->begin(0x44, (int)0);
        s->wStr(S_flags, S_mId, 1);
        for (i = 0; i < 0x20; i++) {
            int bit = 1 << i;
            const char *fn = FUN_008ad0f0(bit);
            if (!fn)
                break;
            if (strstr(fn, S_DUMMY))
                continue;
            int on = (flags & bit) ? 1 : 0;
            s->wBool(on, fn, 0);
        }
        s->end();
    }
    s->end();
}

/* ------------------------------------------------------------------ */
/* 0x008b0510: NxSimpleTriangleMesh reader (kind 7) - the base of the cloth
 * mesh descriptor.  Points/triangles arrays, then the mesh-flag bitset. */
struct D_meshFlags {
    char mPoints[0xc];
    char mTriangles[0xc];
    int flags;
    int pad1c;
    void read(Bag *s, int v);
};

void D_meshFlags::read(Bag *s, int v)
{
    if (s->begin(7, v)) {
        s->rArr2(&mPoints, S_mPoints, 0);
        s->rArr3(&mTriangles, S_mTriangles, 0);
        if (s->bin98) {
            int t;
            s->rInt(&t, S_flags, 0);
            flags = t;
        } else if (s->begin(6, (int)S_flags)) {
            flags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm;
                switch (bit) {
                case 1: nm = S_NX_MF_FLIPNORMALS; break;
                case 2: nm = S_NX_MF_16_BIT_INDICES; break;
                case 4: nm = S_NX_MF_HARDWARE_MESH; break;
                default: goto done;
                }
                if (!strstr(nm, S_DUMMY)) {
                    int on = 0;
                    s->rBool(&on, nm, 0);
                    if (on)
                        flags |= bit;
                }
            }
        done:
            s->end();
        }
        s->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b0870: NxHeightFieldDesc reader (kind 0x0b). */
struct D_heightField {
    char *mId;                 /* 0x00 */
    char *mUserProperties;     /* 0x04 */
    int nbRows;                /* 0x08 */
    int nbColumns;             /* 0x0c */
    char mSamples[0xc];        /* 0x10 */
    float verticalExtent;      /* 0x1c */
    float thickness;           /* 0x20 */
    float convexEdgeThreshold; /* 0x24 */
    int flags;                 /* 0x28 */
    void read(Bag *s, int v);
};

void D_heightField::read(Bag *s, int v)
{
    if (s->begin(0xb, v)) {
        s->rStr(&mId, S_mId, 1);
        s->rStr(&mUserProperties, S_mUserProperties, 1);
        s->rInt(&nbRows, S_nbRows, 0);
        s->rInt(&nbColumns, S_nbColumns, 0);
        s->rArr(&mSamples, S_mSamples, 0);
        s->rFloat(&verticalExtent, S_verticalExtent, 0);
        s->rFloat(&thickness, S_thickness, 0);
        s->rFloat(&convexEdgeThreshold, S_convexEdgeThreshold, 0);
        if (s->bin98) {
            int t;
            s->rInt(&t, S_flags, 0);
            flags = t;
        } else if (s->begin(0xa, (int)S_flags)) {
            flags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm;
                switch (bit) {
                case 1: nm = S_NX_HF_NO_BOUNDARY_EDGES; break;
                default: goto done;
                }
                if (!strstr(nm, S_DUMMY)) {
                    int on = 0;
                    s->rBool(&on, nm, 0);
                    if (on)
                        flags |= bit;
                }
            }
        done:
            s->end();
        }
        s->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b03a0: NxConvexMeshDesc reader (kind 5). */
struct D_convexMeshDesc {
    char *mId;               /* 0x00 */
    char *mUserProperties;   /* 0x04 */
    char mPoints[0xc];       /* 0x08 */
    char mTriangles[0xc];    /* 0x14 */
    int flags;               /* 0x20 */
    int mCookedDataSize;     /* 0x24 */
    char mCookedData[8];     /* 0x28 */
    void read(Bag *s, int v);
};

void D_convexMeshDesc::read(Bag *s, int v)
{
    if (s->begin(5, v)) {
        s->rStr(&mId, S_mId, 1);
        s->rStr(&mUserProperties, S_mUserProperties, 1);
        s->rArr2(&mPoints, S_mPoints, 0);
        s->rArr3(&mTriangles, S_mTriangles, 0);
        if (s->bin98) {
            int t;
            s->rInt(&t, S_flags, 0);
            flags = t;
        } else if (s->begin(4, (int)S_flags)) {
            flags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = FUN_008aab20(bit);
                if (!nm)
                    break;
                if (strstr(nm, S_DUMMY))
                    continue;
                int on = 0;
                s->rBool(&on, nm, 0);
                if (on)
                    flags |= bit;
            }
            s->end();
        }
        s->rInt(&mCookedDataSize, S_mCookedDataSize, 0);
        s->rArr4(&mCookedData, S_mCookedData, 0);
        s->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b0d70: NxClothMeshDesc reader (kind 0x10); extends the simple
 * triangle mesh reader at 0x008b0510. */
struct D_clothMesh : D_meshFlags {
    char *mId;                /* 0x20 */
    char *mUserProperties;    /* 0x24 */
    char mVertexMasses[0xc];  /* 0x28 */
    char mVertexFlags[0xc];   /* 0x34 */
    int mMeshFlags;           /* 0x40 */
    float weldingDistance;    /* 0x44 */
    int numHierarchyLevels;   /* 0x48 */
    void read(Bag *s, int v);
};

void D_clothMesh::read(Bag *s, int v)
{
    if (s->begin(0x10, v)) {
        s->rStr(&mId, S_mId, 1);
        s->rStr(&mUserProperties, S_mUserProperties, 1);
        s->rArr(&mVertexMasses, S_mVertexMasses, 0);
        s->rArr(&mVertexFlags, S_mVertexFlags, 0);
        if (s->bin98) {
            int t;
            s->rInt(&t, S_mMeshFlags, 0);
            mMeshFlags = t;
        } else if (s->begin(0xe, (int)S_mMeshFlags)) {
            mMeshFlags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = FUN_008aae20(bit);
                if (!nm)
                    break;
                if (strstr(nm, S_DUMMY))
                    continue;
                int on = 0;
                s->rBool(&on, nm, 0);
                if (on)
                    mMeshFlags |= bit;
            }
            s->end();
        }
        s->rFloat(&weldingDistance, S_weldingDistance, 0);
        s->rInt(&numHierarchyLevels, S_numHierarchyLevels, 0);
        D_meshFlags::read(s, 0);
        s->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b0050: NxCompartmentDesc reader (kind 2). */
struct D_compartmentDesc {
    char *mId;                 /* 0x00 */
    int type;                  /* 0x04 */
    int deviceCode;            /* 0x08 */
    float gridHashCellSize;    /* 0x0c */
    int gridHashTablePower;    /* 0x10 */
    int flags;                 /* 0x14 */
    float timeScale;           /* 0x18 */
    int threadMask;            /* 0x1c */
    void read(Bag *s, int v);
};

void D_compartmentDesc::read(Bag *s, int v)
{
    if (s->begin(2, v)) {
        s->rStr(&mId, S_mId, 1);
        if (s->bin98) {
            int t;
            s->rInt(&t, S_type, 1);
            type = t;
        } else {
            int t = 0;
            s->rStr((char **)&t, S_type, 1);
            FUN_008aa820((const char *)t, &type);
        }
        s->rInt(&deviceCode, S_deviceCode, 1);
        s->rFloat(&gridHashCellSize, S_gridHashCellSize, 1);
        s->rInt(&gridHashTablePower, S_gridHashTablePower, 1);
        if (s->bin98) {
            int t;
            s->rInt(&t, S_flags, 0);
            flags = t;
        } else if (s->begin(1, (int)S_flags)) {
            flags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = FUN_008aaa30(bit);
                if (!nm)
                    break;
                if (strstr(nm, S_DUMMY))
                    continue;
                int on = 0;
                s->rBool(&on, nm, 0);
                if (on)
                    flags |= bit;
            }
            s->end();
        }
        s->rFloat(&timeScale, S_timeScale, 0);
        s->rInt(&threadMask, S_threadMask, 0);
        s->end();
    }
}
