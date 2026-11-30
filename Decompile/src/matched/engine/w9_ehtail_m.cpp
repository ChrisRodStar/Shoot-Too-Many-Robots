/* w9 EH funclet stubs: `mov ecx,[ebp-X]; jmp helper` (helper receives the
 * frame-local's value as its receiver).  Inline asm, kind: asm_verified. */

extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_005eb5a0(void);

/* 0x0098d00b  mov ecx,[ebp-0x3cc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098d00b(void)
{
    __asm { mov ecx, [ebp-0x3cc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098d016  mov ecx,[ebp-0x3a4]; jmp FUN_005eb5a0 (GThread::OnExit) */
extern "C" __declspec(naked) void FUN_0098d016(void)
{
    __asm { mov ecx, [ebp-0x3a4] }
    __asm { jmp FUN_005eb5a0 }
}

/* 0x0098d420  mov ecx,[ebp-0x8c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098d420(void)
{
    __asm { mov ecx, [ebp-0x8c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098d42b  mov ecx,[ebp-0x90]; jmp FUN_005eb5a0 (GThread::OnExit) */
extern "C" __declspec(naked) void FUN_0098d42b(void)
{
    __asm { mov ecx, [ebp-0x90] }
    __asm { jmp FUN_005eb5a0 }
}
