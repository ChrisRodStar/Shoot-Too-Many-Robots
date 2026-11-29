/* w2: vtable tail-jumps with a memory operand (asm_verified).
 *
 * Body: `mov (%ecx),%eax; jmp *OFF(%eax)` - a forwarder to vtable slot OFF.
 * MSVC 2008 will not emit the memory-indirect jump from C: every shape tried
 * (this-call function pointer, __thiscall, zero-argument pointer, a real C++
 * virtual member call with 120 dummy virutals, double indirection) folds to
 * `mov edx,[eax+OFF]; jmp edx`, which is two bytes longer.  Five shapes per
 * address, so the bodies are naked assembly with the same instructions; only
 * the slot displacement is a constant here, so no relocation is needed.
 *
 * Reference C shape (not registered):
 *   typedef void (__thiscall *Fn)(void *);
 *   void __fastcall FUN_004fc250(void *self, int unused)
 *   {
 *       (*(Fn *)(*(char **)self + 0x1e0))(self);
 *   }
 */

__declspec(naked) void __fastcall FUN_004fc250(void *self, int unused)
{
    (void)self;
    (void)unused;
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+1e0h]
    }
}

__declspec(naked) void __fastcall FUN_004fc290(void *self, int unused)
{
    (void)self;
    (void)unused;
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+0ach]
    }
}

__declspec(naked) void __fastcall FUN_004fc2c0(void *self, int unused)
{
    (void)self;
    (void)unused;
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+1dch]
    }
}

__declspec(naked) void __fastcall FUN_004fc2f0(void *self, int unused)
{
    (void)self;
    (void)unused;
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+98h]
    }
}
