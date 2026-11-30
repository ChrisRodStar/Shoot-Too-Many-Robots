/* w8 misc: global struct copies, import-pointer calls, buffer readers,
 * mixed thiscall helpers.  Globals bound per entry via relocations.
 */

/* --- 16-byte global struct copies (struct assignment) --- */
typedef struct { unsigned a, b, c, d; } Blob16;
extern Blob16 DAT_00abb630, DAT_00adb7d8;
extern Blob16 DAT_00ac2498, DAT_00adfc20;
extern Blob16 DAT_00ac3830, DAT_00ae2bd0;
extern Blob16 DAT_00ac4890, DAT_00ae5c40;

void FUN_009b6520(void) { DAT_00adb7d8 = DAT_00abb630; }
void FUN_009ba8b0(void) { DAT_00adfc20 = DAT_00ac2498; }
void FUN_009bcc40(void) { DAT_00ae2bd0 = DAT_00ac3830; }
void FUN_009bf1a0(void) { DAT_00ae5c40 = DAT_00ac4890; }

/* --- four byte stores to consecutive globals --- */
extern volatile unsigned char DAT_00adf400, DAT_00adf401, DAT_00adf402, DAT_00adf403;

void FUN_009ba260(void)
{
    unsigned char v = 0xff;
    DAT_00adf402 = v;
    DAT_00adf401 = v;
    DAT_00adf400 = v;
    DAT_00adf403 = 0xc8;
}

/* --- indirect call through a global function pointer --- */
extern void *(__cdecl *DAT_00ad20e8)(int, int);
void *__cdecl FUN_0093d3e0(void) { return DAT_00ad20e8(1, 0xc); }
void *__cdecl FUN_009455d0(void) { return DAT_00ad20e8(1, 0x34); }

/* --- operator delete[]: rewind cookie then free --- */
__declspec(dllimport) void __cdecl free(void *p);
void __cdecl FUN_00820b60(void *p)
{
    if (p)
        free((char *)p - ((int *)p)[-1]);
}

/* --- float accessors / buffer reads --- */
float __fastcall FUN_00831e10(void *self, int unused, int i)
{
    return ((float *)*(void **)((char *)self + 0x34))[i];
}

float __fastcall FUN_008e5ab0(void *self, int unused)
{
    void **pp = (void **)((char *)self + 4);
    int v = *(int *)*pp;
    *pp = (char *)*pp + 4;
    return *(float *)&v;
}

/* --- double-const field init --- */
extern double DAT_009ced28;
void __fastcall FUN_007562c0(void *self, int unused)
{
    *(double *)((char *)self + 0x38) = DAT_009ced28;
    *(int *)((char *)self + 0x2c) = 0;
}

/* --- flag re-pack + virtual call --- */
void __fastcall FUN_0054f190(void *self, int unused)
{
    int x = *(int *)((char *)self + 0x1c);
    ((void(__stdcall *)(int)) * (void **)((char *)*(void **)self + 0x44))((x & ~5) | 2);
}

/* --- call fn pointer with this = p->ctx --- */
int __cdecl FUN_004febd0(void (__fastcall *fn)(void *), void *p)
{
    fn(*(void **)((char *)p + 0x14));
    return 0;
}

/* --- conditional byte accessor --- */
unsigned char __fastcall FUN_0078b8a0(void *self, int unused)
{
    if (*(char *)((char *)self + 0xc))
        return *(char *)(*(char **)self + 0x69);
    return 0;
}

/* --- double-inverted zero test --- */
unsigned char __fastcall FUN_008c83c0(void *self, int unused)
{
    return !(*(int *)((char *)self + 0x40) == 0);
}

/* --- push self+0x14 and 1 to an import --- */
extern long (__stdcall *DAT_009cc1a4)(long *, long);
void __fastcall FUN_00690720(void *self, int unused)
{
    DAT_009cc1a4((long *)self + 5, 1);
}

/* --- write one byte through 4th stdcall arg --- */
int __stdcall FUN_008fb5c0(int a, int b, int c, unsigned char *p)
{
    *p = 1;
    return 0;
}

/* --- small inline/heap string buffer accessor --- */
char __fastcall FUN_00476da0(void *self, int unused, unsigned i)
{
    if (*(unsigned *)((char *)self + 0x14) <= 0x10)
        return ((char *)self)[i];
    return ((char *)*(void **)self)[i];
}

/* --- wrapper: call then return this --- */
extern void __fastcall FUN_006ed9f0(void *, int);
void *__fastcall FUN_007ad710(void *self, int unused)
{
    FUN_006ed9f0(self, unused);
    return self;
}

/* --- wrapper: store callee result at [this] --- */
extern int __fastcall FUN_0082ec40(void *, int);
void __fastcall FUN_0083a7f0(void *self, int unused)
{
    *(int *)self = FUN_0082ec40(self, unused);
}
