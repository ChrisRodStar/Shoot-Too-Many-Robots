/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_00446b00(void);
extern "C" void __cdecl FUN_004470e0(void);
extern "C" void __cdecl FUN_00449650(void);
extern "C" void __cdecl FUN_00449680(void);
extern "C" void __cdecl FUN_004496f0(void);
extern "C" void __cdecl FUN_0044c130(void);
extern "C" void __cdecl FUN_00478ca0(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_0049e110(void);
extern "C" void __cdecl FUN_004b8390(void);
extern "C" void __cdecl FUN_0051eab0(void);
extern "C" void __cdecl FUN_0054a310(void);
extern "C" void __cdecl FUN_00569b20(void);
extern "C" void __cdecl FUN_007420b0(void);
extern "C" void __cdecl FUN_00745840(void);
extern "C" void __cdecl FUN_00756880(void);
extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_008356e0(void);

/* 0x00991e49  lea ecx, [ebp-0x258]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00991e49(void)
{
    __asm { lea ecx, [ebp-0x258] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00991e54  lea ecx, [ebp-0x1a0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00991e54(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00991e5f  lea ecx, [ebp-0x258]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00991e5f(void)
{
    __asm { lea ecx, [ebp-0x258] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00991e6a  lea ecx, [ebp-0x180]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00991e6a(void)
{
    __asm { lea ecx, [ebp-0x180] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00991e75  lea ecx, [ebp-0x190]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00991e75(void)
{
    __asm { lea ecx, [ebp-0x190] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00991e80  lea ecx, [ebp-0x1f0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00991e80(void)
{
    __asm { lea ecx, [ebp-0x1f0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00991e8b  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00991e8b(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00991e96  lea ecx, [ebp-0x158]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00991e96(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00991ea1  lea ecx, [ebp-0x1b8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00991ea1(void)
{
    __asm { lea ecx, [ebp-0x1b8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00991eac  lea ecx, [ebp-0xe0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00991eac(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00991eb7  lea ecx, [ebp-0x130]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00991eb7(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00991f7c  mov ecx, [ebp-0x10]; add ecx, 0x28; jmp FUN_0049e110 */
extern "C" __declspec(naked) void FUN_00991f7c(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_0049e110 }
}

/* 0x00992274  lea ecx, [ebp-0x94]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00992274(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x009922a0  lea ecx, [ebp-0x190]; jmp FUN_00756880 */
extern "C" __declspec(naked) void FUN_009922a0(void)
{
    __asm { lea ecx, [ebp-0x190] }
    __asm { jmp FUN_00756880 }
}

/* 0x009922d8  mov ecx, [ebp-0x38]; add ecx, 0xc; jmp FUN_0051eab0 */
extern "C" __declspec(naked) void FUN_009922d8(void)
{
    __asm { mov ecx, [ebp-0x38] }
    __asm { add ecx, 0xc }
    __asm { jmp FUN_0051eab0 }
}

/* 0x00992300  lea ecx, [ebp-0xb8]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00992300(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099230b  lea ecx, [ebp-0xb8]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099230b(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00992316  lea ecx, [ebp-0xd8]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00992316(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00992321  lea ecx, [ebp-0x94]; jmp FUN_00745840 */
extern "C" __declspec(naked) void FUN_00992321(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_00745840 }
}

/* 0x00992be4  lea ecx, [ebp-0xa4]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00992be4(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00993323  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00993323(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00993336  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00993336(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009934d5  mov ecx, [ebp-0x10]; add ecx, 0x38; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009934d5(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x38 }
    __asm { jmp FUN_008214a0 }
}

/* 0x009934e0  mov ecx, [ebp-0x10]; add ecx, 0x50; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009934e0(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x50 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00993530  mov ecx, [ebp-0x10]; add ecx, 0x38; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00993530(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x38 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099353b  mov ecx, [ebp-0x10]; add ecx, 0x50; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099353b(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x50 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00993593  mov ecx, [ebp-0x10]; add ecx, 0x70; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00993593(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x70 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00993693  mov ecx, [ebp-0x10]; add ecx, 0x70; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00993693(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x70 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00993eca  lea ecx, [ebp-0xc0]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_00993eca(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_00569b20 }
}

/* 0x0099511a  mov ecx, [ebp-0x10]; add ecx, 0x78; jmp FUN_0054a310 */
extern "C" __declspec(naked) void FUN_0099511a(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x78 }
    __asm { jmp FUN_0054a310 }
}

/* 0x00995220  lea ecx, [ebp-0x9c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00995220(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00995233  lea ecx, [ebp-0x8c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00995233(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00995246  lea ecx, [ebp-0x9c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00995246(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00995261  lea ecx, [ebp-0x8c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00995261(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009954d5  lea ecx, [ebp-0x98]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_009954d5(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008356e0 }
}

/* 0x009954e0  lea ecx, [ebp-0xf4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009954e0(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009954eb  lea ecx, [ebp-0xb8]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_009954eb(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008356e0 }
}

/* 0x009954f6  lea ecx, [ebp-0xf4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009954f6(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995509  lea ecx, [ebp-0xf4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995509(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995514  lea ecx, [ebp-0x88]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_00995514(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099551f  lea ecx, [ebp-0xf4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099551f(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995532  lea ecx, [ebp-0xf4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995532(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099553d  lea ecx, [ebp-0xc8]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0099553d(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_008356e0 }
}

/* 0x00995548  lea ecx, [ebp-0xf4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995548(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995553  lea ecx, [ebp-0xa8]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_00995553(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099555e  lea ecx, [ebp-0xf4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099555e(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995597  lea ecx, [ebp-0xf4]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_00995597(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_0044c130 }
}

/* 0x009955a2  lea ecx, [ebp-0xf4]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_009955a2(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008356e0 }
}

/* 0x009955c5  lea ecx, [ebp-0xf4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009955c5(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009955fe  mov ecx, [ebp-0x1c]; add ecx, 0x10; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009955fe(void)
{
    __asm { mov ecx, [ebp-0x1c] }
    __asm { add ecx, 0x10 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995609  mov ecx, [ebp-0x1c]; add ecx, 0x54; jmp FUN_00446b00 */
extern "C" __declspec(naked) void FUN_00995609(void)
{
    __asm { mov ecx, [ebp-0x1c] }
    __asm { add ecx, 0x54 }
    __asm { jmp FUN_00446b00 }
}

/* 0x0099568f  mov ecx, [ebp-0x28]; add ecx, 0x4; jmp FUN_00449650 */
extern "C" __declspec(naked) void FUN_0099568f(void)
{
    __asm { mov ecx, [ebp-0x28] }
    __asm { add ecx, 0x4 }
    __asm { jmp FUN_00449650 }
}

/* 0x009956bd  mov ecx, [ebp-0x10]; add ecx, 0x4; jmp FUN_004496f0 */
extern "C" __declspec(naked) void FUN_009956bd(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4 }
    __asm { jmp FUN_004496f0 }
}

/* 0x00995722  lea ecx, [ebp-0x104]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_00995722(void)
{
    __asm { lea ecx, [ebp-0x104] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099572d  lea ecx, [ebp-0x11c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099572d(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995738  lea ecx, [ebp-0xe4]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_00995738(void)
{
    __asm { lea ecx, [ebp-0xe4] }
    __asm { jmp FUN_0044c130 }
}

/* 0x00995743  lea ecx, [ebp-0xe4]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_00995743(void)
{
    __asm { lea ecx, [ebp-0xe4] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0099574e  lea ecx, [ebp-0x11c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099574e(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995761  lea ecx, [ebp-0x8c]; jmp FUN_004470e0 */
extern "C" __declspec(naked) void FUN_00995761(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_004470e0 }
}

/* 0x00995774  lea ecx, [ebp-0xd4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995774(void)
{
    __asm { lea ecx, [ebp-0xd4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099577f  lea ecx, [ebp-0xa4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099577f(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099578a  lea ecx, [ebp-0xbc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099578a(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995795  lea ecx, [ebp-0x11c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995795(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009957a0  lea ecx, [ebp-0xd4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009957a0(void)
{
    __asm { lea ecx, [ebp-0xd4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009957ab  lea ecx, [ebp-0xf4]; jmp FUN_0044c130 */
extern "C" __declspec(naked) void FUN_009957ab(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_0044c130 }
}

/* 0x009957b6  lea ecx, [ebp-0xf4]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_009957b6(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008356e0 }
}

/* 0x009957c1  lea ecx, [ebp-0x11c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009957c1(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995802  lea ecx, [ebp-0x90]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995802(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099580d  lea ecx, [ebp-0xa8]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0099580d(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_00404770 }
}

/* 0x00995818  lea ecx, [ebp-0x90]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995818(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995843  lea ecx, [ebp-0x90]; jmp FUN_00449680 */
extern "C" __declspec(naked) void FUN_00995843(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_00449680 }
}

/* 0x00995a83  lea ecx, [ebp-0x170]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995a83(void)
{
    __asm { lea ecx, [ebp-0x170] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995a8e  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995a8e(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995aa9  lea ecx, [ebp-0x140]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995aa9(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995ab4  lea ecx, [ebp-0x1b8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995ab4(void)
{
    __asm { lea ecx, [ebp-0x1b8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995abf  lea ecx, [ebp-0x110]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995abf(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995aca  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995aca(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995ad5  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995ad5(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995ae0  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995ae0(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995aeb  lea ecx, [ebp-0x158]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995aeb(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995af6  lea ecx, [ebp-0x128]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995af6(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995b01  lea ecx, [ebp-0xf8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995b01(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995b0c  lea ecx, [ebp-0xc8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995b0c(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995b17  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995b17(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995ca0  lea ecx, [ebp-0x198]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00995ca0(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00995cab  lea ecx, [ebp-0x180]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_00995cab(void)
{
    __asm { lea ecx, [ebp-0x180] }
    __asm { jmp FUN_00569b20 }
}

/* 0x00995dbb  lea ecx, [ebp-0xec]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00995dbb(void)
{
    __asm { lea ecx, [ebp-0xec] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00995fcd  mov ecx, [ebp-0x10]; add ecx, 0x4c; jmp FUN_004b8390 */
extern "C" __declspec(naked) void FUN_00995fcd(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4c }
    __asm { jmp FUN_004b8390 }
}

/* 0x00995fd8  mov ecx, [ebp-0x10]; add ecx, 0x58; jmp FUN_00478ca0 */
extern "C" __declspec(naked) void FUN_00995fd8(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x58 }
    __asm { jmp FUN_00478ca0 }
}

/* 0x00996558  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00996558(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099656b  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099656b(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00996576  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00996576(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009965d2  lea ecx, [ebp-0x90]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_009965d2(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_00569b20 }
}

/* 0x00996690  lea ecx, [ebp-0x254]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00996690(void)
{
    __asm { lea ecx, [ebp-0x254] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x009966e0  lea ecx, [ebp-0xf8]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_009966e0(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00996730  lea ecx, [ebp-0x138]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00996730(void)
{
    __asm { lea ecx, [ebp-0x138] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x009967a3  lea ecx, [ebp-0x120]; jmp FUN_007420b0 */
extern "C" __declspec(naked) void FUN_009967a3(void)
{
    __asm { lea ecx, [ebp-0x120] }
    __asm { jmp FUN_007420b0 }
}

/* 0x009967da  lea ecx, [ebp-0x148]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_009967da(void)
{
    __asm { lea ecx, [ebp-0x148] }
    __asm { jmp FUN_0047a8c0 }
}
