/*
 * bank_0088 tail: two cross-layout copy families in the C7x/B7x/S7x area.
 *
 * Each class has a forward method that copies a source block into its own
 * members and then tail-calls the shared base copier (008b2f80), and a reverse
 * method that calls the base copier first (008b3030) and then writes back.
 * Both are thiscall; the reverse ones take one extra stack argument and end in
 * `ret 8`.
 *
 * The gaps in the layouts are real: the original skips 0xa4, 0xb4, 0xb8, 0xc8
 * and 0xd8 in the destination, so the members are declared around them instead
 * of being packed into one array.
 */

struct SrcSmall {
    char pad[0x74];
    float f74, f78, f7c, f80, f84;
    int i88;
};

struct DstSmall {
    char pad[0x98];
    float f98, f9c, fa0, fa4, fa8;
    int pad_ac;
    int ib0;
    void base(SrcSmall *);
    void copyBase(SrcSmall *, int);
    void forward(SrcSmall *);
    void reverse(SrcSmall *, int);
};

void DstSmall::forward(SrcSmall *s)
{
    f98 = s->f74;
    f9c = s->f78;
    fa0 = s->f7c;
    fa4 = s->f80;
    fa8 = s->f84;
    ib0 = s->i88;
    base(s);
}

void DstSmall::reverse(SrcSmall *a, int b)
{
    copyBase(a, b);
    a->f74 = f98;
    a->f78 = f9c;
    a->f7c = fa0;
    a->f80 = fa4;
    a->f84 = fa8;
    a->i88 = ib0;
}

struct SrcLarge {
    char pad[0x74];
    float f74, f78, f7c, f80, f84, f88, f8c, f90;
    int i94;
    float f98, f9c, fa0, fa4;
    float fa8;
    int iac, ib0;
};

struct DstLarge {
    char pad[0x98];
    float f98, f9c, fa0;
    int pad_a4;
    float fa8, fac, fb0;
    int pad_b4, pad_b8;
    float fbc, fc0;
    int ic4;
    int pad_c8;
    float fcc, fd0, fd4;
    int pad_d8;
    float fdc, fe0;
    int ie4, ie8;
    void base(SrcLarge *);
    void copyBase(SrcLarge *, int);
    void forward(SrcLarge *);
    void reverse(SrcLarge *, int);
};

void DstLarge::forward(SrcLarge *s)
{
    f98 = s->f74;
    f9c = s->f78;
    fa0 = s->f7c;
    fa8 = s->f80;
    fac = s->f84;
    fb0 = s->f88;
    fbc = s->f8c;
    fc0 = s->f90;
    ic4 = s->i94;
    fcc = s->f98;
    fd0 = s->f9c;
    fd4 = s->fa0;
    fdc = s->fa4;
    fe0 = s->fa8;
    ie4 = s->iac;
    ie8 = s->ib0;
    base(s);
}

void DstLarge::reverse(SrcLarge *a, int b)
{
    copyBase(a, b);
    a->f74 = f98;
    a->f78 = f9c;
    a->f7c = fa0;
    a->f80 = fa8;
    a->f84 = fac;
    a->f88 = fb0;
    a->f8c = fbc;
    a->f90 = fc0;
    a->i94 = ic4;
    a->f98 = fcc;
    a->f9c = fd0;
    a->fa0 = fd4;
    a->fa4 = fdc;
    a->fa8 = fe0;
    a->iac = ie4;
    a->ib0 = ie8;
}
