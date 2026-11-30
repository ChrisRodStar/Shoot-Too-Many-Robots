/* w8 setters/accessors: small field stores, predicates, two-arg helpers.
 * ABI deduced per body: __fastcall = thiscall (dummy EDX, stack args as
 * needed); __cdecl / __stdcall where the body reads [esp+4..] and pops 0/8.
 */

/* --- thiscall dword setters: mov [ecx+off],eax; ret 4 --- */
void __fastcall FUN_004291b0(void *self, int unused, int v) { *(int *)((char *)self + 0x32c) = v; }
void __fastcall FUN_0044a020(void *self, int unused, int v) { *(int *)((char *)self + 0x9c) = v; }
void __fastcall FUN_004db440(void *self, int unused, int v) { *(int *)((char *)self + 0x114) = v; }
void __fastcall FUN_00528380(void *self, int unused, int v) { *(int *)((char *)self + 0x98) = v; }
void __fastcall FUN_00702210(void *self, int unused, int v) { *(int *)((char *)self + 0x5d4) = v; }
void __fastcall FUN_00783c40(void *self, int unused, int v) { *(int *)((char *)self + 0x4f4) = v; }
void __fastcall FUN_008d7450(void *self, int unused, int v) { *(int *)((char *)self + 0x2b4) = v; }

/* --- thiscall byte setters: mov al,[esp+4]; mov [ecx+off],al; ret 4 --- */
void __fastcall FUN_004f0180(void *self, int unused, unsigned char v) { *(unsigned char *)((char *)self + 0xb8) = v; }
void __fastcall FUN_005c7db0(void *self, int unused, unsigned char v) { *(unsigned char *)((char *)self + 0xa5) = v; }

/* --- thiscall predicates --- */
int __fastcall FUN_005ce3c0(void *self, int unused) { return *(int *)((char *)self + 0xa0) != 0; }
int __fastcall FUN_0071b6a0(void *self, int unused) { return *(int *)((char *)self + 0x90) != 0; }
int __fastcall FUN_00577060(void *self, int unused) { return *(int *)((char *)self + 0x210) != 6; }
int __fastcall FUN_00546910(void *self, int unused, int v) { (void)v; return *(unsigned char *)((char *)self + 0x230) == 0; }
int __fastcall FUN_0061b720(void *self, int unused) { return (*(unsigned char *)((char *)self + 0x1d8) >> 1) & 1; }

/* --- two-arg cdecl / stdcall field helpers --- */
int __cdecl FUN_0088e730(int unused, void *p)
{
    (void)unused;
    return *(int *)((char *)p + 0x30) == 0;
}
void __cdecl FUN_008765b0(void *p, int v) { *(int *)((char *)p + 0x20) = v; }
void __cdecl FUN_00859940(void *p, int v) { *(int *)((char *)p + 0x30) = v; }
void __cdecl FUN_0084bf60(void *p, int v) { *(int *)((char *)p + 8) |= v; }
int __cdecl FUN_00889390(int unused, int *p)
{
    (void)unused;
    ++*p;
    return 1;
}
int __cdecl FUN_0086d570(void *p)
{
    *(int *)((char *)p + 0x28) |= 1;
    return 1;
}
void __stdcall FUN_006dc4c0(void *p, int v) { *(int *)((char *)p + 4) = v; }
int __cdecl FUN_0085df40(int *a, int *b) { return *a - *b; }
void __fastcall FUN_00512d80(void *self, int unused, short *p) { *p = *(short *)self; }
void __cdecl FUN_0041dd10(short *p, short v) { *p = v; }
void __cdecl FUN_007d3ad0(void *p) { *(int *)((char *)p + 4) = 0; }
unsigned short __cdecl FUN_007b85d0(void *p) { return *(unsigned short *)((char *)p + 0x248); }
void __fastcall FUN_005bf4f0(void *self, int unused, int *p) { *p = *(int *)((char *)self + 0xf0); }
int *__fastcall FUN_005aa550(void *self, int unused, int i)
{
    return (int *)((char *)*(void **)((char *)self + 0x28) + i * 24);
}
int __cdecl FUN_00909340(int a, int b) { return (a + b - 1) / b; }
int __cdecl FUN_00652860(void *p, int b)
{
    return *(int *)((char *)p + 4) - b < 0;
}
void __fastcall FUN_00646250(void *self, int unused, char *out)
{
    char *o = out;
    double d = *(double *)((char *)self + 0x30);
    *(double *)(o + 4) = d;
    *o = 3;
}
void *__fastcall FUN_006a2cf0(void *self, int unused)
{
    void *p = *(void **)((char *)self + 4);
    return p ? (char *)p + 8 : 0;
}
void __fastcall FUN_006afbf0(void *self, int unused, int a, int b, int c, int d)
{
    void *p;
    (void)a; (void)b; (void)c; (void)d;
    p = *(void **)((char *)self + 0x14);
    if (p)
        *(char *)((char *)p + 0x18) = 1;
}
int __stdcall FUN_00496af0(unsigned char c, int unused)
{
    (void)unused;
    return (c != 0) + 7;
}
int __stdcall FUN_0049eb70(unsigned __int64 v)
{
    return v <= 0x10000;
}
