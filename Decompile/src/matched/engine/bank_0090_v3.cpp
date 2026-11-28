/*
 * bank_0090 (worker v3): the NXU binary array readers, plus the NxQuat /
 * matrix field adders built on top of them.
 *
 *   0x008d8850  read(NxTriangle &t)             3 x NxU32, one element
 *   0x008d8a00  read(void *p, NxU32 n)          NxU32     (4-byte elements)
 *   0x008d8ab0  read(void *p, NxU32 n)          NxVec3    (12-byte, 3 floats)
 *   0x008d8b60  read(void *p, NxU32 n)          NxTriangle(12-byte, 3 NxU32)
 *   0x008d8c00  read(void *p, NxU32 n)          16-byte   (4 NxU32)
 *   0x008d8c50  writeFormat(s, fmt, ...)        printf-style raw writer
 *   0x008d8f80  fQ(void *q, name, flags)        NxQuat  (4 floats via buffer)
 *   0x008d8990  fMat33(void *m, name, flags)    3x3     (9 floats via buffer)
 *   0x008d9070  fMat23(void *m, name, flags)    2x3     (6 floats, permuted)
 *   0x008d90f0  fQuatV(void *q, name, flags)    NxVec3 + float
 *
 * The four readers are the read counterparts of the `NxArray<T>` field adders
 * in bank_0090_t2.cpp: same `mFlipEndian` dispatch, same `readRawBlock` tail,
 * and the element type only changes the stride and the scalar reader used by
 * the big-endian loop.
 *
 * Findings that decided the bodies:
 *
 *  - The function is `read(T *p, NxU32 n)` (thiscall, `ret 8`).  The count is
 *    in *elements*: the little-endian side multiplies by the element size and
 *    makes a real call to the separate, non-inlined `readRawBlock(void *,
 *    NxU32)` helper 0x008d77b0 — `lea (%eax,%eax,2),%ecx; add %ecx,%ecx;
 *    add %ecx,%ecx` for the 12-byte types, a plain `shl $4` for the 16-byte
 *    one, `lea (,%eax,4),%ecx` for NxU32.  That helper carries the
 *    `size != 0` NX_ASSERT, which is why these bodies have no size test of
 *    their own.
 *  - The big-endian loop is MSVC's countdown form (pointer in ESI/EDI, count
 *    in EBX/EBP, `add $size,%ptr / sub $1,%count / jne`) with the 16-byte
 *    alignment `lea 0x0(%reg),%reg` in front of the body.
 *  - The 3- and 4-scalar element readers are inlined into the loop rather
 *    than called through the standalone `read(NxVec3&)` 0x008d87e0 /
 *    `read(uint4&)` 0x008d88c0.  The inlined copy re-tests `mFlipEndian` and
 *    then either issues the scalar `read(T&)` calls or one
 *    `readRaw(...,size)` with the `mFph` test and the invalidation string
 *    0x00a46b48 — i.e. the body of `read(NxVec3&)` pasted into the loop.
 *    For the 16-byte elements MSVC keeps the standalone reader as a real
 *    call, so 0x008d8c00 is `read(uint4[i])` bound to 0x008d88c0.
 *  - Register colouring follows from that: the vec3/triangle loops compute
 *    `p + 8` first and address the middle element as `-0x4(%ebx)`.
 *  - The field adders all canonicalise the name first, bail on `!mIsValid`,
 *    then dispatch on `mBinary` only — never on `mFlipEndian`, which already
 *    lives inside the scalar/array reader they call.  The XML path is a tail
 *    jump that writes the canonical name into its own outgoing argument slot
 *    (`pop esi; [add esp,frame]; mov %eax,0x8(%esp); jmp`), which falls out
 *    for free from an ordinary `mSchemaXML->handler(dst, nm, flags)` call.
 *  - 0x008d8f80 and 0x008d8990 read into a stack buffer and then copy.  The
 *    quat copy is nine inline x87 pairs for the 4-float case and, for the
 *    3x3 matrix, a real `NxMat33::operator=` call (0x008d6d40) — the type's
 *    copy assignment is out of line in the image, so declaring it on the
 *    struct is what keeps the call instead of an inline move loop.
 *  - 0x008d9070 reads its six floats straight into the destination in the
 *    order 0, 3, 1, 4, 2, 5 (column-major walk of a 2x3), so there is no
 *    buffer and no copy step; the XML handler writes the six sequentially.
 *  - 0x008d90f0 goes through the *standalone* vec3 reader 0x008d87e0 plus
 *    one `read(float&)` at +0xc, so it needs the out-of-line name
 *    (`readVec3`) rather than the inline `read(NxVec3&)` the array loop uses.
 *  - 0x008d8850 is that same standalone reader with three `NxU32` components:
 *    it is literally the out-of-line body 0x008d8b60 inlines (97 bytes, same
 *    relocation set), so redeclaring it non-inline reproduces it exactly.
 *  - 0x008d8c50 is not a member: it is a cdecl varargs helper
 *    `(SchemaStream *s, const char *fmt, ...)` — `this` never arrives in ECX,
 *    the stream is the first stack argument, and the body returns with a bare
 *    `ret`.  The 0x800-byte `vsprintf` buffer is what pulls in /GS; `strlen`
 *    is the usual inlined scan, and the write is plain `writeRaw` (no
 *    `mBinary` test at this layer).
 */

#include <stdio.h>
#include <string.h>
#include <stdarg.h>

typedef unsigned int NxU32;

class SchemaStream;
class SchemaBlock;
class SchemaXML;

/* NXU_FILE::read / write as the image calls them (cdecl, 4 args). */
extern "C" int nxu_fread(void *p, unsigned int size, unsigned int count,
                         void *fph);                             /* 0x008a8ab0 */
extern "C" int nxu_fwrite(const void *p, unsigned int size, unsigned int count,
                          void *fph);                            /* 0x008a8ad0 */

extern "C" const char DAT_00a46b48[];  /* "Read failure loading NxuStream file." */
extern "C" const char DAT_00a46b7c[];  /* "Write failure saving NxuStream data"  */

/* not a member call site: the image passes the stream as a stack argument */
void invalidate(SchemaStream *ss, const char *msg);              /* 0x008d73d0 */

struct NxVec3 {
    float x, y, z;
};

/* 12-byte integer triple, and the 16-byte quad read by 0x008d8c00. */
struct NxTriangle {
    NxU32 v0, v1, v2;
};

struct NxU32x4 {
    NxU32 v0, v1, v2, v3;
};

struct NxQuat {
    float x, y, z, w;
};

/* 3x3 matrix whose copy assignment is out of line in the image (0x008d6d40:
 * nine `flds`/`fstps` pairs), so 0x008d8990 copies the scratch buffer through
 * a real `operator=` call rather than inline moves. */
struct NxMat33 {
    float m[9];
    NxMat33 &operator=(const NxMat33 &src);                     /* 0x008d6d40 */
};

/* The XML (non-binary) side.  Only the handlers this file tail-calls are
 * declared; each parses its floats out of the text node and copies them
 * into the same destination the binary path fills. */
class SchemaXML {
public:
    void quat(void *q, const char *name, int flags);            /* 0x008daa50 */
    void mat33(void *m, const char *name, int flags);           /* 0x008dab70 */
    void mat23(void *m, const char *name, int flags);           /* 0x008dabf0 */
    void quatVec(void *q, const char *name, int flags);         /* 0x008dac90 */
};

extern "C" char *FUN_008d7170(char *name);                      /* 0x008d7170 */

class SchemaStream {
public:
    void read(NxU32 &v);                        /* 0x008d8510 */
    void read(float &v);                        /* 0x008d86f0 */
    void read(NxVec3 &v);                       /* inline (0x008d87e0) */
    void read(NxTriangle &v);                   /* inline */
    void read(NxU32x4 &v);                      /* 0x008d88c0 - a real call */
    void read(float *p, NxU32 n);               /* 0x008d8930 */

    /* the out-of-line vec3 reader 0x008d87e0, which 0x008d90f0 really calls
     * (the array readers above get it inline, hence the second name) */
    void readVec3(NxVec3 &v);                   /* 0x008d87e0 */

    void readArrayU32(void *p, NxU32 n);        /* 0x008d8a00 */
    void readArrayVec3(void *p, NxU32 n);       /* 0x008d8ab0 */
    void readArrayTri(void *p, NxU32 n);        /* 0x008d8b60 */
    void readArrayVec4(void *p, NxU32 n);       /* 0x008d8c00 */

    void fQ(void *q, char *name, int flags);    /* 0x008d8f80 */
    void fMat33(void *m, char *name, int flags);/* 0x008d8990 */
    void fMat23(void *m, char *name, int flags);/* 0x008d9070 */
    void fQuatV(void *q, char *name, int flags);/* 0x008d90f0 */

    /* the raw byte writer the formatted writer below calls */
    void writeRaw(const void *p, unsigned int size);

private:
    void readRaw(void *p, unsigned int size);
    void writeByte(unsigned char c);

public:
    /* the out-of-line, self-asserting byte reader behind the array overloads;
     * public so it mangles as QA (the fragments bind that symbol) */
    void readRawBlock(void *p, unsigned int size);                /* 0x008d77b0 */

private:
    SchemaBlock *mCurrentBlock;      /* 0x000 */
    void *mBlocks[3];                /* 0x004 NxArray<SchemaBlock*> */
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

/* The scalar-wise expansion of the standalone readers, so the array loops
 * contain it inline. */
inline void SchemaStream::read(NxVec3 &v)
{
    if (mFlipEndian) {
        read(v.x);
        read(v.y);
        read(v.z);
    } else {
        readRaw(&v, 12);
    }
}

inline void SchemaStream::read(NxTriangle &v)
{
    if (mFlipEndian) {
        read(v.v0);
        read(v.v1);
        read(v.v2);
    } else {
        readRaw(&v, 12);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8a00: read `n` NxU32 elements, element-wise when mFlipEndian.  */
void SchemaStream::readArrayU32(void *p, NxU32 n)
{
    if (mFlipEndian) {
        NxU32 *q = (NxU32 *)p;
        for (NxU32 i = 0; i < n; i++)
            read(q[i]);
    } else {
        readRawBlock(p, n * 4);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8ab0: read `n` NxVec3 elements.                                */
void SchemaStream::readArrayVec3(void *p, NxU32 n)
{
    if (mFlipEndian) {
        NxVec3 *q = (NxVec3 *)p;
        for (NxU32 i = 0; i < n; i++)
            read(q[i]);
    } else {
        readRawBlock(p, n * 12);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8b60: read `n` NxTriangle elements.                            */
void SchemaStream::readArrayTri(void *p, NxU32 n)
{
    if (mFlipEndian) {
        NxTriangle *q = (NxTriangle *)p;
        for (NxU32 i = 0; i < n; i++)
            read(q[i]);
    } else {
        readRawBlock(p, n * 12);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8c00: read `n` 16-byte (4 x NxU32) elements.                   */
void SchemaStream::readArrayVec4(void *p, NxU32 n)
{
    if (mFlipEndian) {
        NxU32x4 *q = (NxU32x4 *)p;
        for (NxU32 i = 0; i < n; i++)
            read(q[i]);
    } else {
        readRawBlock(p, n * 16);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8f80: NxQuat field.  Four floats go through a scratch buffer so
 * the scalar array reader can be reused; the little/big-endian choice is
 * already inside `read(float *, NxU32)` (0x008d8930), which is why this
 * body has no `mFlipEndian` test of its own — only `mBinary`. */
void SchemaStream::fQ(void *q, char *name, int flags)
{
    char *nm = FUN_008d7170(name);
    if (!mIsValid)
        return;
    if (mBinary) {
        float v[4];
        read(v, 4);
        if (!mIsValid)
            return;
        NxQuat *dst = (NxQuat *)q;
        dst->x = v[0];
        dst->y = v[1];
        dst->z = v[2];
        dst->w = v[3];
    } else {
        if (mSchemaXML)
            mSchemaXML->quat(q, nm, flags);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8990: NxMat33 field.  Same shape as fQ, but the nine floats are
 * copied through `NxMat33::operator=` (0x008d6d40) instead of nine inline
 * x87 moves. */
void SchemaStream::fMat33(void *m, char *name, int flags)
{
    char *nm = FUN_008d7170(name);
    if (!mIsValid)
        return;
    if (mBinary) {
        float v[9];
        read(v, 9);
        if (!mIsValid)
            return;
        NxMat33 *dst = (NxMat33 *)m;
        *dst = *(NxMat33 *)v;
    } else {
        if (mSchemaXML)
            mSchemaXML->mat33(m, nm, flags);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d9070: six-float matrix field, read element-wise in the order
 * 0, 3, 1, 4, 2, 5 — the column-major walk of a 2x3, i.e. the binary
 * layout is transposed with respect to the six floats the XML handler
 * writes.  There is no scratch buffer, so no copy step. */
void SchemaStream::fMat23(void *m, char *name, int flags)
{
    char *nm = FUN_008d7170(name);
    if (!mIsValid)
        return;
    if (mBinary) {
        float *f = (float *)m;
        read(f[0]);
        read(f[3]);
        read(f[1]);
        read(f[4]);
        read(f[2]);
        read(f[5]);
    } else {
        if (mSchemaXML)
            mSchemaXML->mat23(m, nm, flags);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d90f0: quat field read as an NxVec3 plus a trailing float, so both
 * halves go through the standalone readers 0x008d87e0 and 0x008d86f0. */
void SchemaStream::fQuatV(void *q, char *name, int flags)
{
    char *nm = FUN_008d7170(name);
    if (!mIsValid)
        return;
    if (mBinary) {
        NxVec3 *v = (NxVec3 *)q;
        readVec3(*v);
        read(*(float *)((char *)q + 12));
    } else {
        if (mSchemaXML)
            mSchemaXML->quatVec(q, nm, flags);
    }
}

/* ------------------------------------------------------------------ */
/* 0x008d8c50: printf into a 0x800-byte buffer and push the result through
 * the raw writer.  Not a member — the stream arrives as the first stack
 * argument (cdecl + varargs), which is why the frame is a plain
 * `sub esp,0x804` with the /GS cookie in the last dword. */
extern "C" void __cdecl FUN_008d8c50(SchemaStream *s, const char *fmt, ...)
{
    char buf[0x800];
    va_list ap;

    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    va_end(ap);

    unsigned int len = strlen(buf);
    if (!len)
        return;
    s->writeRaw(buf, len);
}
