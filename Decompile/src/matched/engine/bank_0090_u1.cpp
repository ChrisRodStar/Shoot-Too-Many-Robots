/*
 * bank_0090 (worker u1): NXU NxuStream2 float primitives.
 *
 *   0x008d86f0  SchemaStream::read(float &v)             (235 B)
 *   0x008d7f00  SchemaStream::write(float v)             (245 B)
 *   0x008d8930  SchemaStream::read(float *p, NxU32 n)    ( 82 B)
 *   0x008d8000  SchemaStream::write(const float *v)      (108 B)
 *
 * These are the float counterparts of the scalar quartet in
 * bank_0090_t1.cpp and share its SchemaStream layout, its `mFlipEndian`
 * dispatch and its inline `readRaw`/`writeRaw`/`writeByte` emitter:
 *
 *   0x00  SchemaBlock        *mCurrentBlock
 *   0x04  NxArray<SchemaBlock*> mBlocks          (begin/end/cap, 12 bytes)
 *   0x10  NXU_FILE           *mFph
 *   0x14  int                 mStackPtr
 *   0x18  unsigned int        mStack[32]
 *   0x98  bool                mBinary
 *   0x99  bool                mReadMode
 *   0x9a  bool                mIsValid
 *   0x9b  bool                mFlipEndian
 *   0x9c  SchemaHeader        mCurrentHeader     (mId1, mType, mLen, mId2)
 *   0xac  int                 mHeaderStackPtr
 *   0xb0  SchemaHeader        mHeaderStack[32]
 *   0x2b0 SchemaXML          *mSchemaXML
 *
 * read(float&) / write(float) are byte-for-byte the same size as the NxU32
 * versions (235 / 245) because a float is transferred as four raw bytes in
 * big-endian mode and as one 4-byte transfer otherwise; only the mangled
 * symbol differs, so the bodies below are copied from the t1 quartet.
 *
 * Findings that decided the two aggregate bodies:
 *
 *  - The array reader is `read(float *p, NxU32 n)` and the count is in
 *    *elements*: the little-endian side passes `n * 4` as the byte size to
 *    the separate, non-inlined `readRaw(void *, NxU32)` helper 0x008d77b0
 *    (`lea (%eax,4),%ecx`, then a real `call`), while the big-endian side
 *    loops `read(p[i])` over the elements.  Declaring that helper extern is
 *    what keeps it a call instead of inlining t1's assert-free emitter; the
 *    helper itself carries the `size != 0` NX_ASSERT, which is why the array
 *    body has no size test of its own.
 *  - The big-endian loop is MSVC's countdown form: the pointer goes to ESI,
 *    the count to EBX, `add esi,4 / sub ebx,1 / jne` with the 16-byte loop
 *    alignment `lea 0x0(%ebx),%ebx` in front of the body.
 *  - The vec3 writer takes the vector by pointer and calls the scalar
 *    `write(float)` three times in big-endian mode (`flds (p)` / `push ecx` /
 *    `fstps (esp)`), else one 12-byte transfer.
 */

typedef unsigned int NxU32;

class SchemaStream;
class SchemaBlock;
class SchemaXML;

template <class T> class NxArray {
public:
    T *mBegin;
    T *mEnd;
    T *mCapacity;
};

/* NXU_FILE::read / NXU_FILE::write as the image calls them (cdecl, 4 args). */
extern "C" int nxu_fread(void *p, unsigned int size, unsigned int count,
                         void *fph);                             /* 0x008a8ab0 */
extern "C" int nxu_fwrite(const void *p, unsigned int size, unsigned int count,
                          void *fph);                            /* 0x008a8ad0 */

extern "C" const char DAT_00a46b48[];  /* "Read failure loading NxuStream file." */
extern "C" const char DAT_00a46b7c[];  /* "Write failure saving NxuStream data"  */

/* not a member call site: the image passes the stream as a stack argument */
void invalidate(SchemaStream *ss, const char *msg);              /* 0x008d73d0 */

class SchemaStream {
public:
    void read(float &v);
    void write(float v);
    void read(float *p, NxU32 n);
    void write(const float *v);

private:
    void readRaw(void *p, unsigned int size);
    void writeRaw(const void *p, unsigned int size);
    void writeByte(unsigned char c);

public:
    /* the out-of-line, self-asserting byte reader behind the array overload;
     * public so it mangles as QA (the fragment binds that symbol) */
    void readRawBlock(void *p, unsigned int size);               /* 0x008d77b0 */

private:
    SchemaBlock *mCurrentBlock;      /* 0x000 */
    NxArray<SchemaBlock *> mBlocks;  /* 0x004 */
    void *mFph;                      /* 0x010 */
    int mStackPtr;                   /* 0x014 */
    unsigned int mStack[32];         /* 0x018 */
    bool mBinary;                    /* 0x098 */
    bool mReadMode;                  /* 0x099 */
    bool mIsValid;                   /* 0x09a */
    bool mFlipEndian;                /* 0x09b */
    char pad9c[0x214];               /* 0x09c .. 0x2af */
    SchemaXML *mSchemaXML;           /* 0x2b0 */
};

inline void SchemaStream::readRaw(void *p, unsigned int size)
{
    if (mFph) {
        if (!nxu_fread(p, size, 1, mFph))
            invalidate(this, DAT_00a46b48);
    }
}

inline void SchemaStream::writeRaw(const void *p, unsigned int size)
{
    if (mFph) {
        if (!nxu_fwrite(p, size, 1, mFph))
            invalidate(this, DAT_00a46b7c);
    }
}

inline void SchemaStream::writeByte(unsigned char c)
{
    if (mFph) {
        if (!nxu_fwrite(&c, 1, 1, mFph))
            invalidate(this, DAT_00a46b7c);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d86f0: read one float, big-endian when mFlipEndian.             */
void SchemaStream::read(float &v)
{
    if (mFlipEndian) {
        readRaw((char *)&v + 3, 1);
        readRaw((char *)&v + 2, 1);
        readRaw((char *)&v + 1, 1);
        readRaw((char *)&v + 0, 1);
    } else {
        readRaw(&v, 4);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d7f00: write one float, big-endian when mFlipEndian.            */
void SchemaStream::write(float v)
{
    if (mFlipEndian) {
        unsigned char *p = (unsigned char *)&v;
        writeByte(p[3]);
        writeByte(p[2]);
        writeByte(p[1]);
        writeByte(p[0]);
    } else {
        writeRaw(&v, 4);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8930: read `n` floats, element-wise when mFlipEndian.          */
void SchemaStream::read(float *p, NxU32 n)
{
    if (mFlipEndian) {
        for (NxU32 i = 0; i < n; i++)
            read(p[i]);
    } else {
        readRawBlock(p, n * 4);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8000: write a vec3 as three floats, or 12 raw bytes.           */
void SchemaStream::write(const float *v)
{
    if (mFlipEndian) {
        write(v[0]);
        write(v[1]);
        write(v[2]);
    } else {
        writeRaw(v, 12);
    }
}
