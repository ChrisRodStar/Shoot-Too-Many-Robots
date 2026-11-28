/*
 * bank_0088 worker w2 — PhysX-style "temporary context" wrapper family.
 *
 * 27 near-identical bodies between 0x008a2960 and 0x008a37f0.  Each one:
 *
 *     bool/char FUN(void *a, ...args)
 *     {
 *         W2Holder tmp(a);                // 4-byte holder, out-of-line ctor
 *         return tmp.method(args...);     // thiscall, out-of-line
 *     }                                   // out-of-line (empty) dtor
 *
 * The holder's constructor is a 4-byte store helper at 0x008cdfd0
 *   (mov ecx,eax / mov ecx,[esp+4] / mov [eax],ecx / ret 4)
 * and its destructor is an empty function at 0x008cdfe0 (single `ret`).
 * Both are non-trivial, so every wrapper gets the /GS frame plus a full
 * C++ EH frame (maxState=1, no try blocks, one unwind funlet calling the
 * dtor).  The 180-byte strlen at 0x008a5ab0 is used by some members.
 *
 * ---------------------------------------------------------------------
 * CLONE TEMPLATE (verified byte-exact, 108 bytes at 0x008a3540):
 *
 *     typedef unsigned int u32;
 *     extern "C" u32 w2_strlen(const char *);
 *     struct W2Holder {
 *         void *p;
 *         W2Holder(void *);          // -> 0x008cdfd0
 *         ~W2Holder();               // -> 0x008cdfe0
 *         char m(const char *);           // -> the per-member "big" callee
 *     };
 *     extern "C" char FUN_008a3540(void *a, const char *b)
 *     { W2Holder t(a); return t.m(b); }
 *
 * Build flags: /O2 /TP /MD /GS /EHs      (/O2 /TP /MD /GS implied by the
 * fragment header, /EHs is the non-obvious one).
 *
 * CRITICAL FINDING — the exception model is /EHs, not /EHsc:
 *   /EHsc assumes extern "C" callees do not throw, and in that mode this
 *   compiler does not even emit the fs:0-linked C++ EH frame for a local
 *   object; /EHa emits the frame but schedules the EH-state store right
 *   after the constructor.  Only /EHs emits the frame *and* places the
 *   `movl $0, state` store immediately before the first protected call,
 *   after the argument setup — which is what every original member does.
 *   The unwind-destructor `lea ecx,&tmp` is likewise scheduled before the
 *   return-value move only under /EHs.
 *
 * ---------------------------------------------------------------------
 * Individual members, grouped by shape:
 *
 *  A) two strlen calls, 4 params, result returned through AL (14x, 136/137):
 *       return t.m(b, w2_strlen(c), w2_strlen(d));
 *  B) 0x8a2de0: same but m returns int, result normalised through a
 *     zeroed char accumulator (see the body).
 *  C) 0x8a2f90: float argument passed on the stack:
 *       return t.m(b, c, d);            // int, int, float
 *  D) 0x8a31c0: two int members loaded from the 4th pointer argument.
 *  E) 0x8a3260/0x8a32e0: three stack args.
 *  F) 0x8a3360: six stack args.
 *  G) 0x8a33f0/0x8a3470: five stack args.
 *  H) 0x8a3540: single argument.
 *  I) 0x8a35b0: two args, int result normalised the same way as B.
 *  J) 0x8a3700: one strlen, 2 args, result discarded, returns 0.
 *  K) 0x8a3780: no strlen, 2 args, result discarded, returns 0.
 *  L) 0x8a37f0: two strlen calls, 4 args, result discarded, returns 0.
 *
 * The placeholder struct name W2Holder and every method name are local to this
 * file; the fragment binds the decorated COFF symbols to their original
 * VAs through `relocations`.
 */

typedef unsigned int u32;

extern "C" u32 w2_strlen(const char *);

struct W2Holder {
    void *p;
    W2Holder(void *);
    ~W2Holder();

    /* A: (const char*, u32, u32) -> char */
    char m8d0240(const char *, u32, u32);
    char m8d1020(const char *, u32, u32);
    char m8d1af0(const char *, u32, u32);
    char m8cfb30(const char *, u32, u32);
    char m8d0050(const char *, u32, u32);
    char m8cea80(const char *, u32, u32);
    char m8cf2e0(const char *, u32, u32);
    char m8ce2a0(const char *, u32, u32);
    char m8cf950(const char *, u32, u32);
    char m8cf450(const char *, u32, u32);
    char m8cf650(const char *, u32, u32);
    char m8cf7e0(const char *, u32, u32);
    char m8d1e20(const char *, u32, u32);
    char m8d2080(const char *, u32, u32);

    /* B: same arguments, int result */
    int m8ce4a0(const char *, u32, u32);

    /* C: (const char*, u32, float) -> char */
    char m8d0d80(const char *, u32, float);

    /* D: (const char*, u32, u32, u32) -> char */
    char m8d0e50(const char *, u32, u32, u32);

    /* E: (const char*, u32, u32) -> char, third stack argument present */
    char m8d0bf0(const char *, u32, u32);
    char m8d0cb0(const char *, u32, u32);

    /* F: six stack arguments */
    char m8d0b70(const char *, u32, u32, u32, u32, u32);

    /* G: five stack arguments */
    char m8cebd0(const char *, u32, u32, u32, u32);
    char m8ced10(const char *, u32, u32, u32, u32);

    /* H: one argument */
    char m8cdff0(const char *);

    /* I: two arguments, int result */
    int m8cfea0(const char *, u32);

    /* J/K/L: result discarded */
    void m8ce0e0(const char *, u32);
    void m8ce640(const char *, u32);
    void m8cef60(const char *, const char *, u32, u32);
};

/* ---- A: t.m(b, strlen(c), strlen(d)) ---- */
extern "C" char FUN_008a2960(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8d0240(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a29f0(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8d1020(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a2a80(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8d1af0(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a2b10(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8cfb30(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a2ba0(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8d0050(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a2c30(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8cea80(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a2cc0(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8cf2e0(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a2d50(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8ce2a0(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a2e70(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8cf950(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a2f00(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8cf450(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a3010(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8cf650(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a30a0(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8cf7e0(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a3130(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8d1e20(b, w2_strlen(c), w2_strlen(d)); }

extern "C" char FUN_008a3670(void *a, const char *b, const char *c, const char *d)
{ W2Holder t(a); return t.m8d2080(b, w2_strlen(c), w2_strlen(d)); }

/* ---- B: int result normalised through a zeroed char accumulator ----
 * The accumulator lives in EBX for the whole body (it doubles as the
 * zero source for the EH state store), so the test compiles to
 * `cmp %ebx,%eax`.  Assigning the call result to a variable before the
 * comparison is what keeps that form. */
extern "C" char FUN_008a2de0(void *a, const char *b, const char *c, const char *d)
{
    char r = 0;
    W2Holder t(a);
    int x = t.m8ce4a0(b, w2_strlen(c), w2_strlen(d));
    if (x != r) r = 1;
    return r;
}

/* ---- C: float stack argument ---- */
extern "C" char FUN_008a2f90(void *a, const char *b, u32 c, float d)
{ W2Holder t(a); return t.m8d0d80(b, c, d); }

/* ---- D: two ints read through the fourth pointer argument ---- */
extern "C" char FUN_008a31c0(void *a, const char *b, u32 c, int *p)
{ W2Holder t(a); return t.m8d0e50(b, c, p[0], p[1]); }

/* ---- E: three stack args ---- */
extern "C" char FUN_008a3260(void *a, const char *b, u32 c, u32 d)
{ W2Holder t(a); return t.m8d0bf0(b, c, d); }

extern "C" char FUN_008a32e0(void *a, const char *b, u32 c, u32 d)
{ W2Holder t(a); return t.m8d0cb0(b, c, d); }

/* ---- F: six stack args ---- */
extern "C" char FUN_008a3360(void *a, const char *b, u32 c, u32 d, u32 e, u32 f, u32 g)
{ W2Holder t(a); return t.m8d0b70(b, c, d, e, f, g); }

/* ---- G: five stack args ---- */
extern "C" char FUN_008a33f0(void *a, const char *b, u32 c, u32 d, u32 e, u32 f)
{ W2Holder t(a); return t.m8cebd0(b, c, d, e, f); }

extern "C" char FUN_008a3470(void *a, const char *b, u32 c, u32 d, u32 e, u32 f)
{ W2Holder t(a); return t.m8ced10(b, c, d, e, f); }

/* ---- H: single argument ---- */
extern "C" char FUN_008a3540(void *a, const char *b)
{ W2Holder t(a); return t.m8cdff0(b); }

/* ---- I: two args, int result normalised (same EBX idiom as B) ---- */
extern "C" char FUN_008a35b0(void *a, const char *b, u32 c)
{
    char r = 0;
    W2Holder t(a);
    int x = t.m8cfea0(b, c);
    if (x != r) r = 1;
    return r;
}

/* ---- J: one strlen, result discarded ---- */
extern "C" char FUN_008a3700(void *a, const char *b, const char *c)
{ W2Holder t(a); t.m8ce0e0(b, w2_strlen(c)); return 0; }

/* ---- K: no strlen, result discarded ---- */
extern "C" char FUN_008a3780(void *a, const char *b, u32 c)
{ W2Holder t(a); t.m8ce640(b, c); return 0; }

/* ---- L: two strlens, result discarded ---- */
extern "C" char FUN_008a37f0(void *a, const char *b, const char *c, const char *d, const char *e)
{ W2Holder t(a); t.m8cef60(b, c, w2_strlen(d), w2_strlen(e)); return 0; }
