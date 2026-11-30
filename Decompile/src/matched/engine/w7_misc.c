/* w7 small leaf functions: field clears, getters, setters, global stores.
 *
 * Every entry is a `thiscall` (real member function) reproduced as
 * `int __fastcall f(T *self, int unused, ...)` so the dummy EDX argument keeps
 * the `ret n` stack cleanup right (see docs/AGENT-WORKFLOW.md section 6).
 */

struct S4022d0 {
    void *p0;
    char pad[0x10];
    unsigned f14;
};

/* 0x004022d0  return self->f14 > 0x10 ? self->p0 : self */
void *__fastcall FUN_004022d0(struct S4022d0 *self, int unused)
{
    (void)unused;
    if (self->f14 <= 0x10)
        return self;
    return self->p0;
}

/* 0x004833c0  *(int *)(this + 0x128) = 0 */
void __fastcall FUN_004833c0(char *self, int unused)
{
    (void)unused;
    *(int *)(self + 0x128) = 0;
}

/* 0x004eabb0  return ((float *)(this + 0x2c))[i] */
float __fastcall FUN_004eabb0(char *self, int unused, int i)
{
    (void)unused;
    return *(float *)(self + 0x2c + i * 4);
}

extern int g_00adae70;

/* 0x005790d0  g = 0 */
void __cdecl FUN_005790d0(void)
{
    g_00adae70 = 0;
}

/* 0x005f1a70  return *(unsigned short *)(this + 0x9e) & 3 */
unsigned __fastcall FUN_005f1a70(char *self, int unused)
{
    (void)unused;
    return *(unsigned short *)(self + 0x9e) & 3;
}

/* 0x0061ec60  return this ? this + 0x10 : 0 */
char *__fastcall FUN_0061ec60(char *self, int unused)
{
    (void)unused;
    if (self)
        return self + 0x10;
    return 0;
}

/* 0x006eae90  clear three fields */
void __fastcall FUN_006eae90(char *self, int unused)
{
    (void)unused;
    *(int *)(self + 0x00) = 0;
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x20) = 0;
}

extern int c_009fe814;

/* 0x006f2aa0  *this = &c; return this */
void *__fastcall FUN_006f2aa0(void **self, int unused, int a)
{
    (void)unused;
    (void)a;
    *self = &c_009fe814;
    return self;
}

/* 0x0070e9a0  clear two fields; thiscall with 3 stack dwords */
void __fastcall FUN_0070e9a0(char *self, int unused, int a, int b, int c)
{
    (void)unused;
    (void)a;
    (void)b;
    (void)c;
    *(int *)(self + 0x20) = 0;
    *(int *)(self + 0x24) = 0;
}

/* 0x00722de0  return *(char *)(this + i + 6)
 * (body is naked assembly: see w7_thunks.cpp -- MSVC always made THIS the SIB
 *  base, the retail code uses the index argument as the base and THIS as the
 *  index, so the 1-byte SIB difference is not reachable from C.) */

/* 0x007383f0  zero two floats, return this */
char *__fastcall FUN_007383f0(char *self, int unused)
{
    (void)unused;
    *(float *)(self + 0x0c) = 0.0f;
    *(float *)(self + 0x10) = 0.0f;
    return self;
}

/* 0x007648e0  *this = v; return this */
void *__fastcall FUN_007648e0(void **self, int unused, void *v)
{
    (void)unused;
    *self = v;
    return self;
}

extern void __cdecl g_008a27f0(void *);

/* 0x00776100  g(this->f4) */
void __fastcall FUN_00776100(char *self, int unused)
{
    (void)unused;
    g_008a27f0(*(void **)(self + 4));
}

/* 0x0090ffb0  *out = c (4th argument) */
void __cdecl FUN_0090ffb0(int a, int b, int c, int *out)
{
    (void)a;
    (void)b;
    *out = c;
}

extern int g_00ac988c;
extern int g_00b042ec;

/* 0x009c1db0  g2 = g1 */
void __cdecl FUN_009c1db0(void)
{
    g_00b042ec = g_00ac988c;
}

extern int g_00ae6828;
extern int c_009ce248;

/* 0x009c94f0  g = &c */
void __cdecl FUN_009c94f0(void)
{
    *(void **)&g_00ae6828 = &c_009ce248;
}

/* 0x00441b80  *out = *(int *)(this + 4); return out */
int *__fastcall FUN_00441b80(char *self, int unused, int *out)
{
    (void)unused;
    *out = *(int *)(self + 4);
    return out;
}

/* 0x005392f0  *out = *(int *)(this + 0x20); return out */
int *__fastcall FUN_005392f0(char *self, int unused, int *out)
{
    (void)unused;
    *out = *(int *)(self + 0x20);
    return out;
}

/* 0x00560c10  return *(char **)(this + 0x114) + 0x1cc */
char *__fastcall FUN_00560c10(char *self, int unused)
{
    (void)unused;
    return *(char **)(self + 0x114) + 0x1cc;
}

extern void __fastcall FUN_005f7ea0(char *p);

/* 0x005e7fd0  tail call helper(this->f18) */
void __fastcall FUN_005e7fd0(char *self, int unused)
{
    (void)unused;
    FUN_005f7ea0(*(char **)(self + 0x18));
}
