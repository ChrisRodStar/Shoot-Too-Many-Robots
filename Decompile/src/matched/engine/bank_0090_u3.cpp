/*
 * bank_0090 (worker u3): the raw byte-block transfers of the NXU schema
 * stream, plus the block-close helper.
 *
 *   0x008d8270  SchemaStream::writeBytes(const void *, unsigned)   (ret 8)
 *   0x008d77b0  SchemaStream::readBytes(void *, unsigned)          (ret 8)
 *   0x008d7700  SchemaStream::closeLast(void)
 *
 * SchemaStream layout (same as bank_0090_s1.cpp / bank_0090_t1.cpp):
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
 * Findings:
 *
 *  - Both byte transfers are the same inlined `if (mFph) ...` body as the
 *    scalar ones, with the *length* taken from the second argument instead of
 *    a constant, so the second `test` is live: the image jumps to the shared
 *    epilogue when the count is zero rather than calling the transfer.
 *  - `readBytes` asserts `size` before it looks at the file handle:
 *    `_wassert(L"size", L".\\Tools\\NxuStream2\\NXU_SchemaStream.cpp", 0x80c)`
 *    (the release-build assert of `NXU_SIZE`-style macro arguments).
 *  - `closeLast` pops the offset of the block header the matching
 *    `pushLast` (0x008d7340) pushed, asks the file for the current position,
 *    rewinds to the header body (offset + 8) and writes the 4-byte block
 *    length there, then seeks back.  The length is kept in a stack temp
 *    because `nxu_fwrite` takes its address; `ftell` return value is kept in
 *    EDI across both seeks.
 */

typedef unsigned int NxU32;
typedef int NxI32;

class SchemaStream;
class SchemaBlock;

template <class T> class NxArray {
public:
    T *mBegin;
    T *mEnd;
    T *mCapacity;
};

/* NXU_FILE transfers as the image calls them (cdecl, 4 args). */
extern "C" int __cdecl nxu_fread(void *p, unsigned int size, unsigned int count,
                                 void *fph);                 /* 0x008a8ab0 */
extern "C" int __cdecl nxu_fwrite(const void *p, unsigned int size,
                                  unsigned int count, void *fph); /* 0x008a8ad0 */
extern "C" unsigned int __cdecl nxu_ftell(void *fph);        /* 0x008a8bc0 */
extern "C" int __cdecl nxu_fseek(void *fph, unsigned int offset,
                                 int whence);                /* 0x008a8ba0 */

extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t *expr,
                                                       const wchar_t *file,
                                                       unsigned int line);

extern "C" const char DAT_00a46b48[];  /* "Read failure loading NxuStream file." */
extern "C" const char DAT_00a46b7c[];  /* "Write failure saving NxuStream data"  */

class SchemaStream {
public:
    void readBytes(void *p, unsigned int size);
    void writeBytes(const void *p, unsigned int size);
    void closeLast(void);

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
    void *mSchemaXML;                /* 0x2b0 */
};

/* not a member call site: the image passes the stream as a stack argument */
void invalidate(SchemaStream *ss, const char *msg);              /* 0x008d73d0 */

/* ------------------------------------------------------------------ */
/* 0x008d77b0: read `size` raw bytes into `p`.                          */
void SchemaStream::readBytes(void *p, unsigned int size)
{
    if (!size)
        _wassert(L"size", L".\\Tools\\NxuStream2\\NXU_SchemaStream.cpp", 0x80c);
    if (mFph) {
        if (size) {
            if (!nxu_fread(p, size, 1, mFph))
                invalidate(this, DAT_00a46b48);
        }
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8270: write `size` raw bytes from `p`.                         */
void SchemaStream::writeBytes(const void *p, unsigned int size)
{
    if (mFph) {
        if (size) {
            if (!nxu_fwrite(p, size, 1, mFph))
                invalidate(this, DAT_00a46b7c);
        }
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d7700: close the innermost open block, back-patching its length. */
void SchemaStream::closeLast(void)
{
    int n = mStackPtr;
    if (!n)
        return;
    --n;
    mStackPtr = n;
    unsigned int start = mStack[n];
    unsigned int pos = 0;
    if (mFph)
        pos = nxu_ftell(mFph);
    unsigned int len = pos - start;
    nxu_fseek(mFph, start + 8, 0);
    nxu_fwrite(&len, 4, 1, mFph);
    nxu_fseek(mFph, pos, 0);
}
