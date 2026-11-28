/*
 * bank_0088 (worker w8): C7x/B7x/S7x struct-copy family.
 *
 * One runtime class (CW8, fields at 0x04.. and 0x70..0xc8) and one packed
 * "struct" view (SW8, fields at 0x08.. and 0x6c..0xc0).  The core ranges are
 * synced by the two `base` methods (0x008b1fa0 / 0x008b2020); the derived
 * copies move the remaining float/int fields in one direction.
 */

struct B36 { int a, b, c, d, e, f, g, h, i; };
struct CW8;
struct SW8;
struct XW8;
struct B1W8;
struct B2W8;

struct SW8 {
    int q00, q04;
    int q08, q0c, q10, q14, q18, q1c, q20;
    float q24, q28, q2c;
    int q30, q34, q38;
    short q3c, q3e;
    int q40, q44, q48;
    float q4c;
    int q50;
    int q54;
    int q58, q5c, q60, q64, q68;
    float q6c, q70, q74, q78, q7c;
    float qX80;
    float q84, q88, q8c, q90, q94;
    float qX98;
    float q9c, qa0, qa4, qa8, qac, qb0;
    int qb4;
    float qb8, qbc, qc0;
};

struct CW8 {
    int p0;
    int p4;
    int p08, p0c, p10, p14, p18, p1c, p20;
    float p24, p28, p2c;
    int p30, p34, p38;
    short p3c, p3e;
    int p40, p44, p48;
    float p4c;
    int p50, p54, p58, p5c, p60;
    int p64;
    char pad68[8];
    float p70, p74, p78, p7c, p80;
    float pX84;
    float p88, p8c, p90, p94, p98;
    float pX9c;
    float pa0, pa4, pa8, pac, pb0;
    float pXb4;
    float pb8;
    int pbc;
    float pc0, pc4, pc8;
    void copyFrom(SW8 *, B1W8 *);
    void copyTo(SW8 *, B2W8 *);
    void f1(SW8 *, B2W8 *);
    void f2(SW8 *, B2W8 *);
    void f4(SW8 *, B1W8 *);
    void f5(SW8 *, B2W8 *);
    void sub(XW8 *, int);
    void r1(XW8 *, int);
    void r2(XW8 *, int);
    void r3(XW8 *, int);
};

/* Field-name literals are external so their addresses come from the
 * relocation map by name instead of by byte-matching the string pool. */
extern const char S_normal[];
extern const char S_d[];
extern const char S_radius[];
extern const char S_height[];
extern const char S_flags[];
extern const char S_swept[];
extern const char S_DUMMY[];
extern int (*g_9cc490)(const char *, const char *);

/* Enum-mask -> flag name; inlined at every call site in the original. */
static __forceinline const char *getNameW8(unsigned mask)
{
    switch (mask) {
    case 1: return S_swept;
    default: return 0;
    }
}

/* Named-field serializer used by the readers below. */
struct XW8 {
    char pad0[0x98];
    char bin98;
    void head(void *);
    bool begin(int, int);
    void fF(void *, const char *, int);
    void fI(void *, const char *, int);
    void fB(void *, const char *, int);
    void fC(void *, const char *, int);
    void end();
};

struct B1W8 { void m1(CW8 *, SW8 *); };
struct B2W8 { void m2(SW8 *, CW8 *); };

/* 0x008b1fa0: packed -> runtime, core fields. */
void CW8::copyFrom(SW8 *s, B1W8 *b)
{
    const float *sp = (const float *)&s->q08;
    float *dp = (float *)&p08;
    p4 = s->q54;
    *(B36 *)dp = *(const B36 *)sp;
    dp[9] = sp[9]; dp[10] = sp[10]; dp[11] = sp[11];
    p38 = s->q38;
    p3c = s->q3c; p3e = s->q3e;
    p4c = s->q4c;
    p50 = s->q58; p54 = s->q5c; p58 = s->q60; p5c = s->q64; p64 = s->q68;
    b->m1(this, s);
}

/* 0x008b2020: runtime -> packed, core fields. */
void CW8::copyTo(SW8 *s, B2W8 *b)
{
    const float *sp = (const float *)&p08;
    float *dp = (float *)&s->q08;
    s->q54 = p4;
    *(B36 *)dp = *(const B36 *)sp;
    dp[9] = sp[9]; dp[10] = sp[10]; dp[11] = sp[11];
    s->q38 = p38;
    s->q3c = p3c; s->q3e = p3e;
    s->q4c = p4c;
    s->q58 = p50; s->q5c = p54; s->q60 = p58; s->q64 = p5c; s->q68 = p64;
    b->m2(s, this);
}

/* 0x008b2120 */
void CW8::f1(SW8 *s, B2W8 *b)
{
    copyTo(s, b);
    s->q6c = p70; s->q70 = p74; s->q74 = p78;
}

/* 0x008b21f0 */
void CW8::f2(SW8 *s, B2W8 *b)
{
    copyTo(s, b);
    s->q6c = p70; s->q70 = p74; s->q74 = p78; s->q78 = p7c;
}

/* 0x008b23f0 */
struct CW8C {
    int p0, p4;
    int p08, p0c, p10, p14, p18, p1c, p20;
    float p24, p28, p2c;
    int p30, p34, p38;
    short p3c, p3e;
    int p40, p44, p48;
    float p4c;
    int p50, p54, p58, p5c, p60, p64;
    char pad68[8];
    float p70, p74;
    int p78;
    void to(SW8 *, B2W8 *);
    void f3(SW8 *, B2W8 *);
};
void CW8C::f3(SW8 *s, B2W8 *b)
{
    to(s, b);
    s->q6c = p70; s->q70 = p74; *(int *)&s->q74 = p78;
}

/* 0x008b28f0: runtime <- packed, extended floats, then copyFrom. */
void CW8::f4(SW8 *s, B1W8 *b)
{
    p70 = s->q6c; p74 = s->q70; p78 = s->q74; p7c = s->q78; p80 = s->q7c;
    p88 = s->q84; p8c = s->q88; p90 = s->q8c; p94 = s->q90; p98 = s->q94;
    pa0 = s->q9c; pa4 = s->qa0; pa8 = s->qa4; pac = s->qa8; pb0 = s->qac;
    pb8 = s->qb0;
    pbc = s->qb4;
    pc0 = s->qb8; pc4 = s->qbc; pc8 = s->qc0;
    copyFrom(s, b);
}

/* 0x008b29e0: runtime -> packed, extended floats, after copyTo. */
void CW8::f5(SW8 *s, B2W8 *b)
{
    copyTo(s, b);
    s->q6c = p70; s->q70 = p74; s->q74 = p78; s->q78 = p7c; s->q7c = p80;
    s->q84 = p88; s->q88 = p8c; s->q8c = p90; s->q90 = p94; s->q94 = p98;
    s->q9c = pa0; s->qa0 = pa4; s->qa4 = pa8; s->qa8 = pac; s->qac = pb0;
    s->qb0 = pb8;
    s->qb4 = pbc;
    s->qb8 = pc0; s->qbc = pc4; s->qc0 = pc8;
}

/* 0x008b20b0 */
void CW8::r1(XW8 *s, int v)
{
    s->head(this);
    if (s->begin(0x21, v)) {
        s->fF(&p70, "dimensions", 1);
        sub(s, 0);
        s->end();
    }
}

/* 0x008b2160 */
void CW8::r2(XW8 *s, int v)
{
    s->head(this);
    if (s->begin(0x22, v)) {
        s->fF(&p70, S_normal, 1);
        s->fI(&p7c, S_d, 1);
        sub(s, 0);
        s->end();
    }
}

/* 0x008b2230 */
void CW8::r3(XW8 *s, int v)
{
    s->head(this);
    if (s->begin(0x23, v)) {
        s->fI(&p70, S_radius, 1);
        sub(s, 0);
        s->end();
    }
}

/* 0x008b22d0: heightfield-desc-style reader; only NX_SWEPT_SHAPE is a known
 * flag, so the flag scan stops at the first unrecognised bit. */
struct HW8 {
    char pad[0x70];
    int p70;
    int p74;
    int p78;
    void sub(XW8 *, int);
    void r4(XW8 *, int);
};
void HW8::r4(XW8 *s, int v)
{
    s->head(this);
    if (s->begin(0x24, v)) {
        s->fI(&p70, S_radius, 1);
        s->fI(&p74, S_height, 1);
        if (s->bin98) {
            int tmp;
            s->fB(&tmp, S_flags, 0);
            p78 = tmp;
        } else if (s->begin(0x1d, (int)S_flags)) {
            p78 = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = getNameW8(bit);
                if (!nm) break;
                if (g_9cc490(nm, S_DUMMY)) continue;
                int on = 0;
                s->fC(&on, nm, 0);
                if (on) p78 |= 1 << i;
            }
            s->end();
        }
        sub(s, 0);
        s->end();
    }
}
