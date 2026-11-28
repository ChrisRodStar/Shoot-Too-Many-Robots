/*
 * bank_0090 (worker t1): NXU NxuStream2 raw integer primitives.
 *
 *   0x008d8510  SchemaStream::read(NxU32 &v)      (235 B)
 *   0x008d8600  SchemaStream::read(NxI32 &v)      (235 B)
 *   0x008d7d00  SchemaStream::write(NxU32 v)      (245 B)
 *   0x008d7e00  SchemaStream::write(NxI32 v)      (245 B)
 *
 * Layout of SchemaStream (same as bank_0090_s1.cpp):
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
 * All four bodies are the same two-way dispatch on mFlipEndian:
 *
 *     if (mFlipEndian)  <4 single-byte raw transfers, most significant first>
 *     else              <one 4-byte raw transfer of the whole word>
 *
 * and every primitive transfer goes through the same inline emitter:
 *
 *     if (mFph) { if (!raw(p, size, 1, mFph)) invalidate(this, msg); }
 *
 * so a failed transfer disables the stream (mIsValid = 0, file closed) through
 * `invalidate` (0x008d73d0) with one of two canonical messages:
 *
 *   0xa46b48  "Read failure loading NxuStream file."
 *   0xa46b7c  "Write failure saving NxuStream data"
 *
 * The transfers are the NXU_FILE::read/write vtable wrappers 0x008a8ab0 and
 * 0x008a8ad0 (both cdecl in the image: buf, size, count, file; the `ret n` is
 * the *wrapper*'s own, so four stack arguments and `add esp, 16` are right).
 *
 * Findings that decided the codegen:
 *
 *  - The big-endian side is four separate 1-byte transfers from/into the
 *    argument slot, i.e. byte 3 first and byte 0 last.  Asking for
 *    `(unsigned char)(v >> 24)` makes MSVC load the whole word and shift it
 *    (`mov [esp+0xc],%eax; shr $0x18`), three bytes per call too long.  Writing
 *    `unsigned char *p = (unsigned char *)&v; writeByte(p[3]); ...` makes it do
 *    the byte load the image has (`movb 0xf(%esp),%al`).
 *  - The write-byte helper collects its argument in a 4-byte stack slot
 *    (`push %ecx` in the prologue) and passes `&c` to the transfer; that slot
 *    is the `0x4(%esp)` store the image performs before the mFph test.
 *  - The reader takes the destination by reference (writes through the caller's
 *    pointer, `ret 4`); the writer takes the value by value and hands `&v` to
 *    the 4-byte little-endian transfer.
 *  - Both helpers are re-entered: mFph is reloaded after every transfer, which
 *    falls out of the inlined `if (mFph) ...` form — do not hoist it.
 */

typedef unsigned int NxU32;
typedef int NxI32;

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
    void read(NxU32 &v);
    void read(NxI32 &v);
    void write(NxU32 v);
    void write(NxI32 v);

private:
    void readRaw(void *p, unsigned int size);
    void writeRaw(const void *p, unsigned int size);
    void writeByte(unsigned char c);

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
/* 0x008d8510: read one unsigned word, big-endian when mFlipEndian.     */
void SchemaStream::read(NxU32 &v)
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
/* 0x008d8600: read one signed word.                                    */
void SchemaStream::read(NxI32 &v)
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
/* 0x008d7d00: write one unsigned word, big-endian when mFlipEndian.    */
void SchemaStream::write(NxU32 v)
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
/* 0x008d7e00: write one signed word.                                   */
void SchemaStream::write(NxI32 v)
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
