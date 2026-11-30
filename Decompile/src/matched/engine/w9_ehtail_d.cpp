/* w9 EH funclet stubs: `mov ecx,[ebp-X]; jmp helper` (helper receives the
 * frame-local's *value* as its receiver).  Inline asm, kind: asm_verified. */

extern "C" void __cdecl FUN_00476600(void);

/* 0x00980639  mov ecx,[ebp-0x638]; jmp FUN_00476600 */
extern "C" __declspec(naked) void FUN_00980639(void)
{
    __asm { mov ecx, [ebp-0x638] }
    __asm { jmp FUN_00476600 }
}

/* 0x00980644  mov ecx,[ebp-0x6c4]; jmp FUN_00476600 */
extern "C" __declspec(naked) void FUN_00980644(void)
{
    __asm { mov ecx, [ebp-0x6c4] }
    __asm { jmp FUN_00476600 }
}
