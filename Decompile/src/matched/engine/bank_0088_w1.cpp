/*
 * bank_0088, worker w1: NxuStream/COLLADA-era file helpers and small
 * C++ object scopes at the start of the module.
 *
 * The originals are C++ compiled with MSVC 2008 SP1 /O2 /MD /EHs: the
 * local-object scopes carry __CxxFrameHandler3 unwind funclets and the
 * /GS cookie, and /EHs (not /EHa) reproduces the exact EH state stores.
 * Every function here is extern "C" so the COFF symbol stays `_FUN_xxxxxxxx`;
 * the C++ classes are anonymous stand-ins whose layout is all that matters.
 */

/* ------------------------------------------------------------------ */
/* 0x008a2650: write an in-memory buffer stream to a file.             */
/* `data` is first, `name` second; returns the callee's byte result.   */

typedef unsigned char u8;

extern "C" char DAT_009f5e20[];          /* "wb" */
extern "C" char DAT_00a3fad8[];          /* "Failed to\topen file..." */
extern "C" void *FUN_008a8ce0(char *name, const char *mode, int a, int b);
extern "C" void FUN_008a5ce0(const char *fmt, ...);
extern "C" u8 FUN_008a6130(const void *data, void *fp, const char *name);
extern "C" void FUN_008a8a70(void *fp);
extern "C" void (*DAT_009cc32c)(int, int, int);

extern "C" u8 FUN_008a2650(void *data, char *name)
{
    u8 ok = 0;
    void *fp = FUN_008a8ce0(name, DAT_009f5e20, 0, 0);
    if (fp) {
        if (data == 0) {
            DAT_009cc32c(0xa3fa88, 0xa3fa90, 494);
        } else {
            ok = FUN_008a6130(data, fp, name);
        }
        FUN_008a8a70(fp);
    } else {
        FUN_008a5ce0(DAT_00a3fad8, name);
    }
    return ok;
}

/* ------------------------------------------------------------------ */
/* O is the shared 16-byte, vtable-at-offset-0 object used by both     */
/* 0x008a26d0 and 0x008a2760 (ctor 0x008c9520, dtor 0x008c9560).       */

struct O {
    void *vt;
    void *f4;
    int f8, fc;
    O(void *p);
    ~O();
    void M(int a, int d, int b, int c);
};

/* 0x008a26d0: if the pointer is non-null, build the wrapper, run M with
 * the arguments rotated the way the original source passed them, and
 * report success.  Returns false for a null pointer. */
extern "C" bool FUN_008a26d0(void *p, int a, int b, int c, int d)
{
    bool r = false;
    if (p) {
        O o(p);
        o.M(a, d, b, c);
        r = true;
    }
    return r;
}

/* 0x008a2760: if the name is non-null, build the wrapper, default-build
 * the 0x58-byte accessor object, stash the converted stream object in its
 * field at +8, and let both destructors run.  Always returns 0. */
struct Inner {
    int a, b;
    void *f8;
    int p1, p2, p3, p4, p5, p6, p7, p8, p9, p10;
    int p11, p12, p13, p14, p15, p16, p17, p18, p19;
    Inner();
    ~Inner();
};

extern "C" void *FUN_008a5ab0(char *q);

extern "C" u8 FUN_008a2760(char *p, char *q)
{
    if (p) {
        O o(p);
        Inner l;
        l.f8 = FUN_008a5ab0(q);
    }
    return 0;
}

/* ------------------------------------------------------------------ */
/* 0x008a2810: release the global descriptor (delete) and flush.       */

extern "C" void FUN_008a5b70(void);
extern "C" void FUN_008a5c90(void);

struct D {
    char pad[4];
    ~D();
};

extern "C" D *DAT_00c1277c;

extern "C" void FUN_008a2810(void)
{
    if (DAT_00c1277c) {
        delete DAT_00c1277c;
        DAT_00c1277c = 0;
    }
    FUN_008a5b70();
    FUN_008a5c90();
}

/* ------------------------------------------------------------------ */
/* 0x008a28e0: wrap the pointer in a 4-byte holder and call Add on it. */

struct H {
    void *p;
    H(void *p_);
    ~H();
    bool Add(int b, float c);
};

extern "C" bool FUN_008a28e0(void *a, int b, float c)
{
    H h(a);
    return h.Add(b, c);
}
