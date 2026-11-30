/* w9 simple: field accessors, byte/dword setters, tiny getters with an out
 * parameter, global-constant stores, and a call|const wrapper.
 *
 * thiscall is expressed as __fastcall with a dummy EDX parameter (see
 * docs/AGENT-WORKFLOW.md section 6); the emitted symbol is @FUN_...@N with N
 * the total argument bytes.
 */

/* ---- field setters taking one stack argument ---- */

/* 0x004e6980  mov eax,[esp+4]; add eax,[ecx+4]; add eax,[ecx+0xc]; ret 4 */
void __fastcall FUN_004e6980(void *self, int unused, int value)
{
    (void)unused;
    *(int *)((char *)self + 0x4) += value;
    *(int *)((char *)self + 0xc) += value;
}

/* 0x0052c370  mov eax,[esp+4]; mov [ecx+0xa8],eax; ret 4 */
void __fastcall FUN_0052c370(void *self, int unused, int value)
{
    (void)unused;
    *(int *)((char *)self + 0xa8) = value;
}

/* 0x0055eb00  mov al,[esp+4]; mov [ecx+0x34e],al; ret 4 */
void __fastcall FUN_0055eb00(void *self, int unused, unsigned char value)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0x34e) = value;
}

/* 0x0058ba30  mov al,[esp+4]; mov [ecx+0x586],al; ret 4 */
void __fastcall FUN_0058ba30(void *self, int unused, unsigned char value)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0x586) = value;
}

/* 0x005b2e60  or eax,-1; mov [ecx+8],eax; mov [ecx+4],eax; mov [ecx+0xc],eax; ret */
void __fastcall FUN_005b2e60(void *self, int unused)
{
    (void)unused;
    *(int *)((char *)self + 0x8) = -1;
    *(int *)((char *)self + 0x4) = -1;
    *(int *)((char *)self + 0xc) = -1;
}

/* ---- getters ---- */

/* 0x00580e50  mov eax,[esp+4]; mov ecx,[0xae0f64]; mov eax,[ecx+eax*4]; ret */
extern int *g_ae0f64;

int __cdecl FUN_00580e50(int index)
{
    return g_ae0f64[index];
}

/* 0x00595000  mov eax,[ecx+0x88]; mov al,[eax+0x1ff]; ret */
unsigned char __fastcall FUN_00595000(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)*(void **)((char *)self + 0x88) + 0x1ff);
}

/* 0x005d50d0  test ecx,ecx; je .z; lea eax,[ecx+0xc]; ret; .z: xor eax,eax; ret */
void *__fastcall FUN_005d50d0(void *self, int unused)
{
    (void)unused;
    if (self != 0)
        return (char *)self + 0xc;
    else
        return 0;
}

/* 0x005f1920  mov eax,[ecx+0x9c]; shr eax,0x14; and eax,1; ret */
int __fastcall FUN_005f1920(void *self, int unused)
{
    (void)unused;
    return (*(unsigned int *)((char *)self + 0x9c) >> 0x14) & 1;
}

/* 0x006276c0  mov eax,[ecx+0xab4]; shr eax,0x14; and eax,1; ret */
int __fastcall FUN_006276c0(void *self, int unused)
{
    (void)unused;
    return (*(unsigned int *)((char *)self + 0xab4) >> 0x14) & 1;
}

/* 0x007f8c70  mov eax,[ecx+4]; lea eax,[eax+eax*2]; lea eax,[4+eax*4]; ret */
int __fastcall FUN_007f8c70(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 4) * 12 + 4;
}

/* 0x007b4450  xor eax,eax; cmp [ecx+0x110],eax; sbb eax,eax; neg eax; ret */
int __fastcall FUN_007b4450(void *self, int unused)
{
    (void)unused;
    return *(unsigned int *)((char *)self + 0x110) != 0;
}

/* 0x00710480  cmp byte [ecx+0x45],0; sete al; mov [ecx+0x45],al; ret */
unsigned char __fastcall FUN_00710480(void *self, int unused)
{
    unsigned char v;
    (void)unused;
    v = (*(unsigned char *)((char *)self + 0x45) == 0);
    *(unsigned char *)((char *)self + 0x45) = v;
    return v;
}

/* 0x0083b330  add ecx,[ecx+8]; add ecx,[ecx+0xc]; add ecx,[ecx+0x10]; mov al,1; ret */
unsigned char __fastcall FUN_0083b330(void *self, int unused)
{
    (void)unused;
    *(int *)((char *)self + 0x8) += (int)self;
    *(int *)((char *)self + 0xc) += (int)self;
    *(int *)((char *)self + 0x10) += (int)self;
    return 1;
}

/* 0x007d3520  mov eax,[esp+4]; lea ecx,[eax+0x2f]; and ecx,-16;
 *             mov [eax+0x14],ecx; mov al,1; ret */
unsigned char __cdecl FUN_007d3520(char *p)
{
    *(unsigned int *)(p + 0x14) = ((unsigned int)p + 0x2f) & 0xfffffff0;
    return 1;
}

/* 0x0084bf80  mov eax,[esp+4]; mov eax,[eax+8]; and eax,[esp+8]; ret */
int __cdecl FUN_0084bf80(int *p, int mask)
{
    return p[2] & mask;
}

/* 0x00859960  mov eax,[esp+8]; mov ecx,[esp+4]; mov [ecx+0x34],eax; ret */
void __cdecl FUN_00859960(char *p, int value)
{
    *(int *)(p + 0x34) = value;
}

/* 0x0087a8c0  mov eax,[esp+4]; test eax,eax; jne .l; ret; .l: mov eax,[eax]; ret */
int __cdecl FUN_0087a8c0(int *p)
{
    if (p == 0)
        return 0;
    return *p;
}

/* 0x00637710  mov eax,[esp+4]; mov [eax],0; xor eax,eax; ret 4 */
int __stdcall FUN_00637710(int *p)
{
    *p = 0;
    return 0;
}

/* 0x0090ffc0  mov eax,[esp+0x10]; mov [eax],0; ret */
void __cdecl FUN_0090ffc0(int a, int b, int c, int *p)
{
    (void)a;
    (void)b;
    (void)c;
    *p = 0;
}

/* ---- getters that write through an out pointer ---- */

/* 0x005d1d40  mov ecx,[ecx+0x50]; mov eax,[esp+4]; mov [eax],ecx; ret 4 */
void __fastcall FUN_005d1d40(void *self, int unused, int *out)
{
    (void)unused;
    *out = *(int *)((char *)self + 0x50);
}

/* 0x00760ca0  mov ecx,[ecx+0x58]; mov eax,[esp+4]; mov [eax],ecx; ret 4 */
void __fastcall FUN_00760ca0(void *self, int unused, int *out)
{
    (void)unused;
    *out = *(int *)((char *)self + 0x58);
}

/* ---- global constant / pointer stores ---- */

/* 0x009c2260  mov eax,[0xac9e30]; mov [0xb04398],eax; ret */
void __cdecl FUN_009c2260(void)
{
    *(int *)0xb04398 = *(int *)0xac9e30;
}

/* 0x009c9520  mov [0xac5e0c],0x9f4d04; ret */
void __cdecl FUN_009c9520(void)
{
    *(int *)0xac5e0c = 0x9f4d04;
}

/* 0x009cab10  mov [0xac9e2c],0xa3eb84; ret */
void __cdecl FUN_009cab10(void)
{
    *(int *)0xac9e2c = 0xa3eb84;
}

/* 0x00484900  call FUN_004f02d0; or eax,0x8800000; ret */
extern int __cdecl FUN_004f02d0(void);

int __cdecl FUN_00484900(void)
{
    return FUN_004f02d0() | 0x8800000;
}
