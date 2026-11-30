/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_0044c130(void);
extern "C" void __cdecl FUN_0044c2d0(void);
extern "C" void __cdecl FUN_0047a880(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_004821e0(void);
extern "C" void __cdecl FUN_004ec2e0(void);
extern "C" void __cdecl FUN_00569b20(void);
extern "C" void __cdecl FUN_005a7e80(void);
extern "C" void __cdecl FUN_005b4620(void);
extern "C" void __cdecl FUN_007229c0(void);
extern "C" void __cdecl FUN_00722cc0(void);
extern "C" void __cdecl FUN_00724f60(void);
extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_008356e0(void);
extern "C" void __cdecl FUN_00835e00(void);
extern "C" void __cdecl FUN_00836a40(void);

/* 0x0099c052  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099c052(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c05d  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099c05d(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c068  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099c068(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c073  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099c073(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c096  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099c096(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c0a9  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099c0a9(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c0b4  lea ecx, [ebp-0x84]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099c0b4(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_00404770 }
}

/* 0x0099c126  mov ecx, [ebp-0x64]; add ecx, 0x28; jmp FUN_0047a880 */
extern "C" __declspec(naked) void FUN_0099c126(void)
{
    __asm { mov ecx, [ebp-0x64] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_0047a880 }
}

/* 0x0099c131  mov ecx, [ebp-0x64]; add ecx, 0x34; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099c131(void)
{
    __asm { mov ecx, [ebp-0x64] }
    __asm { add ecx, 0x34 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c13c  mov ecx, [ebp-0x64]; add ecx, 0x54; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099c13c(void)
{
    __asm { mov ecx, [ebp-0x64] }
    __asm { add ecx, 0x54 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099c147  mov ecx, [ebp-0x64]; add ecx, 0x78; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099c147(void)
{
    __asm { mov ecx, [ebp-0x64] }
    __asm { add ecx, 0x78 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099c1d3  lea ecx, [ebp-0x88]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099c1d3(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_00404770 }
}

/* 0x0099c656  lea ecx, [ebp-0x90]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_0099c656(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_00569b20 }
}

/* 0x0099c7a1  mov ecx, [ebp-0x10]; add ecx, 0x68; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099c7a1(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x68 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c838  mov ecx, [ebp-0x10]; add ecx, 0x40; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_0099c838(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0099c866  mov ecx, [ebp-0x10]; add ecx, 0x40; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_0099c866(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0099c960  mov ecx, [ebp-0x10]; add ecx, 0x4c; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_0099c960(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0099c9a2  mov ecx, [ebp-0x10]; add ecx, 0x4c; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_0099c9a2(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0099c9ec  mov ecx, [ebp-0x10]; add ecx, 0x28; jmp FUN_005a7e80 */
extern "C" __declspec(naked) void FUN_0099c9ec(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_005a7e80 }
}

/* 0x0099ca1a  mov ecx, [ebp-0x10]; add ecx, 0x28; jmp FUN_005a7e80 */
extern "C" __declspec(naked) void FUN_0099ca1a(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_005a7e80 }
}

/* 0x0099cb38  lea ecx, [ebp-0xf8]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099cb38(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099cd48  mov ecx, [ebp-0x10]; add ecx, 0x28; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099cd48(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099cd53  mov ecx, [ebp-0x10]; add ecx, 0x40; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099cd53(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099cd5e  mov ecx, [ebp-0x10]; add ecx, 0x5c; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099cd5e(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x5c }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099cd69  mov ecx, [ebp-0x10]; add ecx, 0x78; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099cd69(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x78 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099cdc1  mov ecx, [ebp-0x10]; add ecx, 0x28; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099cdc1(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099cdcc  mov ecx, [ebp-0x10]; add ecx, 0x40; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099cdcc(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099cdd7  mov ecx, [ebp-0x10]; add ecx, 0x5c; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099cdd7(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x5c }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099cde2  mov ecx, [ebp-0x10]; add ecx, 0x78; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099cde2(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x78 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d023  mov ecx, [ebp-0x10]; add ecx, 0x40; jmp FUN_00722cc0 */
extern "C" __declspec(naked) void FUN_0099d023(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_00722cc0 }
}

/* 0x0099d02e  mov ecx, [ebp-0x10]; add ecx, 0x60; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099d02e(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x60 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099d094  mov ecx, [ebp-0x10]; add ecx, 0x40; jmp FUN_00722cc0 */
extern "C" __declspec(naked) void FUN_0099d094(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_00722cc0 }
}

/* 0x0099d09f  mov ecx, [ebp-0x10]; add ecx, 0x60; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099d09f(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x60 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099d178  mov ecx, [ebp-0x10]; add ecx, 0x40; jmp FUN_00722cc0 */
extern "C" __declspec(naked) void FUN_0099d178(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_00722cc0 }
}

/* 0x0099d183  mov ecx, [ebp-0x10]; add ecx, 0x60; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099d183(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x60 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099d18e  mov ecx, [ebp-0x10]; add ecx, 0x6c; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099d18e(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x6c }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099d1bc  mov ecx, [ebp-0x10]; add ecx, 0x40; jmp FUN_00722cc0 */
extern "C" __declspec(naked) void FUN_0099d1bc(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_00722cc0 }
}

/* 0x0099d1c7  mov ecx, [ebp-0x10]; add ecx, 0x60; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099d1c7(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x60 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099d465  lea ecx, [ebp-0xc8]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099d465(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_00404770 }
}

/* 0x0099d4a0  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d4a0(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d4ab  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d4ab(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d4b6  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d4b6(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d4c9  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d4c9(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d4d4  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d4d4(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d4e7  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d4e7(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d4f2  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d4f2(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d5e8  mov ecx, [ebp-0x10]; add ecx, 0x40; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099d5e8(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099d5f3  mov ecx, [ebp-0x10]; add ecx, 0x4c; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099d5f3(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4c }
    __asm { jmp FUN_00404770 }
}

/* 0x0099d5fe  mov ecx, [ebp-0x10]; add ecx, 0x58; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099d5fe(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x58 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099d609  mov ecx, [ebp-0x10]; add ecx, 0x64; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099d609(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x64 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099d614  mov ecx, [ebp-0x10]; add ecx, 0x70; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099d614(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x70 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099d61f  mov ecx, [ebp-0x10]; add ecx, 0x7c; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099d61f(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x7c }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099d7e8  mov ecx, [ebp-0x10]; add ecx, 0x38; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d7e8(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x38 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d87e  mov ecx, [ebp-0x10]; add ecx, 0x38; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d87e(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x38 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d889  mov ecx, [ebp-0x10]; add ecx, 0x50; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d889(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x50 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099d908  mov ecx, [ebp-0x10]; add ecx, 0x2c; jmp FUN_004821e0 */
extern "C" __declspec(naked) void FUN_0099d908(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x2c }
    __asm { jmp FUN_004821e0 }
}

/* 0x0099da03  mov ecx, [ebp-0x10]; add ecx, 0x18; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099da03(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x18 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099da0e  mov ecx, [ebp-0x10]; add ecx, 0x24; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099da0e(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x24 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099da3c  mov ecx, [ebp-0x10]; add ecx, 0x18; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099da3c(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x18 }
    __asm { jmp FUN_00404770 }
}

/* 0x0099da47  mov ecx, [ebp-0x10]; add ecx, 0x24; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099da47(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x24 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099da6d  lea ecx, [ebp-0xe0]; jmp FUN_00835e00 */
extern "C" __declspec(naked) void FUN_0099da6d(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_00835e00 }
}

/* 0x0099da78  lea ecx, [ebp-0x188]; jmp FUN_00836a40 */
extern "C" __declspec(naked) void FUN_0099da78(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_00836a40 }
}

/* 0x0099dad7  lea ecx, [ebp-0x198]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099dad7(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099daea  lea ecx, [ebp-0x150]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_0099daea(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0099daf5  lea ecx, [ebp-0x150]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099daf5(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099db00  lea ecx, [ebp-0xb4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099db00(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099db13  lea ecx, [ebp-0x130]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_0099db13(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0099db1e  lea ecx, [ebp-0x130]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099db1e(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099db29  lea ecx, [ebp-0xb4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099db29(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099db34  lea ecx, [ebp-0x140]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_0099db34(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0099db3f  lea ecx, [ebp-0x140]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099db3f(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099db4a  lea ecx, [ebp-0xb4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099db4a(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099db55  lea ecx, [ebp-0x100]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_0099db55(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0099db60  lea ecx, [ebp-0x100]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099db60(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099db6b  lea ecx, [ebp-0xb4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099db6b(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099db7e  lea ecx, [ebp-0x9c]; jmp FUN_00724f60 */
extern "C" __declspec(naked) void FUN_0099db7e(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_00724f60 }
}

/* 0x0099db89  lea ecx, [ebp-0x110]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_0099db89(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0099db94  lea ecx, [ebp-0x110]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099db94(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099db9f  lea ecx, [ebp-0x1b0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099db9f(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099dbaa  lea ecx, [ebp-0xb4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099dbaa(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099dbb5  lea ecx, [ebp-0x160]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_0099dbb5(void)
{
    __asm { lea ecx, [ebp-0x160] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0099dbc0  lea ecx, [ebp-0x160]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099dbc0(void)
{
    __asm { lea ecx, [ebp-0x160] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099dbcb  lea ecx, [ebp-0x1b0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099dbcb(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099dbd6  lea ecx, [ebp-0x120]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_0099dbd6(void)
{
    __asm { lea ecx, [ebp-0x120] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0099dbe1  lea ecx, [ebp-0x120]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099dbe1(void)
{
    __asm { lea ecx, [ebp-0x120] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099dc67  lea ecx, [ebp-0xa0]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099dc67(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099dc9d  lea ecx, [ebp-0x8c]; jmp FUN_00724f60 */
extern "C" __declspec(naked) void FUN_0099dc9d(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_00724f60 }
}

/* 0x0099dd60  mov ecx, [ebp-0x10]; add ecx, 0x4; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099dd60(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099dd86  mov ecx, [ebp-0x10]; add ecx, 0x4; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099dd86(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099dd91  mov ecx, [ebp-0x10]; add ecx, 0x1c; jmp FUN_004ec2e0 */
extern "C" __declspec(naked) void FUN_0099dd91(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_004ec2e0 }
}

/* 0x0099dd9c  mov ecx, [ebp-0x10]; add ecx, 0x60; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099dd9c(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x60 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099dda7  mov ecx, [ebp-0x10]; add ecx, 0x6c; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099dda7(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x6c }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099ddfb  mov ecx, [ebp-0x10]; add ecx, 0x28; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_0099ddfb(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_007229c0 }
}

/* 0x0099de73  mov ecx, [ebp-0x10]; add ecx, 0x3c; jmp FUN_005b4620 */
extern "C" __declspec(naked) void FUN_0099de73(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x3c }
    __asm { jmp FUN_005b4620 }
}

/* 0x0099de7e  mov ecx, [ebp-0x10]; add ecx, 0x64; jmp FUN_005b4620 */
extern "C" __declspec(naked) void FUN_0099de7e(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x64 }
    __asm { jmp FUN_005b4620 }
}

/* 0x0099deac  mov ecx, [ebp-0x10]; add ecx, 0x14; jmp FUN_005b4620 */
extern "C" __declspec(naked) void FUN_0099deac(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x14 }
    __asm { jmp FUN_005b4620 }
}

/* 0x0099deb7  mov ecx, [ebp-0x10]; add ecx, 0x3c; jmp FUN_005b4620 */
extern "C" __declspec(naked) void FUN_0099deb7(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x3c }
    __asm { jmp FUN_005b4620 }
}

/* 0x0099dec2  mov ecx, [ebp-0x10]; add ecx, 0x64; jmp FUN_005b4620 */
extern "C" __declspec(naked) void FUN_0099dec2(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x64 }
    __asm { jmp FUN_005b4620 }
}
