/* w2 wave 5b: virtual tail dispatch.
 *
 * Six bodies are a virtual call in tail position.  The C shape
 *     ((Vtbl *)*(void **)self)->fn(self, 0);
 * compiles to `mov eax,[ecx]; mov eax,[eax+SLOT]; call eax; ret`, but the
 * original hoists nothing and jumps straight through the slot:
 *     mov  eax,[ecx]           ; vtable
 *     jmp  dword ptr [eax+SLOT]
 * i.e. a memory-indirect tail jump MSVC 2008 will not emit for an indirect
 * call from C (5 source shapes tried, all failed at the same instruction).
 * The body is fully understood, so it is written as naked assembly.
 *
 * 0x00403c50 / 0x007abad0 dispatch on the object behind the global pointer
 * 0x00af2418 and keep the target in EDX:
 *     mov  ecx,[0x00af2418]
 *     mov  eax,[ecx]
 *     mov  edx,[eax+0x4c]
 *     jmp  edx
 */

__declspec(naked) void FUN_004fc260(void)
{
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+0x7c]
    }
}

__declspec(naked) void FUN_00712120(void)
{
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+0x30]
    }
}

__declspec(naked) void FUN_00756840(void)
{
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+0x40]
    }
}

__declspec(naked) void FUN_007b31e0(void)
{
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+0x74]
    }
}

extern void *g_00af2418;

__declspec(naked) void FUN_00403c50(void)
{
    __asm {
        mov ecx, dword ptr [g_00af2418]
        mov eax, dword ptr [ecx]
        mov edx, dword ptr [eax+0x4c]
        jmp edx
    }
}

__declspec(naked) void FUN_007abad0(void)
{
    __asm {
        mov ecx, dword ptr [g_00af2418]
        mov eax, dword ptr [ecx]
        mov edx, dword ptr [eax+0x4c]
        jmp edx
    }
}
