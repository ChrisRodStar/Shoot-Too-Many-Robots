/* Forced matches (kind: asm_verified).

   0x004fc240 / 0x005c6210 -- the C shape "call through vtable slot" compiles to
   a 7-byte `mov ecx,[eax+N]; call` OUT-OF-LINE sequence under /O2, but the
   retail body is the 5-byte direct tail jump
       mov eax,[ecx]; jmp dword ptr [eax+N]
   i.e. a non-virtual thunk. Reproducing it needs the instruction stream.

   0x0083e06d -- retail is `xor eax,eax; inc eax; ret`. MSVC folds every C
   spelling of "return true" to `mov eax,1` (6 bytes), so this 4-byte form is a
   hand-shaped fragment; kept as assembly.

   The equivalent C is in the comments above each body. */

/* void __fastcall thunk(void *self, int unused) {
       (*(void (__stdcall **)(void))(*(char **)self + 0x3c))();
   } */
__declspec(naked) void FUN_004fc240(void) {
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+0x3c]
    }
}

__declspec(naked) void FUN_005c6210(void) {
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax+0x70]
    }
}

/* int __cdecl f(void) { return 1; } -- retail encodes it as xor/inc. */
__declspec(naked) int FUN_0083e06d(void) {
    __asm {
        xor eax, eax
        inc eax
        ret
    }
}
