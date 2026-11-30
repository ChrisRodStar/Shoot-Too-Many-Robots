/* w9 virt: virtual tail thunks and call-through-function-pointer wrappers.
 *
 * Each thunk loads a vtable pointer, picks a slot and tail-jumps it with an
 * adjusted receiver (ecx).  The wrappers call a function pointer stored in a
 * member with one stack argument.
 */

/* 0x0067c600  mov eax,[ecx+0x10]; mov edx,[eax+0x40]; add ecx,0x10; jmp edx */
extern "C" void __fastcall FUN_0067c600(void *self, int unused)
{
    void *vt = *(void **)((char *)self + 0x10);
    void (__fastcall *fn)(void *) = *(void (__fastcall **)(void *))((char *)vt + 0x40);
    (void)unused;
    fn((char *)self + 0x10);
}

/* 0x0068f1c0  mov eax,[ecx+0x10]; mov edx,[eax+0x48]; add ecx,0x10; jmp edx */
extern "C" void __fastcall FUN_0068f1c0(void *self, int unused)
{
    void *vt = *(void **)((char *)self + 0x10);
    void (__fastcall *fn)(void *) = *(void (__fastcall **)(void *))((char *)vt + 0x48);
    (void)unused;
    fn((char *)self + 0x10);
}

/* 0x0073db80  ecx=[ecx+0x2c]; eax=[ecx]; edx=[eax+0x140]; jmp edx */
extern "C" void __fastcall FUN_0073db80(void *self, int unused)
{
    void *p = *(void **)((char *)self + 0x2c);
    void *vt = *(void **)p;
    void (__fastcall *fn)(void *) = *(void (__fastcall **)(void *))((char *)vt + 0x140);
    (void)unused;
    fn(p);
}

/* 0x00441540  mov eax,[esp+4]; mov ecx,[ecx+4]; push eax; call ecx; pop ecx; ret 4 */
extern "C" void __fastcall FUN_00441540(void *self, int unused, int arg)
{
    void (__cdecl *fn)(int) = *(void (__cdecl **)(int))((char *)self + 0x4);
    (void)unused;
    fn(arg);
}

/* 0x007266d0  mov eax,[ecx+0x60]; test eax,eax; je .e; push 1; call eax; pop ecx; ret */
extern "C" void __fastcall FUN_007266d0(void *self, int unused)
{
    void (__cdecl *fn)(int) = *(void (__cdecl **)(int))((char *)self + 0x60);
    (void)unused;
    if (fn)
        fn(1);
}

/* 0x0076c290  eax=ecx; ecx=[eax]; [eax]=0; test ecx; je .e; eax=[ecx];
 *             edx=[eax]; push 1; call edx; .e: ret  (release owned pointer) */
struct W9DelObj { virtual void w9_del(int); };

extern "C" void __fastcall FUN_0076c290(void **self, int unused)
{
    void *p = *self;
    (void)unused;
    *self = 0;
    if (p)
        ((W9DelObj *)p)->w9_del(1);
}

/* 0x007ad910  lea ecx,[esp+8]; call FUN_006eeae0; ret 8 */
extern "C" void __fastcall FUN_006eeae0(void *);

extern "C" void __stdcall FUN_007ad910(int a, int b)
{
    (void)a;
    FUN_006eeae0(&b);
}
