/*
 * bank_0090 (worker v2): NXU NxuStream2 schema-stream leaves and helpers.
 *
 *   0x008d3100  __stdcall descriptor back-pointer setter    (23 B)
 *   0x008d3200  __stdcall descriptor default copier         (30 B)
 *   0x008d73a0  SchemaHeader::isValid                       (34 B)
 *   0x008d87e0  SchemaStream::read(NxVec3 &)                (97 B)
 *   0x008da430  SchemaStream::endFlush                      (137 B)
 *   0x008d6c40  NxArray<void*>::resize                      (146 B)
 *
 * SchemaStream layout (identical to bank_0090_s1.cpp / _t1.cpp / _u3.cpp):
 *
 *   0x000 SchemaBlock          *mCurrentBlock
 *   0x004 NxArray<SchemaBlock*> mBlocks        (begin/end/cap, 12 bytes)
 *   0x010 void                 *mFph
 *   0x014 int                   mStackPtr
 *   0x018 unsigned int          mStack[32]
 *   0x098 bool                  mBinary
 *   0x099 bool                  mReadMode
 *   0x09a bool                  mIsValid
 *   0x09b bool                  mFlipEndian
 *   0x09c SchemaHeader          mCurrentHeader  (mId1, mType, mLen, mId2)
 *   0x0ac int                   mHeaderStackPtr
 *   0x0b0 SchemaHeader          mHeaderStack[32]
 *   0x2b0 SchemaXML            *mSchemaXML
 *
 * SchemaHeader:
 *
 *   0x0  NxU32 mId1     (always 0x0ABCDEF)
 *   0x4  NxI32 mType    (0 .. 0x6b; 0x6c is the end-of-schema marker)
 *   0x8  NxU32 mLen
 *   0xc  NxU32 mId2     (always 0x1234567)
 *
 * Findings:
 *
 *  - 0x008d87e0 is the third of the 235-byte scalar readers next to
 *    SchemaStream::read(NxU32&) (0x008d8510) and read(NxI32&) (0x008d8600):
 *    the same `if (mFlipEndian) one-word-at-a-time else one raw block` shape,
 *    here over three *float* words, so the calls land on 0x008d86f0 and the
 *    little-endian side is a single 12-byte nxu_fread.  The three reads are
 *    written through the vec3 reference so the pointer arithmetic is
 *    `lea [edi+4]` / `add edi,8`, exactly as the image has it.
 *  - endFlush closes the header, writes the 0x6c end-of-schema block in
 *    binary mode, deletes every pending SchemaBlock (flush + operator
 *    delete, both behind a null test) and finally back-patches the outermost
 *    block length with closeLast(); the `mBlocks.size()` call in the loop
 *    condition is recomputed each iteration, so it must stay a call.
 *  - NxArray<void*>::resize is the pair `insert(mEnd, n-size, v)` /
 *    `erase(mBegin+n, mEnd)` followed by two independent clean-up tests:
 *    an empty array frees its buffer and zeroes all three pointers, and an
 *    over-allocated one reallocs down to `size()`.  The clean-up tests must
 *    be two separate `if`s: as `else if` MSVC gives the empty branch its own
 *    epilogue and the body is 2 bytes too long.  The buffer is reallocated
 *    from `size() * sizeof(T)` recomputed rather than from the local, which
 *    is what makes the two identical `(mEnd - mBegin) >> 2` sequences.
 */

typedef unsigned int NxU32;
typedef int NxI32;
typedef unsigned int size_t;

extern "C" __declspec(dllimport) void __cdecl free(void *p);              /* IAT 0x009cc434 */
extern "C" __declspec(dllimport) void *__cdecl realloc(void *p, size_t n); /* IAT 0x009cc438 */

#define HEADER1 0x0ABCDEF
#define HEADER2 0x1234567
#define SCHEMA_END 0x6c

class SchemaBlock;
class SchemaXML;

extern "C" int __cdecl nxu_fread(void *p, unsigned int size, unsigned int count,
                                 void *fph);              /* 0x008a8ab0 */

extern "C" const char DAT_00a46b48[];  /* "Read failure loading NxuStream file." */

/* not a member call site: the image passes the stream as a stack argument */
void invalidate(void *ss, const char *msg);               /* 0x008d73d0 */

template <class T> class NxArray {
public:
    NxU32 size(void) const { return (NxU32)(mEnd - mBegin); }
    T &operator[](NxU32 i) const { return mBegin[i]; }
    void insert(T *p, NxU32 count, const T &v);
    void erase(T *first, T *last);
    void resize(NxU32 count, const T &v);
    void clear(void) { mEnd = mBegin; }
    T *mBegin;
    T *mEnd;
    T *mCapacity;
};

class SchemaHeader {
public:
    bool isValid(void);
    NxU32 mId1;   /* 0x0 */
    NxI32 mType;  /* 0x4 */
    NxU32 mLen;   /* 0x8 */
    NxU32 mId2;   /* 0xc */
};

class SchemaBlock {
public:
    void flush(void);                                     /* 0x008db510 */
};

class NxVec3 {
public:
    float x, y, z;
};

class SchemaStream {
public:
    void read(float &v);                                  /* 0x008d86f0 */
    void read(NxVec3 &v);
    void endFlush(void);
    bool beginHeader(NxI32 headerId, const char *parent); /* 0x008d96a0 */
    void endHeader(void);                                 /* 0x008d9150 */
    void closeLast(void);                                 /* 0x008d7700 */

private:
    void readRaw(void *p, unsigned int size);

    SchemaBlock *mCurrentBlock;      /* 0x000 */
    NxArray<SchemaBlock *> mBlocks;  /* 0x004 */
    void *mFph;                      /* 0x010 */
    int mStackPtr;                   /* 0x014 */
    unsigned int mStack[32];         /* 0x018 */
    bool mBinary;                    /* 0x098 */
    bool mReadMode;                  /* 0x099 */
    bool mIsValid;                   /* 0x09a */
    bool mFlipEndian;                /* 0x09b */
    SchemaHeader mCurrentHeader;     /* 0x09c */
    int mHeaderStackPtr;             /* 0x0ac */
    SchemaHeader mHeaderStack[32];   /* 0x0b0 */
    SchemaXML *mSchemaXML;           /* 0x2b0 */
};

inline void SchemaStream::readRaw(void *p, unsigned int size)
{
    if (mFph) {
        if (!nxu_fread(p, size, 1, mFph))
            invalidate(this, DAT_00a46b48);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d3100: descriptor back-pointer, only when the source has one.   */

struct DescSrc3100 {
    char pad0[8];
    int f8;                          /* 0x008 */
};

struct DescDst3100 {
    char pad0[0x2c];
    void *f2c;                       /* 0x02c */
};

extern "C" void __stdcall FUN_008d3100(DescDst3100 *dst, DescSrc3100 *src)
{
    if (src->f8)
        dst->f2c = (void *)((char *)src + 0x3c);
}

/* ------------------------------------------------------------------ */
/* 0x008d3200: copy the sub-descriptor defaults when none is present.   */

struct DescSrc3200 {
    char pad0[0x28];
    int f28;                         /* 0x028 */
    char pad1[0x28];
    int f54;                         /* 0x054 */
};

struct DescDst3200 {
    char pad0[0x1c];
    int f1c;                         /* 0x01c */
    int f20;                         /* 0x020 */
};

extern "C" void __stdcall FUN_008d3200(DescDst3200 *dst, DescSrc3200 *src)
{
    if (!src->f54) {
        dst->f1c = 4;
        dst->f20 = src->f28;
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d87e0: read a 3-word block, one word at a time when the file is */
/* byte-swapped.                                                        */
void SchemaStream::read(NxVec3 &v)
{
    if (mFlipEndian) {
        read(v.x);
        read(v.y);
        read(v.z);
    } else {
        readRaw(&v, 12);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008da430: close the stream: finish the current header, emit the    */
/* end-of-schema block, throw away every pending block and back-patch   */
/* the outermost block length.                                          */
void SchemaStream::endFlush(void)
{
    if (mReadMode)
        return;
    endHeader();
    if (mBinary) {
        beginHeader(SCHEMA_END, 0);
        endHeader();
    }
    for (NxU32 i = 0; i < mBlocks.size(); i++) {
        SchemaBlock *sb = mBlocks[i];
        if (sb) {
            sb->flush();
            ::operator delete(sb);
        }
    }
    mBlocks.clear();
    if (mFph && mBinary)
        closeLast();
}

/* ------------------------------------------------------------------ */
/* 0x008d73a0: a header is valid when both magic ids match and the type */
/* is inside the schema enum.                                           */
bool SchemaHeader::isValid(void)
{
    bool ok = false;
    if (mId1 == HEADER1 && mId2 == HEADER2 && mType >= 0 && mType < SCHEMA_END)
        ok = true;
    return ok;
}

/* ------------------------------------------------------------------ */
/* 0x008d6c40: NxArray<void*>::resize.  Grows through insert(), shrinks  */
/* through erase(), then releases an empty buffer (or trims the capacity */
/* back to the new size).                                               */
template <class T> void NxArray<T>::resize(NxU32 count, const T &v)
{
    if (count > size()) {
        insert(mEnd, count - size(), v);
    } else if (count < size()) {
        erase(mBegin + count, mEnd);
    }
    if (mBegin == mEnd) {
        if (mBegin)
            free(mBegin);
        mBegin = 0;
        mEnd = 0;
        mCapacity = 0;
    }
    if (mCapacity > mEnd) {
        NxU32 n = size();
        mBegin = (T *)realloc(mBegin, size() * sizeof(T));
        mEnd = mBegin + n;
        mCapacity = mEnd;
    }
}

template void NxArray<void *>::resize(NxU32 count, void *const &v);
