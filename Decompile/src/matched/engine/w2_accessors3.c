/* w2 wave 5: field accessors, inlined byte-stream readers and virtual
 * tail calls. */

/* --- plain field getters ------------------------------------------------- */

unsigned char __fastcall FUN_0049b3f0(unsigned char *self, int unused)
{
    return *(self + 0xd);
}

int __fastcall FUN_005edc30(unsigned char *self, int unused)
{
    return *(int *)(self + 0x78);
}

int __fastcall FUN_0069cf20(unsigned char *self, int unused)
{
    return *(int *)(self + 0x24);
}

unsigned short __fastcall FUN_006f5a00(unsigned char *self, int unused)
{
    return *(unsigned short *)(self + 0xe);
}

float __fastcall FUN_007481c0(unsigned char *self, int unused)
{
    return *(float *)(self + 0x38);
}

void *__fastcall FUN_008270b0(unsigned char *self, int unused)
{
    return self + 0x1c;
}

/* getter on a thiscall with one stack argument (ret 8) */
int __fastcall FUN_007266e0(unsigned char *self, int unused, int a, int b)
{
    return *(int *)(self + 0x28);
}

/* return the receiver, one stack argument */
void *__fastcall FUN_008e5db0(void *self, int unused, int a, int b)
{
    return self;
}

/* byte round-trip through the stack */
char FUN_009418d0(char c)
{
    return c;
}

/* --- field setters ------------------------------------------------------- */

void __fastcall FUN_00690f50(float *self, int unused, float v)
{
    *(float *)((char *)self + 0x3c) = v;
}

void __fastcall FUN_007f08f0(char *self, int unused, char v)
{
    *(self + 0x4c) = v;
}

void __fastcall FUN_00440000(unsigned char *self, int unused)
{
    *(self + 0x9) = 0;
}

void __fastcall FUN_005d1000(unsigned char *self, int unused)
{
    *(self + 0x44) = 0;
}

void __fastcall FUN_00640ac0(unsigned char *self, int unused)
{
    *(self + 0x38) = 0;
}

void __fastcall FUN_00717010(unsigned char *self, int unused)
{
    *(self + 0x22) = 1;
}

void __fastcall FUN_00722e00(unsigned char *self, int unused)
{
    *(self + 0x5) = 0;
}

void __fastcall FUN_008a1960(unsigned char *self, int unused)
{
    *(self + 0x6c) = 1;
}

/* --- inlined buffer readers --------------------------------------------- */

/* return *cursor and advance it by one byte */
unsigned char __fastcall FUN_008e5a80(unsigned char *self, int unused)
{
    unsigned char *p = *(unsigned char **)(self + 4);
    unsigned char v = *p;
    p = p + 1;
    *(unsigned char **)(self + 4) = p;
    return v;
}

/* store this->field_0x60 through an out pointer (int and short variants) */
void __fastcall FUN_00405150(char *self, int unused, int *out)
{
    *out = *(int *)(self + 0x60);
}

void __fastcall FUN_0059d880(char *self, int unused, short *out)
{
    *out = *(short *)(self + 0x60);
}

/* zero three words, in the original store order */
void __fastcall FUN_008163a0(unsigned char *self, int unused)
{
    int zero = 0;
    *(int *)(self + 0x48) = zero;
    *(int *)(self + 0x4c) = zero;
    *(int *)(self + 0x4) = zero;
}

/* --- small returns ------------------------------------------------------- */

float __fastcall FUN_004f2ec0(void *self, int unused, int a)
{
    return 1.0f;
}

unsigned char __fastcall FUN_00728140(void *self, int unused, int a, int b)
{
    return 1;
}

unsigned char __fastcall FUN_007760d0(void *self, int unused, int a, int b,
                                       int c, int d, int e)
{
    return 1;
}

/* accumulate the receiver into a field, then report success */
unsigned char __fastcall FUN_0080a810(unsigned char *self, int unused)
{
    *(int *)(self + 8) += (int)(long)self;
    return 1;
}

/* --- virtual tail calls -------------------------------------------------- */

struct Vtbl7c { char pad[0x7c]; void (*fn)(void); };
struct Vtbl30 { char pad[0x30]; void (*fn)(void); };
struct Vtbl40 { char pad[0x40]; void (*fn)(void); };
struct Vtbl74 { char pad[0x74]; void (*fn)(void); };
struct Vtbl4c { char pad[0x4c]; void (*fn)(void); };

void __fastcall FUN_004fc260(void *self, int unused)
{
    (*(struct Vtbl7c **)self)->fn();
}

void __fastcall FUN_00712120(void *self, int unused)
{
    (*(struct Vtbl30 **)self)->fn();
}

void __fastcall FUN_00756840(void *self, int unused)
{
    (*(struct Vtbl40 **)self)->fn();
}

void __fastcall FUN_007b31e0(void *self, int unused)
{
    (*(struct Vtbl74 **)self)->fn();
}

/* dispatch on the object behind a global pointer */
extern void *g_00af2418;
typedef void (__fastcall *Vtbl4cFn)(void *self, int unused);

void FUN_00403c50(void)
{
    void *obj = *(void **)g_00af2418;
    ((Vtbl4cFn) * (void **)(*(char **)obj + 0x4c))(obj, 0);
}

void FUN_007abad0(void)
{
    void *obj = *(void **)g_00af2418;
    ((Vtbl4cFn) * (void **)(*(char **)obj + 0x4c))(obj, 0);
}
