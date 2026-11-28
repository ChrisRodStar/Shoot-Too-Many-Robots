/*
 * bank_0090 (worker s4): NXU_SchemaStream.cpp typed field readers/writers.
 *
 *   rStr  0x008d8e20   `Bag::readString(char **dst, const char *name, int f)`
 *   wBool 0x008d9940   `Bag::writeBool(int v, const char *name, int f)`
 *   wInt  0x008d9990   `Bag::writeInt(int v, const char *name, int f)`
 *   wFloat 0x008d99e0  `Bag::writeFloat(float v, const char *name, int f)`
 *   wStr  0x008d9a40   `Bag::writeString(const char *v, const char *name, int f)`
 *
 * The bag (`NXU_SchemaStream`, docs in bank_0088_a7.cpp / bank_0088_x4.cpp)
 * has, at +0x00, a pointer to the alternative XML writer, at +0x10 the byte
 * sink, +0x98 the "binary" mode byte, +0x9a the "enabled" byte, +0x9b the
 * big-endian byte order switch and +0x2b0 the string table used by the text
 * reader.
 *
 * Every one of these bodies is the same three-way dispatch:
 *
 *     const char *n = FUN_008d7170(name);     // canonicalise ("mFoo" -> "foo")
 *     if (!enabled9a) return;
 *     if (xml) { xml-><same>(value, n, f); return; }   // tail call, ret 0xc
 *     if (!bin98)  return;
 *     <binary write of the value>
 *
 * Notes that decided the matches:
 *
 *  - The `xml-><same>(...)` path is a real tail call: the canonical name is
 *    stored into the incoming argument slot (`mov [esp+8],eax`) and the body
 *    ends in `jmp`.  Writing it as `xml->x(v, n, f); return;` gives exactly
 *    that; nothing special is needed.
 *  - Both length variables are `unsigned` (or the compares come out `jl`/`jge`
 *    instead of the original `jb`/`jae`).
 *  - The two zero stores at the top of rStr's binary path must be written
 *    `*dst = 0;` *before* the `unsigned len = 0;` declaration, otherwise MSVC
 *    emits them in the other order.
 *  - `char buf[1024]` is what produces the 0x408-byte /GS frame (4-byte
 *    length local, 1 KB buffer, cookie right after the buffer), and the length
 *    is read as `len + 1` for both the memset and the read, as in the image.
 *  - The two asserts keep the release-build `_wassert` call: `len<1024` at
 *    line 2440 in rStr, `len < 1024` at line 2120 in wStr.  In rStr the same
 *    condition is tested twice (once for the assert, once for the early
 *    return), which is what makes the post-call reload and re-compare appear.
 */

#include <string.h>

struct Out;

/* the alternative (XML) writer the bag forwards to when it is attached */
struct Out {
    void wBool(int v, const char *n, int f);          /* 0x008dc520 */
    void wInt(int v, const char *n, int f);           /* 0x008dc5c0 */
    void wFloat(float v, const char *n, int f);       /* 0x008dc6f0 */
    void wStr(const char *v, const char *n, int f);   /* 0x008dc7a0 */
};

struct TextLookup {
    char *lookup(const char *n);              /* 0x008da600, ret 4 */
};

struct TextTable {
    char pad0[8];
    TextLookup *f8;                           /* 0x08 */
};

struct Bag {
    Out *xml;              /* 0x000 */
    char pad04[0x0c];      /* 0x004 */
    void *sink;            /* 0x010 */
    char pad14[0x84];      /* 0x014 */
    char bin98;            /* 0x098 */
    char pad99;            /* 0x099 */
    char enabled;          /* 0x09a */
    char bigEndian;        /* 0x09b */
    char pad9c[0x214];     /* 0x09c */
    TextTable *text;       /* 0x2b0 */

    /* primitive writes (bank_0090) */
    void wIntBE(int v);                       /* 0x008d7e00 (bool) */
    void wBigI(int v);                        /* 0x008d7d00 */
    void wBigF(float v);                      /* 0x008d7f00 */
    void wBytes(const void *p, int n);        /* 0x008d8270 */
    void rBigI(int *out);                     /* 0x008d8510 */
    void rBytes(void *p, int n);              /* 0x008d77b0 */

    void wBool(int v, const char *name, int f);
    void wInt(int v, const char *name, int f);
    void wFloat(float v, const char *name, int f);
    void wStr(const char *v, const char *name, int f);
    void rStr(char **dst, const char *name, int f);
};

extern "C" const char *FUN_008d7170(const char *name);   /* canonicaliser */
extern "C" const char *FUN_008a5ab0(const char *s);      /* intern */
extern "C" char *FUN_008d6f30();   /* % escape expander; reads its argument in EAX */

extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t *expr,
                                                       const wchar_t *file,
                                                       unsigned line);
extern "C" wchar_t DAT_00a46a40[];   /* ".\\Tools\\NxuStream2\\NXU_SchemaStream.cpp" */
extern "C" wchar_t DAT_00a46ec4[];   /* "len < 1024" */
extern "C" wchar_t DAT_00a46ba0[];   /* "len<1024" */

/* ------------------------------------------------------------------ */
/* 0x008d9940: write one bool (four big-endian bytes).                 */
void Bag::wBool(int v, const char *name, int f)
{
    const char *n = FUN_008d7170(name);
    if (!enabled)
        return;
    if (xml) {
        xml->wBool(v, n, f);
        return;
    }
    if (!bin98)
        return;
    wIntBE(v);
}

/* ------------------------------------------------------------------ */
/* 0x008d9990: write one int.                                          */
void Bag::wInt(int v, const char *name, int f)
{
    const char *n = FUN_008d7170(name);
    if (!enabled)
        return;
    if (xml) {
        xml->wInt(v, n, f);
        return;
    }
    if (!bin98)
        return;
    wBigI(v);
}

/* ------------------------------------------------------------------ */
/* 0x008d99e0: write one float.                                        */
void Bag::wFloat(float v, const char *name, int f)
{
    const char *n = FUN_008d7170(name);
    if (!enabled)
        return;
    if (xml) {
        xml->wFloat(v, n, f);
        return;
    }
    if (!bin98)
        return;
    wBigF(v);
}

/* ------------------------------------------------------------------ */
/* 0x008d9a40: write one string: big-endian length, then the bytes.    */
void Bag::wStr(const char *v, const char *name, int f)
{
    const char *n = FUN_008d7170(name);
    if (!enabled)
        return;
    if (xml) {
        xml->wStr(v, n, f);
        return;
    }
    if (!bin98)
        return;
    unsigned len = 0;
    if (v) {
        len = (unsigned)strlen(v);
        if (len >= 1024) {
            _wassert(DAT_00a46ec4, DAT_00a46a40, 0x848);
            len = 0;
        }
    }
    wBigI(len);
    if (v && len)
        wBytes(v, len + 1);
}

/* ------------------------------------------------------------------ */
/* 0x008d8e20: read one string.  Binary mode: a big-endian length, then
 * that many bytes (including the terminating zero) into a 1 KB stack
 * buffer, then intern it.  Text mode: look the canonical name up in the
 * string table and intern the expanded attribute value.
 *
 * `FUN_008d6f30` takes its argument in EAX (custom register convention,
 * see the note in docs/AGENT-WORKFLOW.md section 10); the lookup result
 * is already in EAX at the call, which is why it is declared with no
 * parameter list here. */
void Bag::rStr(char **dst, const char *name, int f)
{
    const char *n = FUN_008d7170(name);
    if (!enabled)
        return;
    if (bin98) {
        *dst = 0;
        unsigned len = 0;
        rBigI((int *)&len);
        if (len >= 1024)
            _wassert(DAT_00a46ba0, DAT_00a46a40, 0x988);
        if (len >= 1024 || len == 0)
            return;
        char buf[1024];
        memset(buf, 0, len + 1);
        rBytes(buf, len + 1);
        *dst = (char *)FUN_008a5ab0(buf);
    } else {
        TextTable *t = text;
        if (t != 0 && t->f8 != 0) {
            char *s = t->f8->lookup(n);
            if (s != 0)
                *dst = (char *)FUN_008a5ab0(FUN_008d6f30());
        }
    }
}
