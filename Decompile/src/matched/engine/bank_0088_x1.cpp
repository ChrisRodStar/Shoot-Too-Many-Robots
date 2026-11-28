/*
 * bank_0088, worker x1: the NxuStream2 stream-object tail of
 * .\Tools\NxuStream2\NXU_File.cpp (COLLADA exporter file I/O).
 *
 * This is the small FILE/memory backed stream class plus the NxMat34 -> 4x4
 * converter that follows it.  The originals are C++ (MSVC 2008 SP1, /O2 /MD
 * /EHs), so the shared 0x214-byte object is modelled as a real class; that is
 * also what makes the `new Stream(...)` in 0x008a8ce0 emit the exact
 * C++ EH frame + /GS frame the retail image has.
 *
 * Only byte-verified functions live here.  The ones this worker could not
 * finish (0x008a8960 write, 0x008a89d0 seek, 0x008a8af0 the vsprintf sink,
 * 0x008a8be0 putc, 0x008a8c20 puts, 0x008a8e10 / 0x008a8e90 the two settings
 * initialisers) are kept, with the exact current diff, in
 * work/dev/scratch/x1/nearmiss_bank_0088_x1.cpp.  Findings from that work:
 *
 *   - 0x008a8840 is Stream::writeBlock(const void *, unsigned)  (ECX=this,
 *     ret 8): grows the memory buffer by 0x1e8480 and memcpy()s into it.
 *   - 0x008a8960 is Stream::write(const void *, size_t, size_t): fwrite()
 *     for the FILE stream, writeBlock() per element for the memory stream.
 *   - 0x008a8af0 is the varargs sink: vsprintf into a 2 KiB /GS buffer then
 *     stream->write(buf, strlen(buf), 1).
 *   - 0x008a8790 (the ctor behind 0x008a8ce0) is Stream::Stream(const char*
 *     name, const char* mode, int, int) and returns `this`.
 *   - 0x008a8ce0's inline destroy calls operator delete with a *0* argument
 *     for p->buf because its own guard (p->buf != 0) already proved it 0.
 */

#include <stdio.h>

typedef unsigned int uint;

/* The shared NXU stream object (0x214 bytes). */
struct Stream {
    FILE *fp;      /* 0x000  real FILE*, or 0 for the memory stream */
    void *buf;     /* 0x004  owned buffer, freed in the destructor    */
    int   size;    /* 0x008  memory stream capacity                   */
    int   pos;     /* 0x00c  memory stream cursor                     */
    char  pad[0x211 - 0x10];
    char  owned;   /* 0x211  non-zero: buf must be operator delete'd  */

    Stream(const char *name, const char *mode, int a, int b); /* 0x008a8790 */
};

void operator delete(void *p);

/* ------------------------------------------------------------------ */
/* 0x008a8a70, 57 bytes.
 * Frees one stream: its private buffer when the owner flag is set, the FILE
 * when there is one, then the object itself. */
extern "C" void FUN_008a8a70(Stream *s)
{
    if (s == NULL)
        return;
    if (s->owned)
        operator delete(s->buf);
    if (s->fp != NULL)
        fclose(s->fp);
    operator delete(s);
}

/* ------------------------------------------------------------------ */
/* 0x008a8bc0, 30 bytes.
 * tell(): the FILE position, or the memory cursor.  The ftell() call is a
 * tail jump. */
extern "C" long FUN_008a8bc0(Stream *s)
{
    long r = 0;
    if (s != NULL) {
        if (s->fp != NULL)
            return ftell(s->fp);
        r = s->pos;
    }
    return r;
}

/* ------------------------------------------------------------------ */
/* 0x008a8db0, 93 bytes.
 * NxMat34 -> row-major 4x4 float: the rotation block goes transposed into
 * the 3x3 corner, the translation into the 4th column, the bottom row is
 * (0,0,0,1).  thiscall (source in ECX), one stack argument, ret 4. */
extern "C" void __fastcall FUN_008a8db0(float *src, int unused, float *dst)
{
    (void)unused;
    dst[0]  = src[0];
    dst[4]  = src[1];
    dst[8]  = src[2];
    dst[1]  = src[3];
    dst[5]  = src[4];
    dst[9]  = src[5];
    dst[2]  = src[6];
    dst[6]  = src[7];
    dst[10] = src[8];
    dst[12] = src[9];
    dst[13] = src[10];
    dst[14] = src[11];
    dst[11] = 0.0f;
    dst[7]  = 0.0f;
    dst[3]  = 0.0f;
    dst[15] = 1.0f;
}

/* ------------------------------------------------------------------ */
/* 0x008a8ce0, 201 bytes, C++ EH frame + /GS frame.
 * Factory: allocate a 0x214-byte stream with `new`, run its open() ctor, and
 * keep it only when the caller asked for a file stream or the ctor actually
 * produced a buffer/FILE; otherwise destroy it and report failure. */
extern "C" Stream *FUN_008a8ce0(const char *name, const char *mode, int a, int b)
{
    Stream *p = new Stream(name, mode, a, b);
    if (a != 0 || p->buf != 0 || p->fp != 0)
        return p;
    if (p->owned)
        operator delete(p->buf);
    if (p->fp != 0)
        fclose(p->fp);
    operator delete(p);
    return 0;
}
