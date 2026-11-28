/*
 * bank_0088 worker a6: NxuStream2 file/memory stream I/O.
 *
 * The NXU_File.cpp Stream object is the 0x214-byte one worker y4/x1
 * documented around 0x008a8ce0:
 *
 *  000  FILE *fp        real file, or 0 for the memory stream
 *  004  char *buf       owned buffer
 *  008  uint  size      memory stream capacity
 *  00c  uint  pos       memory stream cursor
 *  010  char  flag      1 = ?, 0 for "wmem" (write-to-memory) streams
 *  011  char  name[0x200]
 *  211  char  owned     buf came from operator new
 *
 * Matched here: Stream::seek (0x008a89d0), Stream::print (0x008a8af0) and
 * the 0x9c-byte NXU node builder (0x008a2840).
 *
 * Still open (see work/dev/scratch/a6/nearmiss.cpp): Stream::read
 * (0x008a88d0), Stream::write (0x008a8960) and the putc helper
 * (0x008a8be0).  Those three differ only in instruction scheduling and
 * register colouring: the originals keep `this` and the loop pointer in
 * different callee-saved registers and hoist the first parameter's load
 * into the loop preheader, which a per-unit MSVC 2008 /O2 build of any
 * source shape tried here does not reproduce.
 *
 * MSVC 2008 SP1, /O2 /MD /TP /EHs.
 */

#include <stdio.h>
#include <string.h>
#include <stdarg.h>

typedef unsigned int u32;

struct Stream {
    FILE *fp;              /* 0x000 */
    char *buf;             /* 0x004 */
    u32 size;              /* 0x008 */
    u32 pos;               /* 0x00c */
    char flag;             /* 0x010 */
    char name[0x200];      /* 0x011 */
    char owned;            /* 0x211 */

    u32 writeBlock(const void *src, u32 n);
    u32 read(void *dst, u32 size, u32 count);
    u32 write(const void *src, u32 size, u32 count);
    int seek(u32 loc, int whence);
    int print(const char *fmt, ...);
};

extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t *expr,
                                                       const wchar_t *file,
                                                       unsigned line);
extern "C" void __cdecl __security_check_cookie(u32 cookie);

extern "C" u32 DAT_00ace428;             /* __security_cookie */
extern "C" wchar_t DAT_00a41c0c[];       /* "loc < 0xffffffff" */
extern "C" wchar_t DAT_00a41c08[];       /* "0" */
extern "C" wchar_t DAT_00a41c30[];       /* ".\\Tools\\NxuStream2\\NXU_File.cpp" */

/* ------------------------------------------------------------------ */
/* 0x008a89d0, 145 bytes.
 * Stream::seek: fseek for a real file (asserting that the location fits an
 * unsigned 32-bit value), otherwise move the memory cursor.  `r` has to be
 * a real zero-initialised variable: MSVC keeps it in EDI and reuses it as
 * the zero operand of the `fp != 0` test and for both return-0 paths.
 * `_wassert` must be dllimport, otherwise the call is a 5-byte REL32
 * instead of the 6-byte `call dword ptr [__imp___wassert]`. */
int Stream::seek(u32 loc, int whence)
{
    int r = 0;

    if (fp != 0) {
        if (loc >= 0xffffffff) {
            _wassert(DAT_00a41c0c, DAT_00a41c30, 0xb9);
        }
        r = fseek(fp, loc, whence);
    } else if (whence == 0) {
        if (loc <= size) {
            pos = loc;
            r = 1;
        }
    } else if (whence == 2) {
        pos = size;
    } else {
        _wassert(DAT_00a41c08, DAT_00a41c30, 0xcc);
    }
    return r;
}

/* ------------------------------------------------------------------ */
/* 0x008a8af0, 144 bytes, /GS cookie.
 * Stream::print: vsprintf into a 2 KB stack buffer and write it out as one
 * block.  The receiver arrives on the stack because the function is
 * variadic; `int r = 0` is what puts the zero in EDI and forces the early
 * `push edi`. */
int Stream::print(const char *fmt, ...)
{
    char buf[0x800];
    int r = 0;
    va_list ap;

    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    if (this != 0) {
        r = (int)write(buf, (u32)strlen(buf), 1);
    }
    return r;
}

/* ------------------------------------------------------------------ */
/* 0x008a2840, 156 bytes, /EHs + /GS.
 * Builds the 0x9c-byte NXU node: `new` the object (0x8bfc80 is its
 * constructor), convert up to two optional names with 0x8a5ab0, and store
 * the two constants 0x11c / 0x67.  The /EHs state machine stores 0 after
 * the allocation and -1 before the first name conversion; with /EHsc no
 * frame is emitted at all and /EHa schedules the state store too early. */
extern "C" int FUN_008a5ab0(const char *s);

struct Node008a2840 {
    int f0;
    int f4;
    int f8;
    int fc;
    int pad[0x9c / 4 - 4];
    Node008a2840();
};

Node008a2840 *FUN_008a2840(char *a, char *b)
{
    Node008a2840 *p = new Node008a2840();

    if (a != 0) {
        p->f0 = FUN_008a5ab0(a);
    }
    if (b != 0) {
        p->f4 = FUN_008a5ab0(b);
    }
    p->f8 = 0x11c;
    p->fc = 0x67;
    return p;
}
