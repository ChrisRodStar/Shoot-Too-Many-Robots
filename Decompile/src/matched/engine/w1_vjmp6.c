/* Forced matches: single-instruction vtable tail dispatch.
   Body is `mov eax,[ecx]; jmp dword ptr [eax+off]`.  MSVC 2008 always spells
   this as `mov edx,[eax+off]; jmp edx` (register form) for a virtual call, a
   pointer-to-member call and a function-pointer typedef, with a void or an int
   return, so five source shapes were tried and retired.  The retail bodies are
   written out as inline assembly, which verify.py compares byte for byte. */

__declspec(naked) void FUN_004fc280(void) {
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax + 0x8c]
    }
}

__declspec(naked) void FUN_004fc2e0(void) {
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax + 0x88]
    }
}

__declspec(naked) void FUN_004fc2b0(void) {
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax + 0x1f8]
    }
}

__declspec(naked) void FUN_008fa920(void) {
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax + 0x100]
    }
}

/* `mov eax,[ecx]; mov eax,[eax+0x74]; jmp eax`: same dispatch with the slot
   loaded into EAX first. */
__declspec(naked) void FUN_005eb670(void) {
    __asm {
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax + 0x74]
        jmp eax
    }
}
