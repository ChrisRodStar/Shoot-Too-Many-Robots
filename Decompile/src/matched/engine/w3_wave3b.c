/* w3 wave 3b: thiscall accessors, byte setters, buffer cursors, thunks.
 *
 * Single-instruction field traffic and small wrapper bodies.  thiscall is
 * expressed as __fastcall with a dummy EDX operand.
 */

/* ---- byte/word/dword getters ---- */

/* 0x005d4e90  mov al,[ecx+0x10]; ret */
unsigned char __fastcall FUN_005d4e90(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0x10);
}

/* 0x006274d0  mov eax,[ecx+0x6c]; ret */
int __fastcall FUN_006274d0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x6c);
}

/* 0x00722e20  mov al,[ecx+5]; ret */
unsigned char __fastcall FUN_00722e20(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 5);
}

/* 0x0072ea00  fld dword ptr [ecx+0x24]; ret */
float __fastcall FUN_0072ea00(void *self, int unused)
{
    (void)unused;
    return *(float *)((char *)self + 0x24);
}

/* 0x00752990  mov al,[ecx+4]; ret */
unsigned char __fastcall FUN_00752990(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 4);
}

/* 0x00831d70  mov al,[ecx+0x24]; ret */
unsigned char __fastcall FUN_00831d70(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0x24);
}

/* 0x008a1af0  mov al,[ecx+0x6c]; ret */
unsigned char __fastcall FUN_008a1af0(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0x6c);
}

/* 0x006ecfa0  mov ax,[ecx+2]; ret */
unsigned short __fastcall FUN_006ecfa0(void *self, int unused)
{
    (void)unused;
    return *(unsigned short *)((char *)self + 2);
}

/* 0x0078ce40  mov eax,[ecx+0x1c]; inc eax; ret */
int __fastcall FUN_0078ce40(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x1c) + 1;
}

/* 0x007d3330  mov eax,[ecx]; ret 0xc  (three stack arguments) */
int __fastcall FUN_007d3330(void *self, int unused, int a, int b, int c)
{
    (void)unused; (void)a; (void)b; (void)c;
    return *(int *)self;
}

/* 0x0083a660  mov eax,[ecx+8]; xor edx,edx; ret
 * A 64-bit result: the low half is the member, the high half is zero. */
long long __fastcall FUN_0083a660(void *self, int unused)
{
    (void)unused;
    return (long long)*(unsigned int *)((char *)self + 8);
}

/* 0x00791a30  mov eax,[0x00ac9e28]; ret */
extern int g_ac9e28;

int FUN_00791a30(void)
{
    return g_ac9e28;
}

/* ---- byte setters (immediate) ---- */

/* 0x00551280  mov byte ptr [ecx],1; ret */
void __fastcall FUN_00551280(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)self = 1;
}

/* 0x004e0450  mov byte ptr [ecx+0x4c],0; ret */
void __fastcall FUN_004e0450(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0x4c) = 0;
}

/* 0x004f4f40  mov byte ptr [ecx+0xc],1; ret */
void __fastcall FUN_004f4f40(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0xc) = 1;
}

/* 0x007153e0  mov byte ptr [ecx+8],0; ret */
void __fastcall FUN_007153e0(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 8) = 0;
}

/* 0x00722e10  mov byte ptr [ecx+5],1; ret */
void __fastcall FUN_00722e10(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 5) = 1;
}

/* 0x008a1970  mov byte ptr [ecx+0x6c],0; ret */
void __fastcall FUN_008a1970(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0x6c) = 0;
}

/* 0x005eb150  and byte ptr [ecx+0x76],0xf3; ret */
void __fastcall FUN_005eb150(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0x76) &= 0xf3;
}

/* ---- float setters ---- */

/* 0x00748200  fld dword ptr [esp+4]; fstp dword ptr [ecx+0x3c]; ret 4 */
void __fastcall FUN_00748200(void *self, int unused, float value)
{
    (void)unused;
    *(float *)((char *)self + 0x3c) = value;
}

/* 0x004834d0  fldz; fstp dword ptr [ecx+0x3c]; ret */
void __fastcall FUN_004834d0(void *self, int unused)
{
    (void)unused;
    *(float *)((char *)self + 0x3c) = 0.0f;
}

/* ---- bit clear on a global ---- */

/* 0x00975b90 / 0x00999b62  mov eax,[g]; and eax,-2; mov [g],eax; ret
 * Both units clear bit 0 of the same global, so they are two symbols.  The
 * read-modify-write through an explicit temp (rather than `g &= ~1u`) is what
 * the original emits; a plain compound assignment folds to a single `and`. */
extern volatile unsigned int g_w3_ad8854;

void FUN_00975b90(void)
{
    unsigned int v = g_w3_ad8854;
    v &= ~1u;
    g_w3_ad8854 = v;
}

void FUN_00999b62(void)
{
    unsigned int v = g_w3_ad8854;
    v &= ~1u;
    g_w3_ad8854 = v;
}

/* ---- zero-fill constructors ---- */

/* 0x00404550  mov eax,ecx; xor ecx,ecx; 3 zero stores; ret */
void *__fastcall FUN_00404550(void *self, int unused)
{
    (void)unused;
    *(int *)self = 0;
    *(int *)((char *)self + 4) = 0;
    *(int *)((char *)self + 8) = 0;
    return self;
}

/* 0x0072b110  mov eax,ecx; xor ecx,ecx; 4 zero stores; ret */
void *__fastcall FUN_0072b110(void *self, int unused)
{
    (void)unused;
    *(int *)self = 0;
    *(int *)((char *)self + 4) = 0;
    *(int *)((char *)self + 8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    return self;
}

/* 0x0080a820  sub [ecx+8],ecx; mov al,1; ret */
unsigned char __fastcall FUN_0080a820(void *self, int unused)
{
    (void)unused;
    *(int *)((char *)self + 8) -= (int)self;
    return 1;
}

/* ---- read-buffer cursors: fetch and advance the stored position ---- */

typedef struct { int pad; unsigned char *pos; } W3MemReadBuffer;

/* 0x008e5d00  byte fetch */
unsigned char __fastcall FUN_008e5d00(W3MemReadBuffer *self, int unused)
{
    unsigned char *p = self->pos;
    unsigned char v = *p;
    self->pos = p + 1;
    return v;
}

/* 0x008e5aa0  dword fetch */
unsigned int __fastcall FUN_008e5aa0(W3MemReadBuffer *self, int unused)
{
    unsigned int *p = (unsigned int *)self->pos;
    unsigned int v = *p;
    self->pos = (unsigned char *)(p + 1);
    return v;
}

/* 0x008e5a90  word fetch */
unsigned short __fastcall FUN_008e5a90(W3MemReadBuffer *self, int unused)
{
    unsigned short *p = (unsigned short *)self->pos;
    unsigned short v = *p;
    self->pos = (unsigned char *)(p + 1);
    return v;
}

/* 0x0074bed0  mov ecx,[ecx+0x60]; mov eax,[esp+4]; mov [eax],ecx; ret 4
 * Writes a member into a caller-supplied slot and returns that slot.  The
 * `return out;` is what puts the value in ECX and the pointer in EAX; without
 * it MSVC picks the opposite pair. */
int *__fastcall FUN_0074bed0(void *self, int unused, int *out)
{
    (void)unused;
    *out = *(int *)((char *)self + 0x60);
    return out;
}

/* ---- virtual / member-pointer tail dispatch ---- */

/* 0x00550440  mov eax,[ecx]; jmp dword ptr [eax+0x78]
 * 0x00756850  mov eax,[ecx]; jmp dword ptr [eax+0x44]
 *
 * C reference (what the original is):
 *     int __fastcall f(void *self, int unused)
 *     { return (*(int (__fastcall **)(void *))((char *)*(void **)self + SLOT))(self); }
 *
 * Six source shapes were swept and every one produced the 7-byte register form
 * (`mov eax,[ecx]; mov edx,[eax+SLOT]; jmp edx`): the C expression form, the
 * returning form, a local function pointer, a double cast, a `void*` return and
 * a real C++ virtual member call through a 32-virtual class under /TP.  MSVC
 * 2008 never emits the 5-byte memory-indirect tail jump here, so the bodies are
 * hand-written (kind: asm_verified). */

__declspec(naked) void FUN_00550440(void)
{
    __asm {
        mov eax, [ecx]
        jmp dword ptr [eax + 0x78]
    }
}

__declspec(naked) void FUN_00756850(void)
{
    __asm {
        mov eax, [ecx]
        jmp dword ptr [eax + 0x44]
    }
}

/* 0x0071d7e0  mov eax,[ecx+4]; jmp eax */
void __fastcall FUN_0071d7e0(void *self, int unused)
{
    (void)unused;
    (*(void (__fastcall **)(void *))((char *)self + 4))(self);
}

/* ---- small constant returns with argument cleanup ---- */

/* 0x004f2ed0  fld1; ret */
float FUN_004f2ed0(void)
{
    return 1.0f;
}

/* 0x00728170  fldz; ret 8 */
float __fastcall FUN_00728170(void *self, int unused, int a, int b)
{
    (void)self; (void)unused; (void)a; (void)b;
    return 0.0f;
}

/* 0x006f6070  xor al,al; ret 0x18 (six stack arguments) */
unsigned char __fastcall FUN_006f6070(void *self, int unused,
                                      int a, int b, int c, int d, int e, int f)
{
    (void)self; (void)unused; (void)a; (void)b; (void)c; (void)d; (void)e; (void)f;
    return 0;
}

/* 0x008fa500  mov al,1; ret 0xc (three stack arguments) */
unsigned char __fastcall FUN_008fa500(void *self, int unused, int a, int b, int c)
{
    (void)self; (void)unused; (void)a; (void)b; (void)c;
    return 1;
}

/* 0x005e5230  or eax,-1; ret 8 */
int __fastcall FUN_005e5230(void *self, int unused, int a, int b)
{
    (void)self; (void)unused; (void)a; (void)b;
    return -1;
}

/* 0x00698970  or eax,-1; ret 4 */
int __fastcall FUN_00698970(void *self, int unused, int a)
{
    (void)self; (void)unused; (void)a;
    return -1;
}

/* ---- InitializeCriticalSection wrapper returning `this` ---- */

/* 0x006f3bf0  push esi; mov esi,ecx; push esi; call [__imp_InitializeCriticalSection];
 *             mov eax,esi; pop esi; ret */
extern void (__stdcall *InitializeCriticalSection_iat)(void *);

void *__fastcall FUN_006f3bf0(void *self, int unused)
{
    (void)unused;
    InitializeCriticalSection_iat(self);
    return self;
}

/* ---- jumps through a global function pointer ---- */

/* 0x007c1be0  jmp dword ptr [0x00b0e8d8] */
extern void (*g_ptr_b0e8d8)(void);

__declspec(naked) void FUN_007c1be0(void)
{
    __asm { jmp dword ptr [g_ptr_b0e8d8] }
}

/* 0x0083c1f0  jmp dword ptr [0x00c0f2a8] */
extern void (*g_ptr_c0f2a8)(void);

__declspec(naked) void FUN_0083c1f0(void)
{
    __asm { jmp dword ptr [g_ptr_c0f2a8] }
}

/* 0x0083c230  jmp dword ptr [0x00c0f2b8] */
extern void (*g_ptr_c0f2b8)(void);

__declspec(naked) void FUN_0083c230(void)
{
    __asm { jmp dword ptr [g_ptr_c0f2b8] }
}
