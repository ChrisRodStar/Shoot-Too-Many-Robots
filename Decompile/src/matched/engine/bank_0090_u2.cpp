/*
 * bank_0090 (worker u2): NXU NxuStream2 SchemaStream construction/destruction.
 *
 *   0x008da030  SchemaStream::SchemaStream(fname, isBinary, spec, mem, len)
 *   0x008da4c0  SchemaStream::~SchemaStream(void)
 *
 * Layout of SchemaStream (NXU_SchemaStream.h):
 *
 *   0x000 SchemaBlock        *mCurrentBlock
 *   0x004 NxArray<SchemaBlock*> mBlocks          (begin/end/cap, 12 bytes)
 *   0x010 NXU_FILE           *mFph
 *   0x014 int                 mStackPtr
 *   0x018 unsigned int        mStack[32]
 *   0x098 bool                mBinary
 *   0x099 bool                mReadMode
 *   0x09a bool                mIsValid
 *   0x09b bool                mFlipEndian
 *   0x09c SchemaHeader        mCurrentHeader
 *   0x0ac int                 mHeaderStackPtr
 *   0x0b0 SchemaHeader        mHeaderStack[32]
 *   0x2b0 SchemaXML          *mSchemaXML
 *   0x2b4 NxuPhysicsCollection *mCurrentCollection
 *   0x2b8 NxSceneDesc        *mCurrentScene
 *   0x2bc NxActorDesc        *mCurrentActor
 *   0x2c0 NxJointDesc        *mCurrentJoint
 *   0x2c4 NxShapeDesc        *mCurrentShape
 *   0x2c8 NxClothDesc        *mCurrentCloth
 *   0x2cc NxFluidDesc        *mCurrentFluid
 *
 * Both bodies are C++ with an /EHs frame + the /GS EH cookie.  The frame is
 * there because the NxArray member has a real destructor (0x008dade0): MSVC
 * inlines that destructor into ~SchemaStream and keeps an out-of-line copy as
 * the unwind funclet (`__unwindfunclet$...$0` destroys `this+4`).
 *
 * Construction, from NXU_SchemaStream.cpp:
 *
 *   mCurrentCollection .. mCurrentFluid = 0            (seven pointers)
 *   mBinary = isBinary; mCurrentBlock/.../mFlipEndian = 0
 *   if ( _stricmp(spec,"rb") == 0 ) {
 *     mReadMode = true;
 *     if ( isBinary ) {
 *       mFph = nxu_fopen(fname,spec,mem,len);
 *       if (mFph) { stream[11]; sdk; uv; loadEndian;
 *                   read(stream,10); read(loadEndian); read(sdk); read(uv);
 *                   strcmp(stream,"NXUSTREAM") / sdk==SDK / uv==FMT checks }
 *       else reportError("Failed to open binary file '%s' for read access.")
 *     } else { new SchemaXML(fname,mem,len,this); validate }
 *   } else {
 *     mFph = nxu_fopen(...); if (mFph) { binary: write magic+endian+sdk+uv }
 *     else invalidate("Failed to open file '%s' for write access")
 *   }
 */

typedef unsigned int NxU32;
typedef int NxI32;
typedef unsigned char NxU8;

#define SC_NXUSTREAM2 0
#define NX_SDK_VERSION_NUMBER 0x11c
#define NXUSTREAM_VERSION 0x67

class SchemaStream;
class SchemaBlock;
class SchemaXML;

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char *a,
                                                      const char *b);
extern "C" __declspec(dllimport) int __cdecl strcmp(const char *a,
                                                    const char *b);
extern "C" __declspec(dllimport) void __cdecl free(void *p) throw();

void operator delete(void *p);                                   /* 0x00821090 */

template <class T> class NxArray {
public:
    NxArray(void) { mBegin = 0; mEnd = 0; mCapacity = 0; }
    ~NxArray(void);                  /* 0x008dade0 */
    T *mBegin;
    T *mEnd;
    T *mCapacity;
};

template <class T> NxArray<T>::~NxArray(void)
{
    if (mBegin)
        free(mBegin);
    mBegin = 0;
    mEnd = 0;
    mCapacity = 0;
}

/* NXU_FILE::read / NXU_FILE::write as the image calls them (cdecl, 4 args). */
extern "C" int nxu_fread(void *p, unsigned int size, unsigned int count,
                         void *fph);                             /* 0x008a8ab0 */
extern "C" int nxu_fwrite(const void *p, unsigned int size, unsigned int count,
                          void *fph);                            /* 0x008a8ad0 */

/* The stream object and its factory (nxu_fopen) / destroyer (nxu_fclose). */
struct NxuStream;
extern "C" NxuStream *nxu_fopen(const char *name, const char *mode,
                                void *mem, int len);             /* 0x008a8ce0 */
extern "C" void nxu_fclose(NxuStream *s);                        /* 0x008a8a70 */

extern "C" void invalidate(SchemaStream *ss, const char *fmt, ...); /* 0x008d73d0 */
extern "C" void reportError(const char *fmt, ...);               /* 0x008a5ce0 */

extern "C" const char DAT_009f5e28[];   /* "rb" */
extern "C" const char DAT_00a46ad4[];   /* "NXUSTREAM" */
extern "C" const char DAT_00a46b48[];   /* "Read failure loading NxuStream file." */
extern "C" const char DAT_00a46b7c[];   /* "Write failure saving NxuStream data" */
extern "C" const char DAT_00a46edc[];   /* "Failed to open file '%s' for write access" */
extern "C" const char DAT_00a46f08[];   /* "Valid XML file but does not appear..." */
extern "C" const char DAT_00a46f4c[];   /* "Failed to open binary file '%s' ..." */
extern "C" const char DAT_00a46f80[];   /* "Did not encoutner the expected header" */
extern "C" const char DAT_00a46fa8[];   /* "Even though the file %s was saved ..." */
extern "C" const char DAT_00a47018[];   /* "This binary file %s was saved out ..." */
extern "C" const char DAT_00a47084[];   /* "Invalid NxuStream file header" */
extern "C" const char DAT_00a470a4[];   /* "File %s is not a valid binary ..." */

/* gSaveBigEndian / gProcessorBigEndian */
extern "C" const unsigned char DAT_00c12786;
extern "C" const unsigned char DAT_00c12787;

/* 16-byte on-disk header. */
class SchemaHeader {
public:
    SchemaHeader(void) { mId1 = 0x0ABCDEF; mId2 = 0x1234567; mType = -1; mLen = 0; }
    NxU32 mId1;
    NxI32 mType;
    NxU32 mLen;
    NxU32 mId2;
};

class SchemaXML {
public:
    SchemaXML(const char *fname, void *mem, int len, SchemaStream *ss);
    ~SchemaXML(void);
    void *mDocument;                 /* 0x000 */
    int m4;                          /* 0x004 */
    int m8;                          /* 0x008 */
    bool mIsValid;                   /* 0x00c */
    char pad[0x2d4 - 0x00d];
};

class SchemaStream {
public:
    SchemaStream(const char *fname, bool isBinary, const char *spec,
                 void *mem, int len);
    ~SchemaStream(void);

    void endFlush(void);                                         /* 0x008da430 */
    bool beginHeader(NxI32 headerId, const char *parent);
    void endHeader(void);
    void read(char *mem, NxU32 size);
    void read(NxU8 &v);
    void read(NxU32 &v);
    void write(const char *mem, NxU32 size);
    void write(NxU8 v);
    void write(NxU32 v);

private:
    void readMem(void *mem, NxU32 size);
    void writeMem(const void *mem, NxU32 size);

    SchemaBlock *mCurrentBlock;      /* 0x000 */
    NxArray<SchemaBlock *> mBlocks;  /* 0x004 */
    NxuStream *mFph;                 /* 0x010 */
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
    void *mCurrentCollection;        /* 0x2b4 */
    void *mCurrentScene;             /* 0x2b8 */
    void *mCurrentActor;             /* 0x2bc */
    void *mCurrentJoint;             /* 0x2c0 */
    void *mCurrentShape;             /* 0x2c4 */
    void *mCurrentCloth;             /* 0x2c8 */
    void *mCurrentFluid;             /* 0x2cc */
};

inline void SchemaStream::readMem(void *mem, NxU32 size)
{
    if (mFph && size) {
        int count = nxu_fread(mem, size, 1, mFph);
        if (count == 0)
            invalidate(this, DAT_00a46b48);
    }
}

inline void SchemaStream::writeMem(const void *mem, NxU32 size)
{
    if (mFph && size) {
        int count = nxu_fwrite(mem, size, 1, mFph);
        if (count == 0)
            invalidate(this, DAT_00a46b7c);
    }
}

inline void SchemaStream::read(char *mem, NxU32 size)
{
    readMem(mem, size);
}

inline void SchemaStream::write(const char *mem, NxU32 size)
{
    writeMem(mem, size);
}

/* ------------------------------------------------------------------ */
/* 0x008da030, 1023 bytes: /EHs frame + /GS EH cookie. */
SchemaStream::SchemaStream(const char *fname, bool isBinary, const char *spec,
                           void *mem, int len)
{
    mCurrentCollection = 0;
    mCurrentScene = 0;
    mCurrentActor = 0;
    mCurrentJoint = 0;
    mCurrentShape = 0;
    mCurrentCloth = 0;
    mCurrentFluid = 0;
    mBinary = isBinary;
    mCurrentBlock = 0;
    mStackPtr = 0;
    mFph = 0;
    mSchemaXML = 0;
    mReadMode = false;
    mIsValid = false;
    mHeaderStackPtr = 0;
    mFlipEndian = false;

    if (_stricmp(spec, DAT_009f5e28) == 0) {
        mReadMode = true;
        if (isBinary) {
            mFph = nxu_fopen(fname, spec, mem, len);
            if (mFph) {
                char stream[11] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
                NxU32 sdk = 0;
                NxU32 uv = 0;
                NxU8 loadEndian = 0;
                read(stream, 10);
                read(loadEndian);
                NxU8 pe = (NxU8)DAT_00c12787;
                if (loadEndian != pe)
                    mFlipEndian = true;
                else
                    mFlipEndian = false;
                read(sdk);
                read(uv);
                bool ok = true;
                if (strcmp(stream, DAT_00a46ad4) != 0) {
                    ok = false;
                    reportError(DAT_00a470a4, fname);
                }
                if (ok && sdk != NX_SDK_VERSION_NUMBER) {
                    ok = false;
                    reportError(DAT_00a47018, fname, sdk, NX_SDK_VERSION_NUMBER);
                }
                if (ok && uv != NXUSTREAM_VERSION) {
                    ok = false;
                    reportError(DAT_00a46fa8, fname, uv, NXUSTREAM_VERSION);
                }
                if (ok) {
                    mIsValid = true;
                    if (!beginHeader(SC_NXUSTREAM2, 0))
                        invalidate(this, DAT_00a46f80);
                } else {
                    invalidate(this, DAT_00a47084);
                }
            } else {
                reportError(DAT_00a46f4c, fname);
            }
        } else {
            mSchemaXML = new SchemaXML(fname, mem, len, this);
            if (!mSchemaXML->mDocument) {
                delete mSchemaXML;
                mSchemaXML = 0;
            } else if (mSchemaXML->mIsValid) {
                mIsValid = true;
            } else {
                reportError(DAT_00a46f08);
                delete mSchemaXML;
                mSchemaXML = 0;
            }
        }
    } else {
        mFph = nxu_fopen(fname, spec, mem, len);
        if (mFph) {
            if (mBinary) {
                mIsValid = true;
                NxU32 sdk = NX_SDK_VERSION_NUMBER;
                NxU32 uv = NXUSTREAM_VERSION;
                NxU8 endian = (NxU8)DAT_00c12786;
                if (DAT_00c12786 != DAT_00c12787)
                    mFlipEndian = true;
                else
                    mFlipEndian = false;
                write(DAT_00a46ad4, 10);
                write(endian);
                write(sdk);
                write(uv);
            } else {
                mIsValid = true;
            }
            beginHeader(SC_NXUSTREAM2, 0);
        } else {
            invalidate(this, DAT_00a46edc, fname);
        }
    }
}

/* ------------------------------------------------------------------ */
/* 0x008da4c0, 140 bytes: /EHs frame + /GS EH cookie. */
SchemaStream::~SchemaStream(void)
{
    endFlush();
    if (mFph)
        nxu_fclose(mFph);
    if (mSchemaXML)
        delete mSchemaXML;
}
