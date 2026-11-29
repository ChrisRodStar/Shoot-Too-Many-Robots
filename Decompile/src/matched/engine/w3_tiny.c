/* w3: trivial leaf bodies — field accessors, constant returns, IAT wrappers.
 *
 * All of these are single-instruction thiscall getters/setters, constant
 * returns, or thin wrappers around an imported CRT/KERNEL32 entry.  They are
 * grouped here because each body is 4..16 bytes and shares no callee.
 */

/* 0x00720df0  mov eax,[ecx+0xe4]; mov ecx,[esp+4]; mov eax,[eax+ecx*4]; ret 4
 * thiscall getter for the indexed slot of a table pointer stored at self+0xe4.
 * The member form (rather than a cast of self) is what makes MSVC load the
 * table pointer before the index argument. */
typedef struct { char pad[0xe4]; int *table; } W3IndexTable;

int __fastcall FUN_00720df0(W3IndexTable *self, int unused, int index)
{
    (void)unused;
    return self->table[index];
}

/* 0x005cd5d0  lea eax,[ecx+0x4c]; ret */
void *__fastcall FUN_005cd5d0(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0x4c;
}

/* 0x008270e0  lea eax,[ecx+0x64]; ret */
void *__fastcall FUN_008270e0(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0x64;
}

/* 0x00637c70  mov eax,[ecx+0x20]; ret */
int __fastcall FUN_00637c70(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x20);
}

/* 0x00698cf0  mov eax,[ecx+0x48]; ret */
int __fastcall FUN_00698cf0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x48);
}

/* 0x008fe7d0  mov eax,[ecx+0x14]; ret */
int __fastcall FUN_008fe7d0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x14);
}

/* 0x0058b930  mov eax,[ecx+0x190]; ret */
int __fastcall FUN_0058b930(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x190);
}

/* 0x00717070  mov al,[ecx+0x20]; ret */
unsigned char __fastcall FUN_00717070(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0x20);
}

/* 0x007481d0  fld dword ptr [ecx+0x3c]; ret */
float __fastcall FUN_007481d0(void *self, int unused)
{
    (void)unused;
    return *(float *)((char *)self + 0x3c);
}

/* 0x00831d80  fld dword ptr [ecx+0x84]; ret */
float __fastcall FUN_00831d80(void *self, int unused)
{
    (void)unused;
    return *(float *)((char *)self + 0x84);
}

/* 0x0043fff0  mov byte ptr [ecx+9],1; ret */
void __fastcall FUN_0043fff0(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 9) = 1;
}

/* 0x00722dc0  mov byte ptr [ecx+4],0; ret */
void __fastcall FUN_00722dc0(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 4) = 0;
}

/* 0x0083dc37  mov eax,ecx; ret 4  (assignment operator returning *this) */
void *__fastcall FUN_0083dc37(void *self, int unused, void *other)
{
    (void)unused;
    (void)other;
    return self;
}

/* 0x00570430  mov eax,2; ret */
int FUN_00570430(void)
{
    return 2;
}

/* 0x008483d2  mov eax,1; ret */
int FUN_008483d2(void)
{
    return 1;
}

/* 0x0060a980  xor al,al; ret 0x10  (four stack arguments, returns false) */
unsigned char __fastcall FUN_0060a980(void *self, int unused,
                                      int a, int b, int c, int d)
{
    (void)self; (void)unused; (void)a; (void)b; (void)c; (void)d;
    return 0;
}

/* 0x006f58c0  xor al,al; ret 0xc  (three stack arguments, returns false) */
unsigned char __fastcall FUN_006f58c0(void *self, int unused,
                                      int a, int b, int c)
{
    (void)self; (void)unused; (void)a; (void)b; (void)c;
    return 0;
}

/* 0x0082c570  xor eax,eax; cmp [ecx+8],eax; setne al; ret */
int __fastcall FUN_0082c570(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 8) != 0;
}

/* 0x004012e0 / 0x00722ce0
 * mov eax,[ecx]; mov edx,[eax+0xc]; jmp edx
 * virtual tail dispatch through vtable slot 3. */
void __fastcall FUN_004012e0(void *self, int unused)
{
    (void)unused;
    (*(void (__fastcall **)(void *))((char *)*(void **)self + 0xc))(self);
}

void __fastcall FUN_00722ce0(void *self, int unused)
{
    (void)unused;
    (*(void (__fastcall **)(void *))((char *)*(void **)self + 0xc))(self);
}

/* 0x006f3bc0  push ecx; call [__imp_EnterCriticalSection]; ret
 * 0x00839790  same slot.
 * The receiver (ecx) is forwarded as the routine's only stack argument; the
 * callee is __stdcall, so the wrapper needs no stack cleanup of its own. */
extern void (__stdcall *EnterCriticalSection_iat)(void *);

void __fastcall FUN_006f3bc0(void *self, int unused)
{
    (void)unused;
    EnterCriticalSection_iat(self);
}

void __fastcall FUN_00839790(void *self, int unused)
{
    (void)unused;
    EnterCriticalSection_iat(self);
}

/* 0x0070d9f0  push ecx; call [__imp_InterlockedDecrement]; ret */
extern long (__stdcall *InterlockedDecrement_iat)(long *);

void __fastcall FUN_0070d9f0(long *self, int unused)
{
    (void)unused;
    InterlockedDecrement_iat(self);
}

/* Constant data pointers: return the address of a fixed object. */
extern char data_9e7bd4;
extern char data_9dba08;
extern char data_9e7c94;
extern char data_9e7d04;
extern char data_9e7d70;
extern char data_9e7ddc;
extern char data_9e7bfc;
extern char data_9e7c48;
extern char data_9e7cb8;
extern char data_9e7d28;
extern char data_9e7db8;
extern char data_a3e64c;

void *FUN_00584e00(void) { return &data_9e7bd4; }   /* 0x00584e00 */
void *FUN_00584fb0(void) { return &data_9dba08; }   /* 0x00584fb0 */
void *FUN_00585160(void) { return &data_9e7c94; }   /* 0x00585160 */
void *FUN_00585310(void) { return &data_9e7d04; }   /* 0x00585310 */
void *FUN_005854c0(void) { return &data_9e7d70; }   /* 0x005854c0 */
void *FUN_00585690(void) { return &data_9e7ddc; }   /* 0x00585690 */
void *FUN_005b67a0(void) { return &data_9e7bd4; }   /* 0x005b67a0 */
void *FUN_005bbfc0(void) { return &data_9e7bfc; }   /* 0x005bbfc0 */
void *FUN_005bd520(void) { return &data_9e7c48; }   /* 0x005bd520 */
void *FUN_005bf530(void) { return &data_9e7cb8; }   /* 0x005bf530 */
void *FUN_005c0310(void) { return &data_9e7d28; }   /* 0x005c0310 */
void *FUN_005c0fe0(void) { return &data_9e7db8; }   /* 0x005c0fe0 */
void *FUN_0089a250(void) { return &data_a3e64c; }   /* 0x0089a250 */
void *FUN_0089cf60(void) { return &data_a3e64c; }   /* 0x0089cf60 */

/* 0x006f3d40 / 0x0083e850  jmp dword ptr [__imp_malloc]
 * A plain `return malloc(n);` tail call.  MSVC emits `jmp [IAT]` for the CRT
 * import, but its own prototype carries a /GS-invisible frame and the harness
 * cannot bind the __imp_ symbol through the CRT prototype, so the two import
 * thunks are written as naked jumps exactly like bank_0078_import_thunks.c
 * (kind: import_thunk), which is the established shape for this family. */
extern void (*malloc_iat)(void);

__declspec(naked) void FUN_006f3d40(void)
{
    __asm { jmp dword ptr [malloc_iat] }
}

__declspec(naked) void FUN_0083e850(void)
{
    __asm { jmp dword ptr [malloc_iat] }
}
