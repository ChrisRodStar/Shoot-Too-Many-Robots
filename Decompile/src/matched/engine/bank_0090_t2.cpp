/*
 * bank_0090 (worker t2): the NXU schema array field adders.
 *
 *   0x008d92c0  NxArray<NxU32>      (mMaterialIndices)
 *   0x008d9400  NxArray<NxU8>       (mCookedData / mPmapData)
 *   0x008d94a0  NxArray<NxVec3>     (mPoints)
 *   0x008d9540  NxArray<NxTriangle> (mTriangles)
 *
 * One template body, four element types.  Canonicalise the field name, hand
 * the field to the textual (XML) side when the stream is not binary, else
 * read the element count and refill the array in place.
 *
 * SchemaStream layout from worker s1 (bank_0090_s1.cpp):
 *
 *   0x98 bool mBinary   0x99 bool mReadMode
 *   0x9a bool mIsValid  0x9b bool mFlipEndian
 *   0x2b0 SchemaXML *mSchemaXML
 *
 * The element count and the `resize` fill value are dword-sized temporaries
 * that MSVC parks in the dead parameter home area, so the two small variants
 * need no stack frame at all.  The 12-byte fill values do not fit a dword
 * slot: NxVec3() and the zero-initialised NxTriangle both live in a bare
 * 12-byte frame (`sub esp,0xc`), and the explicit `{0,0,0}` is what makes
 * MSVC keep one zero constant in EBX across the count read (cmp ...bl).
 */

typedef unsigned int NxU32;
typedef unsigned char NxU8;

struct SchemaXML;
struct NxArray;
struct NxVec3;
struct NxTriangle;

struct SchemaStream {
    char pad00[0x98];
    char mBinary;                     /* 0x98 */
    char mReadMode;                   /* 0x99 */
    char mIsValid;                    /* 0x9a */
    char mFlipEndian;                 /* 0x9b */
    char pad9c[0x2b0 - 0x9c];
    SchemaXML *mSchemaXML;            /* 0x2b0 */

    void read(NxU32 &v);                              /* 0x008d8510 */
    void readBytes(void *dst, NxU32 n);               /* 0x008d77b0 */
    void readArrayU32(void *dst, NxU32 n);            /* 0x008d8a00 */
    void readArrayVec3(void *dst, NxU32 n);           /* 0x008d8ab0 */
    void readArrayTri(void *dst, NxU32 n);            /* 0x008d8b60 */
};

/* NxArray<T>: begin / end / capacity. */
struct NxArray {
    void *mBegin;                     /* 0x00 */
    void *mEnd;                       /* 0x04 */
    void *mCapacity;                  /* 0x08 */

    void resizeU32(NxU32 n, const NxU32 &v);          /* 0x008d6c40 */
    void resizeU8(NxU32 n, const NxU8 &v);            /* 0x008db900 */
    void resizeVec3(NxU32 n, const NxVec3 &v);        /* 0x008db760 */
    void resizeTri(NxU32 n, const NxTriangle &v);     /* 0x008db830 */
};

/* NxVec3's default constructor is empty in PhysX, NxTriangle is a POD. */
struct NxVec3 {
    float x, y, z;
    NxVec3() {}
};

struct NxTriangle {
    NxU32 a, b, c;
};

struct SchemaXML {
    void arrayU32(NxArray *a, const char *name, int flags);      /* 0x008dbe40 */
    void arrayU8(NxArray *a, const char *name, int flags);       /* 0x008dbfc0 */
    void arrayVec3(NxArray *a, const char *name, int flags);     /* 0x008dc080 */
    void arrayTri(NxArray *a, const char *name, int flags);      /* 0x008dc140 */
};

extern "C" char *FUN_008d7170(char *name);

/* ------------------------------------------------------------------ */
/* 0x008d92c0: NxArray<NxU32>                                          */

extern "C" void __fastcall FUN_008d92c0(SchemaStream *s, int unused,
                                        NxArray *arr, char *name, int flags)
{
    char *nm = FUN_008d7170(name);
    if (!s->mIsValid)
        return;
    if (s->mBinary) {
        NxU32 count = 0;
        s->read(count);
        if (!count)
            return;
        if (!s->mIsValid)
            return;
        arr->resizeU32(count, 0);
        s->readArrayU32(arr->mBegin, count);
        if (!s->mIsValid)
            arr->mEnd = arr->mBegin;
    } else {
        if (s->mSchemaXML)
            s->mSchemaXML->arrayU32(arr, nm, flags);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d9400: NxArray<NxU8>                                           */

extern "C" void __fastcall FUN_008d9400(SchemaStream *s, int unused,
                                        NxArray *arr, char *name, int flags)
{
    char *nm = FUN_008d7170(name);
    if (!s->mIsValid)
        return;
    if (s->mBinary) {
        NxU32 count = 0;
        s->read(count);
        if (!count)
            return;
        if (!s->mIsValid)
            return;
        arr->resizeU8(count, 0);
        s->readBytes(arr->mBegin, count);
        if (!s->mIsValid)
            arr->mEnd = arr->mBegin;
    } else {
        if (s->mSchemaXML)
            s->mSchemaXML->arrayU8(arr, nm, flags);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d94a0: NxArray<NxVec3>                                         */

extern "C" void __fastcall FUN_008d94a0(SchemaStream *s, int unused,
                                        NxArray *arr, char *name, int flags)
{
    char *nm = FUN_008d7170(name);
    if (!s->mIsValid)
        return;
    if (s->mBinary) {
        NxU32 count = 0;
        s->read(count);
        if (!count)
            return;
        if (!s->mIsValid)
            return;
        arr->resizeVec3(count, NxVec3());
        s->readArrayVec3(arr->mBegin, count);
        if (!s->mIsValid)
            arr->mEnd = arr->mBegin;
    } else {
        if (s->mSchemaXML)
            s->mSchemaXML->arrayVec3(arr, nm, flags);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d9540: NxArray<NxTriangle>                                     */

extern "C" void __fastcall FUN_008d9540(SchemaStream *s, int unused,
                                        NxArray *arr, char *name, int flags)
{
    char *nm = FUN_008d7170(name);
    if (!s->mIsValid)
        return;
    if (s->mBinary) {
        NxU32 count = 0;
        s->read(count);
        if (!count)
            return;
        if (!s->mIsValid)
            return;
        NxTriangle zero = { 0, 0, 0 };
        arr->resizeTri(count, zero);
        s->readArrayTri(arr->mBegin, count);
        if (!s->mIsValid)
            arr->mEnd = arr->mBegin;
    } else {
        if (s->mSchemaXML)
            s->mSchemaXML->arrayTri(arr, nm, flags);
    }
}
