/*
 * bank_0090 (worker s1): NXU NxuStream2 schema-stream header stack.
 *
 *   0x008d96a0  SchemaStream::beginHeader(NxI32 headerId, const char *parent)
 *   0x008d9150  SchemaStream::endHeader(void)
 *
 * Layout of SchemaStream (from the accesses in these two bodies):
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
 * Binary read pops the next header off the file; on a type mismatch it seeks
 * back and restores mCurrentHeader from the stack (the original reads
 * mHeaderStack[mHeaderStackPtr] *after* the underflow, which is kept).
 */

#define HEADER1 0x0ABCDEF
#define HEADER2 0x1234567

typedef unsigned int NxU32;
typedef int NxI32;

class SchemaStream;
class SchemaXML;

extern "C" unsigned int __cdecl nxu_ftell(void *f);
extern "C" int __cdecl nxu_fseek(void *f, unsigned int offset, int whence);
extern "C" const char *__cdecl EnumToString(int c);

extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t *expr,
                                                      const wchar_t *file,
                                                      unsigned int line);

#define ASSERT_AT(cond, str, lineno)                                          \
    do {                                                                      \
        if (!(cond))                                                          \
            _wassert(str, L".\\Tools\\NxuStream2\\NXU_SchemaStream.cpp",       \
                     lineno);                                                 \
    } while (0)

/* 16-byte on-disk header. */
class SchemaHeader {
public:
    SchemaHeader(void) { mId1 = HEADER1; mId2 = HEADER2; mType = -1; mLen = 0; }
    bool isValid(void);
    NxU32 mId1;
    NxI32 mType;
    NxU32 mLen;
    NxU32 mId2;
};

/* 0x28-byte XML output block; only the interface is needed here. */
class SchemaBlock {
public:
    SchemaBlock(const char *name, SchemaStream *ss, unsigned int index);
    ~SchemaBlock(void);
    void flush(void);
private:
    char mMem[0x28];
};

class SchemaXML {
public:
    bool beginHeader(NxI32 headerId, const char *parent);
    void endHeader(void);
};

template <class T> class NxArray {
public:
    NxU32 size(void) const { return (NxU32)(mEnd - mBegin); }
    T back(void) const { return mEnd[-1]; }
    void popBack(void) { mEnd--; }
    void push_back(const T &v);
private:
    T *mBegin;
    T *mEnd;
    T *mCapacity;
};

class SchemaStream {
public:
    bool beginHeader(NxI32 headerId, const char *parent);
    void endHeader(void);

    void read(NxU32 &v);
    void read(NxI32 &v);
    void write(NxU32 v);
    void write(NxI32 v);
    void pushLast(unsigned int loc);
    void closeLast(void);
    bool isValid(void) const { return mIsValid; }
private:
    unsigned int ftell(void);

    SchemaBlock *mCurrentBlock;      /* 0x00 */
    NxArray<SchemaBlock *> mBlocks;  /* 0x04 */
    void *mFph;                      /* 0x10 */
    int mStackPtr;                   /* 0x14 */
    unsigned int mStack[32];         /* 0x18 */
    bool mBinary;                    /* 0x98 */
    bool mReadMode;                  /* 0x99 */
    bool mIsValid;                   /* 0x9a */
    bool mFlipEndian;                /* 0x9b */
    SchemaHeader mCurrentHeader;     /* 0x9c */
    int mHeaderStackPtr;             /* 0xac */
    SchemaHeader mHeaderStack[32];   /* 0xb0 */
    SchemaXML *mSchemaXML;           /* 0x2b0 */
};

/* not a member call site: the image passes the stream as a stack argument */
void invalidate(SchemaStream *ss, const char *msg);

unsigned int SchemaStream::ftell(void)
{
    unsigned int ret = 0;
    if (mFph)
        ret = nxu_ftell(mFph);
    return ret;
}

bool SchemaStream::beginHeader(NxI32 headerId, const char *parent)
{
    bool ok = true;
    if (isValid()) {
        if (mReadMode) {
            if (mBinary) {
                unsigned int loc = ftell();
                read(mCurrentHeader.mId1);
                read(mCurrentHeader.mType);
                read(mCurrentHeader.mLen);
                read(mCurrentHeader.mId2);
                if (isValid() && mCurrentHeader.isValid()) {
                    if (mHeaderStackPtr < 32) {
                        ASSERT_AT(mCurrentHeader.mType == headerId,
                                  L"mCurrentHeader.mType == headerId", 0x78f);
                        if (mCurrentHeader.mType == headerId) {
                            mHeaderStack[mHeaderStackPtr] = mCurrentHeader;
                            mHeaderStackPtr++;
                        } else {
                            ok = false; /* not the header we expected */
                            nxu_fseek(mFph, loc, 0); /* back to the original */
                            ASSERT_AT(mHeaderStackPtr, L"mHeaderStackPtr", 0x799);
                            if (mHeaderStackPtr)
                                mCurrentHeader = mHeaderStack[mHeaderStackPtr];
                        }
                    } else {
                        invalidate(this, "Header stack overflow.");
                    }
                } else {
                    invalidate(this, "Encountered invalid header ID, file is corrupted");
                }
            } else if (mSchemaXML) {
                ok = mSchemaXML->beginHeader(headerId, parent);
            }
        } else {
            if (mBinary) {
                unsigned int loc = ftell();
                pushLast(loc);
                SchemaHeader h;
                h.mType = headerId;
                write(h.mId1);
                write(h.mType);
                write(h.mLen);
                write(h.mId2);
            } else {
                if (mCurrentBlock)
                    mCurrentBlock->flush();
                const char *str = EnumToString(headerId);
                str += 3;
                ASSERT_AT(str, L"str", 0x7c0);
                mCurrentBlock = new SchemaBlock(str, this, mBlocks.size() + 1);
                mBlocks.push_back(mCurrentBlock);
            }
        }
    }
    if (!isValid())
        ok = false;
    return ok;
}

void SchemaStream::endHeader(void)
{
    if (isValid()) {
        if (mReadMode) {
            if (mBinary) {
                if (mHeaderStackPtr) {
                    mHeaderStackPtr--;
                    mCurrentHeader = mHeaderStack[mHeaderStackPtr];
                }
            } else if (mSchemaXML) {
                mSchemaXML->endHeader();
            }
        } else {
            if (mBinary) {
                closeLast();
            } else {
                if (mBlocks.size()) {
                    SchemaBlock *sb = mBlocks.back();
                    delete sb;
                    mBlocks.popBack();
                }
                if (mBlocks.size())
                    mCurrentBlock = mBlocks.back();
                else
                    mCurrentBlock = 0;
            }
        }
    }
}
