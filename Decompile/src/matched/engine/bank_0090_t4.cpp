/*
 * bank_0090 (worker t4): schema-block emitters and the invalidate helper.
 *
 *   0x008d9f40  XW8::fU16(unsigned short, const char *, int)   (ret 0xc)
 *   0x008d9c50  XW8::fF  (NxVec3 *, const char *, int)         (ret 0xc)
 *   0x008d34b0  fill two-range descriptor (leaf, __stdcall ret 8)
 *   0x008d73d0  invalidate(SchemaStream *, const char *, ...)  (cdecl, vararg)
 *
 * The first two are the outer half of the field adders: name canonicaliser,
 * then either the block emitter (tail call, stack name slot overwritten with
 * the canonical name) or the raw binary writer with the original name.
 *
 * XW8 is the NXU_SchemaStream layout documented by worker s1: 0x00 current
 * block, 0x10 file handle, 0x98 binary, 0x9a valid, 0x9b flip-endian.
 */

#include <stdarg.h>

struct NxVec3 {
    float x, y, z;
};

struct SchemaBlock {
    char pad[0x20];
    int depth;                  /* 0x20 */
    char flag;                  /* 0x24 */
    void fU16(unsigned short v, const char *name, int flags);   /* 0x008dc650 */
    void fF(const NxVec3 *v, const char *name, int flags);      /* 0x008dcd80 */
};

struct XW8 {
    SchemaBlock *block;         /* 0x00 mCurrentBlock */
    char pad04[0x10 - 4];
    void *fh;                   /* 0x10 */
    char pad14[0x98 - 0x14];
    char bin;                   /* 0x98 */
    char pad99;
    char valid;                 /* 0x9a */
    char flip;                  /* 0x9b */
    char pad9c[0x2b0 - 0x9c];
    void *writer;               /* 0x2b0 */

    void fU16(unsigned short v, const char *name, int flags);
    void fF(const NxVec3 *v, const char *name, int flags);
    void writeU16(unsigned short v);            /* 0x008d7c70 */
    void writeF(const NxVec3 *v);               /* 0x008d8000 */
};

extern "C" const char *FUN_008d7170(const char *name);   /* 0x008d7170 */

/* ------------------------------------------------------------------ */
/* 0x008d34b0: the two-range descriptor filler (leaf, cdecl, ret 8).
 * `this` of the caller is the source bag, the first argument is the
 * destination: two element counts (12-byte elements), the two element
 * strides, and the base pointer of each range when it is not empty. */
struct SrcBag {
    const NxVec3 *first0;       /* 0x00 */
    const NxVec3 *last0;        /* 0x04 */
    const NxVec3 *capacity0;    /* 0x08 */
    const NxVec3 *first1;       /* 0x0c */
    const NxVec3 *last1;        /* 0x10 */
};

struct DstBag {
    int count0;                 /* 0x00 */
    int count1;                 /* 0x04 */
    int stride0;                /* 0x08 */
    int stride1;                /* 0x0c */
    const NxVec3 *base0;        /* 0x10 */
    const NxVec3 *base1;        /* 0x14 */
};

extern "C" void __stdcall FUN_008d34b0(DstBag *d, const SrcBag *s)
{
    d->count0 = s->last0 - s->first0;
    d->count1 = s->last1 - s->first1;
    d->stride0 = 12;
    d->stride1 = 12;
    if (d->count0)
        d->base0 = s->first0;
    if (d->count1)
        d->base1 = s->first1;
}

/* ------------------------------------------------------------------ */
/* 0x008d73d0: invalidate(SchemaStream *, const char *, ...)
 * Clears the valid flag, closes (and forgets) an open file, formats the
 * message into a 2 KB frame buffer and pushes it out through the
 * game's variadic TTY printer.  The buffer is what pulls in /GS. */
extern "C" __declspec(dllimport) int __cdecl vsprintf(char *buf,
                                                      const char *fmt,
                                                      va_list ap);
extern "C" int __cdecl FUN_008a8a70(void *file);              /* 0x008a8a70 */
extern "C" int __cdecl FUN_008a5ce0(const char *fmt, ...);    /* 0x008a5ce0 */

extern "C" void __cdecl invalidate(XW8 *ss, const char *fmt, ...)
{
    char buf[0x800];
    va_list ap;

    ss->valid = 0;
    if (ss->fh) {
        FUN_008a8a70(ss->fh);
        ss->fh = 0;
    }
    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    FUN_008a5ce0("%s", buf);
}

void XW8::fU16(unsigned short v, const char *name, int flags)
{
    const char *nm = FUN_008d7170(name);
    if (block) {
        block->fU16(v, nm, flags);
        return;
    }
    writeU16(v);
}

void XW8::fF(const NxVec3 *v, const char *name, int flags)
{
    const char *nm = FUN_008d7170(name);
    if (!valid)
        return;
    if (block) {
        block->fF(v, nm, flags);
        return;
    }
    if (bin)
        writeF(v);
}
