/* w9 EH funclet stub: `mov ecx,[ebp-X]; jmp helper` (value receiver). */

extern "C" void __cdecl FUN_00752ab0(void);

/* 0x0099abad  mov ecx,[ebp-0x94]; jmp FUN_00752ab0 */
extern "C" __declspec(naked) void FUN_0099abad(void)
{
    __asm { mov ecx, [ebp-0x94] }
    __asm { jmp FUN_00752ab0 }
}
