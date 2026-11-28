/*
 * bank_0088 worker b3: NxuStream2 memory/file stream read/write.
 *
 * The Stream object is the 0x214-byte NXU_File.cpp one documented by workers
 * y4/x1/a6 around 0x008a8ce0:
 *
 *  000  FILE *fp        real file, or 0 for the memory stream
 *  004  char *buf       owned buffer
 *  008  uint  size      memory stream capacity
 *  00c  uint  pos       memory stream cursor
 *  010  char  flag      1 = ?, 0 for "wmem" (write-to-memory) streams
 *  011  char  name[0x200]
 *  211  char  owned     buf came from operator new
 *
 * Matched here:
 *   0x008a8960  Stream::write(const char *, int size, int count)   109 bytes
 *   0x008a88d0  Stream::read(void *, int size, int count)          129 bytes
 *
 * Both are the same shape and both need the same two codegen tricks:
 *
 *  1. `if (fp != 0) ret = fread/fwrite(...); else { <loop> }` with a single
 *     `return ret`.  The `ret = 0` initialiser is what materialises the shared
 *     zero before the `test fp,fp` (write keeps it in EBP, read spills `done`
 *     to the outgoing-argument slot and keeps the zero in ECX for the guard's
 *     exit).
 *
 *  2. The loop pointer must be a *local* (`const char *p = src;` /
 *     `char *p = (char *)dst;`) declared inside the else block, not the
 *     parameter itself.  That is what makes MSVC hoist the first-parameter
 *     load into the preheader *above* the `jle` loop guard, push the callee
 *     saved register there and emit the second (shorter) epilogue.  Using the
 *     parameter directly, or any other loop shape, sinks the load below the
 *     guard and produces a single-epilogue 100/128-byte body.
 *
 * write's loop tail order is `i++; src += size; written++;` (the for-increment
 * first, then the pointer advance, then the counter); read's is
 * `pos += size; done++; i++; dst += size;`.
 *
 * Still open: the 54-byte putc helper at 0x008a8be0 (see
 * work/dev/scratch/b3/NOTES.md).  Its body is byte-identical except that the
 * original tail-calls fputc (`jmp [__imp__fputc]`, in-place argument rewrite)
 * while SP1 emits `push/push/call/add esp,8/ret`.  MSVC 2008 only tail-calls
 * when the address-taken `char ch` local is not live at the call, and the
 * original has both the early `mov [esp+8],dl` store and the tail call.
 *
 * MSVC 2008 SP1, /O2 /MD /TP.
 */

#include <stdio.h>
#include <string.h>

typedef unsigned int u32;

struct Stream {
    FILE *fp;              /* 0x000 */
    char *buf;             /* 0x004 */
    u32 size;              /* 0x008 */
    u32 pos;               /* 0x00c */
    char flag;             /* 0x010 */
    char name[0x200];      /* 0x011 */
    char owned;            /* 0x211 */

    u32 writeBlock(const char *src, int n);
    u32 write(const char *src, int size, int count);
    u32 read(void *dst, int size, int count);
};

/* ------------------------------------------------------------------ */
/* 0x008a8960, 109 bytes.
 * File stream: one fwrite.  Memory stream: writeBlock per element, stopping
 * at the first block that fails; the return value is the number of blocks
 * written.  `written` lives in EBP, `i` in ESI, the cursor in EDI and the
 * element size in EBX, so `this` is spilled to the outgoing-argument slot and
 * reloaded into ECX before every writeBlock call (the first iteration reuses
 * the incoming ECX, which is why the preheader jumps past the reload). */
u32 Stream::write(const char *src, int size, int count)
{
    u32 ret = 0;

    if (fp != 0) {
        ret = (u32)fwrite(src, size, count, fp);
    } else {
        const char *p = src;
        for (int i = 0; i < count; i++) {
            if (writeBlock(p, size) == 0) break;
            p += size;
            ret++;
        }
    }
    return ret;
}

/* ------------------------------------------------------------------ */
/* 0x008a88d0, 129 bytes.
 * File stream: one fread.  Memory stream: memcpy from buf+pos while the
 * element fits, advancing pos.  Here `this` gets ESI (it is the base of the
 * three field loads), dst gets EBX, i gets EBP and size gets EDI, so `done`
 * is the spilled one: it lives in the outgoing-argument slot and is
 * incremented with `inc [esp+0x1c]`.  The guard exit returns the shared zero
 * that is still in ECX. */
u32 Stream::read(void *dst, int size, int count)
{
    u32 ret = 0;

    if (fp != 0) {
        ret = (u32)fread(dst, size, count, fp);
    } else {
        char *p = (char *)dst;
        for (int i = 0; i < count; i++) {
            if (pos + size > this->size) break;
            memcpy(p, buf + pos, size);
            pos += size;
            ret++;
            p += size;
        }
    }
    return ret;
}
