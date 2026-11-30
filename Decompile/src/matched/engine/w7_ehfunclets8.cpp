/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_004c59b0(void);
extern "C" void __cdecl FUN_004c6520(void);
extern "C" void __cdecl FUN_004eae10(void);
extern "C" void __cdecl FUN_004ec2e0(void);
extern "C" void __cdecl FUN_004ec630(void);
extern "C" void __cdecl FUN_007229c0(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x0098afc5  lea ecx, [ebp-0x1b0]; jmp FUN_004eae10 */
extern "C" __declspec(naked) void FUN_0098afc5(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_004eae10 }
}

/* 0x0098afd0  lea ecx, [ebp-0x250]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098afd0(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098afdb  lea ecx, [ebp-0x228]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098afdb(void)
{
    __asm { lea ecx, [ebp-0x228] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098afe6  lea ecx, [ebp-0x210]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098afe6(void)
{
    __asm { lea ecx, [ebp-0x210] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098aff1  lea ecx, [ebp-0x304]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098aff1(void)
{
    __asm { lea ecx, [ebp-0x304] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098affc  lea ecx, [ebp-0x2f4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098affc(void)
{
    __asm { lea ecx, [ebp-0x2f4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b103  mov ecx, [ebp-0x10]; add ecx, 0x8; jmp FUN_004c6520 */
extern "C" __declspec(naked) void FUN_0098b103(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x8 }
    __asm { jmp FUN_004c6520 }
}

/* 0x0098b1df  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b1df(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b1ea  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b1ea(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b1f5  lea ecx, [ebp-0x140]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b1f5(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b208  lea ecx, [ebp-0xe0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b208(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b213  lea ecx, [ebp-0x120]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b213(void)
{
    __asm { lea ecx, [ebp-0x120] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b226  lea ecx, [ebp-0x150]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b226(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b239  lea ecx, [ebp-0x160]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b239(void)
{
    __asm { lea ecx, [ebp-0x160] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b24c  lea ecx, [ebp-0x174]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b24c(void)
{
    __asm { lea ecx, [ebp-0x174] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b25f  lea ecx, [ebp-0x110]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b25f(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b26a  lea ecx, [ebp-0x150]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b26a(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b275  lea ecx, [ebp-0xf8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b275(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b280  lea ecx, [ebp-0x160]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b280(void)
{
    __asm { lea ecx, [ebp-0x160] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b293  lea ecx, [ebp-0xf8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b293(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b29e  lea ecx, [ebp-0x130]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b29e(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b2a9  lea ecx, [ebp-0x110]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b2a9(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b2b4  lea ecx, [ebp-0x90]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b2b4(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b2c7  lea ecx, [ebp-0xf8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b2c7(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b2d2  lea ecx, [ebp-0x140]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b2d2(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b2dd  lea ecx, [ebp-0x110]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b2dd(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b2f8  lea ecx, [ebp-0xf8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b2f8(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b303  lea ecx, [ebp-0xc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b303(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b30e  lea ecx, [ebp-0x110]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b30e(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b319  lea ecx, [ebp-0xb8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b319(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b324  lea ecx, [ebp-0xa8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b324(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b35d  lea ecx, [ebp-0x110]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b35d(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b368  lea ecx, [ebp-0xf8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b368(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b373  lea ecx, [ebp-0x160]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b373(void)
{
    __asm { lea ecx, [ebp-0x160] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b37e  lea ecx, [ebp-0x150]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b37e(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b3b7  lea ecx, [ebp-0x1b4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b3b7(void)
{
    __asm { lea ecx, [ebp-0x1b4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b3c2  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b3c2(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b3cd  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b3cd(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b3d8  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b3d8(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b3e3  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b3e3(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b3ee  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b3ee(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b3f9  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b3f9(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b404  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b404(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b40f  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b40f(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b41a  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b41a(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b425  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b425(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b430  lea ecx, [ebp-0x1d4]; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_0098b430(void)
{
    __asm { lea ecx, [ebp-0x1d4] }
    __asm { jmp FUN_007229c0 }
}

/* 0x0098b43b  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b43b(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b446  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b446(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b451  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b451(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b45c  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b45c(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b467  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b467(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b472  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b472(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b47d  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b47d(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b488  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b488(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b493  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b493(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b49e  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b49e(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b4a9  lea ecx, [ebp-0x1d4]; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_0098b4a9(void)
{
    __asm { lea ecx, [ebp-0x1d4] }
    __asm { jmp FUN_007229c0 }
}

/* 0x0098b4b4  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b4b4(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b4bf  lea ecx, [ebp-0x1d4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b4bf(void)
{
    __asm { lea ecx, [ebp-0x1d4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b4ca  lea ecx, [ebp-0x1d4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b4ca(void)
{
    __asm { lea ecx, [ebp-0x1d4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b4d5  lea ecx, [ebp-0x1e0]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0098b4d5(void)
{
    __asm { lea ecx, [ebp-0x1e0] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0098b4e0  lea ecx, [ebp-0x184]; jmp FUN_004c59b0 */
extern "C" __declspec(naked) void FUN_0098b4e0(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_004c59b0 }
}

/* 0x0098b4eb  lea ecx, [ebp-0x1d4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b4eb(void)
{
    __asm { lea ecx, [ebp-0x1d4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b4f6  lea ecx, [ebp-0x1d4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b4f6(void)
{
    __asm { lea ecx, [ebp-0x1d4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b501  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b501(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b51c  lea ecx, [ebp-0x19c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b51c(void)
{
    __asm { lea ecx, [ebp-0x19c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b598  mov ecx, [ebp-0x10]; add ecx, 0x1c; jmp FUN_004ec2e0 */
extern "C" __declspec(naked) void FUN_0098b598(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_004ec2e0 }
}

/* 0x0098b5a3  mov ecx, [ebp-0x10]; add ecx, 0x60; jmp FUN_004ec630 */
extern "C" __declspec(naked) void FUN_0098b5a3(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x60 }
    __asm { jmp FUN_004ec630 }
}

/* 0x0098b608  mov ecx, [ebp-0x10]; add ecx, 0x1c; jmp FUN_004ec2e0 */
extern "C" __declspec(naked) void FUN_0098b608(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_004ec2e0 }
}

/* 0x0098b638  mov ecx, [ebp-0x10]; add ecx, 0x1c; jmp FUN_004ec2e0 */
extern "C" __declspec(naked) void FUN_0098b638(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_004ec2e0 }
}

/* 0x0098b643  mov ecx, [ebp-0x10]; add ecx, 0x60; jmp FUN_004ec630 */
extern "C" __declspec(naked) void FUN_0098b643(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x60 }
    __asm { jmp FUN_004ec630 }
}

/* 0x0098b6a0  lea ecx, [ebp-0xe4]; jmp FUN_004c59b0 */
extern "C" __declspec(naked) void FUN_0098b6a0(void)
{
    __asm { lea ecx, [ebp-0xe4] }
    __asm { jmp FUN_004c59b0 }
}

/* 0x0098b770  lea ecx, [ebp-0xe4]; jmp FUN_004c59b0 */
extern "C" __declspec(naked) void FUN_0098b770(void)
{
    __asm { lea ecx, [ebp-0xe4] }
    __asm { jmp FUN_004c59b0 }
}

/* 0x0098b7ca  lea ecx, [ebp-0xa4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b7ca(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b86e  lea ecx, [ebp-0x2e0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b86e(void)
{
    __asm { lea ecx, [ebp-0x2e0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b879  lea ecx, [ebp-0x2f0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b879(void)
{
    __asm { lea ecx, [ebp-0x2f0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b884  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b884(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b88f  lea ecx, [ebp-0x320]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b88f(void)
{
    __asm { lea ecx, [ebp-0x320] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b89a  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b89a(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b8a5  lea ecx, [ebp-0x320]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b8a5(void)
{
    __asm { lea ecx, [ebp-0x320] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b8b0  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b8b0(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b8bb  lea ecx, [ebp-0x320]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b8bb(void)
{
    __asm { lea ecx, [ebp-0x320] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b8c6  lea ecx, [ebp-0x2d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b8c6(void)
{
    __asm { lea ecx, [ebp-0x2d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b8d1  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b8d1(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b8dc  lea ecx, [ebp-0x2f0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b8dc(void)
{
    __asm { lea ecx, [ebp-0x2f0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b8e7  lea ecx, [ebp-0x320]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b8e7(void)
{
    __asm { lea ecx, [ebp-0x320] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b8f2  lea ecx, [ebp-0x2d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b8f2(void)
{
    __asm { lea ecx, [ebp-0x2d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b8fd  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b8fd(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b908  lea ecx, [ebp-0x2f0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b908(void)
{
    __asm { lea ecx, [ebp-0x2f0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b913  lea ecx, [ebp-0x320]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b913(void)
{
    __asm { lea ecx, [ebp-0x320] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b91e  lea ecx, [ebp-0x2d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b91e(void)
{
    __asm { lea ecx, [ebp-0x2d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b929  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b929(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b934  lea ecx, [ebp-0x2f0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b934(void)
{
    __asm { lea ecx, [ebp-0x2f0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b93f  lea ecx, [ebp-0x320]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b93f(void)
{
    __asm { lea ecx, [ebp-0x320] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b94a  lea ecx, [ebp-0x178]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b94a(void)
{
    __asm { lea ecx, [ebp-0x178] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b955  lea ecx, [ebp-0x320]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098b955(void)
{
    __asm { lea ecx, [ebp-0x320] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b968  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b968(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}
