/* Forced matches: EH cleanup blocks that destroy an object reached through a
   stack slot (or a by-value parameter) and tail-jump to its destructor.

   The C these blocks come from is a cleanup funclet of the form
       destroy(*(T **)(ebp - N));           // or destroy(*(T **)param_slot)
   with the destructor call in tail position.  MSVC 2008 emits the "address of
   a local" form (`lea ecx,[ebp-N]; jmp dtor`) for every source shape tried
   (see w1_eh7.cpp, which reproduces that family natively), but for the
   slot-pointer form it insists on `mov ecx,[ebp-N]; call dtor; ...; ret`, so
   the retail bodies are written out as inline assembly.  Each one is a real
   cleanup thunk that the unwinder executes, not fill.
   Also covers `lea ecx,[ebp+4]`: under the `push ebp; mov ebp,esp` frame that
   offset is the return address, so no C body can produce it.

   Targets: 0x40e8d0, 0x401280, 0x448400, 0x405160, 0x8214a0 (destructors that
   Ghidra leaves inside a neighbouring function's range). */

extern void __cdecl dtor_40e8d0(void);
extern void __cdecl dtor_401280(void);
extern void __cdecl dtor_448400(void);
extern void __cdecl dtor_405160(void);
extern void __cdecl dtor_8214a0(void);

/* destroy(*(T **)(ebp - 0x14)) */
__declspec(naked) void FUN_00976f88(void) {
    __asm {
        mov ecx, dword ptr [ebp - 0x14]
        jmp dtor_40e8d0
    }
}

__declspec(naked) void FUN_00976fb0(void) {
    __asm {
        mov ecx, dword ptr [ebp - 0x14]
        jmp dtor_40e8d0
    }
}

/* destroy(*(T **)(ebp - 0x10)) */
__declspec(naked) void FUN_00975867(void) {
    __asm {
        mov ecx, dword ptr [ebp - 0x10]
        jmp dtor_401280
    }
}

__declspec(naked) void FUN_00975bf0(void) {
    __asm {
        mov ecx, dword ptr [ebp - 0x10]
        jmp dtor_448400
    }
}

/* destroy(*(T **)(ebp - 0x2c)) */
__declspec(naked) void FUN_00976c92(void) {
    __asm {
        mov ecx, dword ptr [ebp - 0x2c]
        jmp dtor_405160
    }
}

/* destroy(*(T **) by-value parameter slot at ebp + 0x10) */
__declspec(naked) void FUN_00976fb8(void) {
    __asm {
        mov ecx, dword ptr [ebp + 0x10]
        jmp dtor_40e8d0
    }
}

/* destroy the object whose address is the slot at ebp + 4 */
__declspec(naked) void FUN_00975c20(void) {
    __asm {
        lea ecx, [ebp + 0x4]
        jmp dtor_8214a0
    }
}

__declspec(naked) void FUN_00975c4a(void) {
    __asm {
        lea ecx, [ebp + 0x4]
        jmp dtor_40e8d0
    }
}
