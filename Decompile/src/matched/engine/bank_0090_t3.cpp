/*
 * bank_0090 (worker t3): pose field adder.
 *
 * 0x008d9000 fG — the pose member of the typed field-adder family matched in
 * wave 1 (bank_0090_s2.cpp).  Same 71-byte skeleton, but the binary branch is
 * not a one-shot writer: it reads the 4x4 matrix (16 dwords) out of the binary
 * stream into a 0x40-byte local, re-tests `text` (the read can flip the mode)
 * and then hands the local to 0x007f04a0, which copies the top three rows of
 * the 4x4 into the 12-float NxMat34-style destination:
 *
 *     movs 0,4,8      ; row 0
 *     movs 0x10,14,18 ; row 1
 *     movs 0x20,24,28 ; row 2
 *     ...
 *     flds 0x0c(%eax) / fstps 0x24(%ecx)     ; translation column last
 *
 * so `dst` is a 3x4 matrix and the local is the source 4x4.
 *
 * Members: +0x98 bin, +0x9a text, +0x2b0 textual writer.  The 0x40 frame is
 * exactly `float m[16]`, which is what makes `subl $0x40,%esp` fall out.
 */

#include <string.h>

struct NxuWriter;
struct Mat34;                    /* 12 floats: 3x4 */

struct XW8 {
    char pad0[0x98];
    char bin;                    /* 0x98 "binary" encoding active */
    char pad99;                  /* 0x99 */
    char text;                   /* 0x9a "textual" encoding active */
    char pad9b[0x2b0 - 0x9b];
    NxuWriter *w;                /* 0x2b0 */

    void read(void *dst, int count);                  /* 0x008d8930 */
    void fG(void *dst, const char *name, int flags);  /* 0x008d9000 */
};

struct NxuWriter {
    void putTxt(void *dst, const char *name, int flags);   /* 0x008daae0 */
};

struct Mat34Ops {
    void setFromM44(const float *m);                       /* 0x007f04a0 */
};

extern "C" const char *FUN_008d7170(const char *name);     /* 0x008d7170 */

void XW8::fG(void *dst, const char *name, int flags)
{
    const char *nm = FUN_008d7170(name);

    if (!text)
        return;
    if (bin) {
        float m[16];
        read(m, 16);
        if (!text)
            return;
        ((Mat34Ops *)dst)->setFromM44(m);
        return;
    }
    if (!w)
        return;
    w->putTxt(dst, nm, flags);
}

/*
 * The two scene-geometry lookups (0x008d7a10 geoms1, 0x008d7a90 geoms2).
 *
 * Both are `elem *find(SceneDesc *s, const char *name)`, cdecl, 120 bytes:
 *
 *     elem *m = 0;
 *     for (unsigned k = 0; k < s->geoms1.count(); k++) {
 *         elem *e = (elem *)s->geoms1[k];
 *         if (e->name && strcmp(e->name, name) == 0) { m = e; break; }
 *     }
 *     return m;
 *
 * The container is a PhysX-style begin/end pointer pair (`count()` is
 * `(end - begin) >> 2`), the elements are 4-byte pointers into a `char *`
 * array, and `SceneDesc` is the same layout worker a2 documented for
 * 0x008a8030: geoms1 at 0x2c with the name at element +0x00, geoms2 at 0x38
 * with the name at element +0x20 (padded at 0x34).
 *
 * Codegen: the `found` pointer is carried out of the loop, so it has to live
 * in a callee-saved register (EBP) and the counter falls to EAX; `count()` is
 * a __forceinline member, which is what keeps the bound re-evaluated at the
 * back edge (writing the raw `(end - begin) >> 2` expression makes MSVC hoist
 * it and loses the match).  `strcmp` is MSVC's inline two-byte expansion.
 */

struct PtrArray {
    void **begin;            /* +0x00 */
    void **end;              /* +0x04 */
    __forceinline unsigned count() const
    { return (unsigned)((int)((char *)end - (char *)begin) >> 2); }
    __forceinline void *operator[](unsigned i) const { return begin[i]; }
};

struct Geom1 { const char *name; };                       /* name at +0x00 */
struct Geom2 { char pad00[0x20]; const char *name; };     /* name at +0x20 */

struct SceneDesc {
    char pad00[0x2c];
    PtrArray geoms1;         /* 0x2c */
    char pad34[0x4];
    PtrArray geoms2;         /* 0x38 */
};

extern "C" Geom1 *FUN_008d7a10(SceneDesc *s, const char *name)
{
    Geom1 *m = 0;
    for (unsigned k = 0; k < s->geoms1.count(); k++) {
        Geom1 *e = (Geom1 *)s->geoms1[k];
        if (e->name && strcmp(e->name, name) == 0) {
            m = e;
            break;
        }
    }
    return m;
}

extern "C" Geom2 *FUN_008d7a90(SceneDesc *s, const char *name)
{
    Geom2 *m = 0;
    for (unsigned k = 0; k < s->geoms2.count(); k++) {
        Geom2 *e = (Geom2 *)s->geoms2[k];
        if (e->name && strcmp(e->name, name) == 0) {
            m = e;
            break;
        }
    }
    return m;
}
