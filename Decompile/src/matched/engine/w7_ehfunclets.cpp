/* w7 EH funclet stubs: `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * These are catch-handler entries that take the address of a frame local of
 * their *enclosing* function and tail-call a shared helper with it, so no
 * per-unit C can produce them.  Every body is hand-written naked assembly that
 * reproduces the retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_00401fd0(void);
extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_004402e0(void);
extern "C" void __cdecl FUN_00446090(void);
extern "C" void __cdecl FUN_0044c2d0(void);
extern "C" void __cdecl FUN_0044cac0(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_0047dba0(void);
extern "C" void __cdecl FUN_004e90b0(void);
extern "C" void __cdecl FUN_004eae10(void);
extern "C" void __cdecl FUN_004ec630(void);
extern "C" void __cdecl FUN_00569b20(void);
extern "C" void __cdecl FUN_005b4620(void);
extern "C" void __cdecl FUN_0065ceb0(void);
extern "C" void __cdecl FUN_006eeae0(void);
extern "C" void __cdecl FUN_006f0050(void);
extern "C" void __cdecl FUN_007229c0(void);
extern "C" void __cdecl FUN_00725d30(void);
extern "C" void __cdecl FUN_0073d800(void);
extern "C" void __cdecl FUN_007420b0(void);
extern "C" void __cdecl FUN_00767020(void);
extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_00835e00(void);
extern "C" void __cdecl FUN_00836a40(void);
extern "C" void __cdecl FUN_008cdfe0(void);
extern "C" void __cdecl FUN_008f6140(void);
extern "C" void __cdecl FUN_008ffa70(void);

/* 0x00683640  add ecx, 0x148; jmp FUN_0065ceb0 */
extern "C" __declspec(naked) void FUN_00683640(void)
{
    __asm { add ecx, 0x148 }
    __asm { jmp FUN_0065ceb0 }
}

/* 0x00975836  mov ecx, [ebp-0x10]; add ecx, 0x10; jmp FUN_00401fd0 */
extern "C" __declspec(naked) void FUN_00975836(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x10 }
    __asm { jmp FUN_00401fd0 }
}

/* 0x00975d73  lea ecx, [ebp-0xb4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00975d73(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975e09  lea ecx, [ebp-0xe8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00975e09(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00975ebe  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00975ebe(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975ec9  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00975ec9(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975ed4  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00975ed4(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975edf  lea ecx, [ebp-0xb8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00975edf(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00975eea  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00975eea(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009766ca  lea ecx, [ebp-0x228]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009766ca(void)
{
    __asm { lea ecx, [ebp-0x228] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009766d5  lea ecx, [ebp-0x1e4]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_009766d5(void)
{
    __asm { lea ecx, [ebp-0x1e4] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x009766e0  lea ecx, [ebp-0x1c0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009766e0(void)
{
    __asm { lea ecx, [ebp-0x1c0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009767fe  lea ecx, [ebp-0x188]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009767fe(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977247  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977247(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977252  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977252(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097725d  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097725d(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977268  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977268(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977273  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977273(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097727e  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097727e(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977289  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977289(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977294  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977294(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097729f  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097729f(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009772aa  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009772aa(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009772b5  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009772b5(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009772c0  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009772c0(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009772cb  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009772cb(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009772d6  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009772d6(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009772e1  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009772e1(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009772ec  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009772ec(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009772f7  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009772f7(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977302  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977302(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097730d  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097730d(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977318  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977318(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977323  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977323(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097732e  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097732e(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977339  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977339(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977344  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977344(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097734f  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097734f(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097735a  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097735a(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977365  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977365(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977370  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977370(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097737b  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097737b(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009774cd  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009774cd(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977503  lea ecx, [ebp-0xac]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00977503(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097750e  lea ecx, [ebp-0x9c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097750e(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977600  lea ecx, [ebp-0xa8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977600(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097760b  lea ecx, [ebp-0xbc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097760b(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977616  lea ecx, [ebp-0x90]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00977616(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977629  lea ecx, [ebp-0x90]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00977629(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977644  lea ecx, [ebp-0xa8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00977644(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097764f  lea ecx, [ebp-0xbc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097764f(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977662  lea ecx, [ebp-0xbc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00977662(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097766d  lea ecx, [ebp-0xa8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097766d(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977680  lea ecx, [ebp-0xbc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00977680(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097768b  lea ecx, [ebp-0xa8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097768b(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009776f4  lea ecx, [ebp-0x8c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009776f4(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009776ff  lea ecx, [ebp-0x9c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009776ff(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097771a  lea ecx, [ebp-0x9c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097771a(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977725  lea ecx, [ebp-0x8c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00977725(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009777e5  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009777e5(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977948  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977948(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977953  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977953(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097795e  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097795e(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977969  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977969(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977974  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977974(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097797f  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097797f(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097798a  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097798a(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977995  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977995(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009779a0  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009779a0(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009779ab  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009779ab(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009779b6  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009779b6(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009779c1  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009779c1(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009779cc  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009779cc(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009779d7  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009779d7(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009779e2  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009779e2(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009779ed  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009779ed(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009779f8  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009779f8(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a03  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a03(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a0e  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a0e(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a19  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a19(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a24  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a24(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a2f  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a2f(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a3a  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a3a(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a45  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a45(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a50  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a50(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a5b  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a5b(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a66  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a66(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a71  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a71(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a7c  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a7c(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a87  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a87(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a92  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a92(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977a9d  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977a9d(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977aa8  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977aa8(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977ab3  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977ab3(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977abe  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977abe(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977ac9  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977ac9(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977ad4  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977ad4(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977adf  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977adf(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977aea  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977aea(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977af5  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977af5(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977b00  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977b00(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977b0b  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977b0b(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977b16  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977b16(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977b21  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977b21(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977b2c  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977b2c(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977b37  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977b37(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977b42  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977b42(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977b4d  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977b4d(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977b58  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977b58(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977be4  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977be4(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977bef  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977bef(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977d74  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977d74(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978095  lea ecx, [ebp-0xf4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00978095(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978a95  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00978a95(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a4fe  lea ecx, [ebp-0xd0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a4fe(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a535  lea ecx, [ebp-0xb8]; jmp FUN_0044cac0 */
extern "C" __declspec(naked) void FUN_0097a535(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0044cac0 }
}

/* 0x0097a540  mov ecx, [ebp-0x188]; jmp FUN_0044cac0 */
extern "C" __declspec(naked) void FUN_0097a540(void)
{
    __asm { mov ecx, [ebp-0x188] }
    __asm { jmp FUN_0044cac0 }
}

/* 0x0097a54b  lea ecx, [ebp-0x164]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a54b(void)
{
    __asm { lea ecx, [ebp-0x164] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a568  lea ecx, [ebp-0x180]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a568(void)
{
    __asm { lea ecx, [ebp-0x180] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a76a  lea ecx, [ebp-0xb8]; jmp FUN_004e90b0 */
extern "C" __declspec(naked) void FUN_0097a76a(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_004e90b0 }
}

/* 0x0097a835  lea ecx, [ebp-0xc0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a835(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a840  lea ecx, [ebp-0x1f0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a840(void)
{
    __asm { lea ecx, [ebp-0x1f0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a84b  lea ecx, [ebp-0x178]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a84b(void)
{
    __asm { lea ecx, [ebp-0x178] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a856  lea ecx, [ebp-0x1b8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a856(void)
{
    __asm { lea ecx, [ebp-0x1b8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a861  lea ecx, [ebp-0x11c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a861(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a86c  lea ecx, [ebp-0x218]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a86c(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a877  lea ecx, [ebp-0x1a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a877(void)
{
    __asm { lea ecx, [ebp-0x1a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a882  lea ecx, [ebp-0x208]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a882(void)
{
    __asm { lea ecx, [ebp-0x208] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a88d  lea ecx, [ebp-0x218]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a88d(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a898  lea ecx, [ebp-0x1a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a898(void)
{
    __asm { lea ecx, [ebp-0x1a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a8a3  lea ecx, [ebp-0x208]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a8a3(void)
{
    __asm { lea ecx, [ebp-0x208] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a8ae  lea ecx, [ebp-0x218]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a8ae(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a8b9  lea ecx, [ebp-0x1a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a8b9(void)
{
    __asm { lea ecx, [ebp-0x1a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a8c4  lea ecx, [ebp-0x208]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a8c4(void)
{
    __asm { lea ecx, [ebp-0x208] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a8cf  lea ecx, [ebp-0x218]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a8cf(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a8da  lea ecx, [ebp-0x1a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a8da(void)
{
    __asm { lea ecx, [ebp-0x1a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a8e5  lea ecx, [ebp-0x208]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a8e5(void)
{
    __asm { lea ecx, [ebp-0x208] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a900  lea ecx, [ebp-0x1e0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a900(void)
{
    __asm { lea ecx, [ebp-0x1e0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a90b  lea ecx, [ebp-0x150]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a90b(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a916  lea ecx, [ebp-0x168]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a916(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a921  lea ecx, [ebp-0x11c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a921(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a934  lea ecx, [ebp-0x130]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a934(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a93f  lea ecx, [ebp-0x168]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a93f(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a94a  lea ecx, [ebp-0xd0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a94a(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a955  lea ecx, [ebp-0x140]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a955(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a960  lea ecx, [ebp-0x168]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a960(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a96b  lea ecx, [ebp-0xe0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a96b(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a976  lea ecx, [ebp-0x218]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a976(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a981  lea ecx, [ebp-0x208]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a981(void)
{
    __asm { lea ecx, [ebp-0x208] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a98c  lea ecx, [ebp-0x168]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a98c(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a99f  lea ecx, [ebp-0x11c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a99f(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a9b2  lea ecx, [ebp-0x168]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a9b2(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a9bd  lea ecx, [ebp-0x98]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a9bd(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a9c8  lea ecx, [ebp-0x88]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a9c8(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a9d3  lea ecx, [ebp-0xa8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a9d3(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a9de  lea ecx, [ebp-0x218]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a9de(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a9e9  lea ecx, [ebp-0x11c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a9e9(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a9f4  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097a9f4(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a9ff  lea ecx, [ebp-0x11c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097a9ff(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097aa0a  lea ecx, [ebp-0x1c8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097aa0a(void)
{
    __asm { lea ecx, [ebp-0x1c8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097aa15  lea ecx, [ebp-0x1a8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097aa15(void)
{
    __asm { lea ecx, [ebp-0x1a8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097ad4b  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ad4b(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ad56  lea ecx, [ebp-0xa8]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0097ad56(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_00404770 }
}

/* 0x0097ad61  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ad61(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ad74  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ad74(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ad87  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ad87(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ad92  lea ecx, [ebp-0xc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097ad92(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097ada5  lea ecx, [ebp-0xc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097ada5(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097adb8  lea ecx, [ebp-0xa8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097adb8(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097adc3  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097adc3(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097add6  lea ecx, [ebp-0xc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097add6(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097ade1  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ade1(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097adec  lea ecx, [ebp-0xc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097adec(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097adff  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097adff(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ae0a  lea ecx, [ebp-0xc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097ae0a(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097af0f  lea ecx, [ebp-0x128]; jmp FUN_00446090 */
extern "C" __declspec(naked) void FUN_0097af0f(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_00446090 }
}

/* 0x0097af1a  lea ecx, [ebp-0x10c]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_0097af1a(void)
{
    __asm { lea ecx, [ebp-0x10c] }
    __asm { jmp FUN_00569b20 }
}

/* 0x0097af25  lea ecx, [ebp-0xa4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097af25(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097af81  lea ecx, [ebp-0x98]; jmp FUN_007420b0 */
extern "C" __declspec(naked) void FUN_0097af81(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_007420b0 }
}

/* 0x0097af9e  lea ecx, [ebp-0xbc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097af9e(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097afbb  lea ecx, [ebp-0xbc]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0097afbb(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097b03a  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b03a(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b04d  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b04d(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b060  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b060(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b06b  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b06b(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b0b4  lea ecx, [ebp-0x180]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b0b4(void)
{
    __asm { lea ecx, [ebp-0x180] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b0bf  lea ecx, [ebp-0x198]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b0bf(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b0ca  lea ecx, [ebp-0x180]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b0ca(void)
{
    __asm { lea ecx, [ebp-0x180] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b0d5  lea ecx, [ebp-0x198]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b0d5(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b0e0  lea ecx, [ebp-0x198]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b0e0(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b101  lea ecx, [ebp-0x198]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b101(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b10c  lea ecx, [ebp-0x148]; jmp FUN_004e90b0 */
extern "C" __declspec(naked) void FUN_0097b10c(void)
{
    __asm { lea ecx, [ebp-0x148] }
    __asm { jmp FUN_004e90b0 }
}

/* 0x0097b117  lea ecx, [ebp-0x198]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b117(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b122  lea ecx, [ebp-0x180]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b122(void)
{
    __asm { lea ecx, [ebp-0x180] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b12d  lea ecx, [ebp-0x198]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b12d(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b146  lea ecx, [ebp-0x98]; jmp FUN_004402e0 */
extern "C" __declspec(naked) void FUN_0097b146(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_004402e0 }
}

/* 0x0097b151  lea ecx, [ebp-0x198]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b151(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b15c  lea ecx, [ebp-0x198]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b15c(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b167  lea ecx, [ebp-0x198]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b167(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b172  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b172(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b3d1  lea ecx, [ebp-0xbc]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0097b3d1(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097b4c1  lea ecx, [ebp-0xf8]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0097b4c1(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097b4d4  lea ecx, [ebp-0xa4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b4d4(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b4ef  lea ecx, [ebp-0xa4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b4ef(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b528  lea ecx, [ebp-0xb8]; jmp FUN_004e90b0 */
extern "C" __declspec(naked) void FUN_0097b528(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_004e90b0 }
}

/* 0x0097b533  lea ecx, [ebp-0xf4]; jmp FUN_004ec630 */
extern "C" __declspec(naked) void FUN_0097b533(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_004ec630 }
}

/* 0x0097b567  mov ecx, [ebp-0x24]; add ecx, 0x24; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_0097b567(void)
{
    __asm { mov ecx, [ebp-0x24] }
    __asm { add ecx, 0x24 }
    __asm { jmp FUN_007229c0 }
}

/* 0x0097b572  mov ecx, [ebp-0x24]; add ecx, 0x44; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b572(void)
{
    __asm { mov ecx, [ebp-0x24] }
    __asm { add ecx, 0x44 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b57d  mov ecx, [ebp-0x24]; add ecx, 0x6c; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b57d(void)
{
    __asm { mov ecx, [ebp-0x24] }
    __asm { add ecx, 0x6c }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b7b0  lea ecx, [ebp-0x200]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097b7b0(void)
{
    __asm { lea ecx, [ebp-0x200] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097bb63  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097bb63(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097bb6e  lea ecx, [ebp-0xe4]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0097bb6e(void)
{
    __asm { lea ecx, [ebp-0xe4] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097bb79  lea ecx, [ebp-0xd4]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0097bb79(void)
{
    __asm { lea ecx, [ebp-0xd4] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097bbb8  mov ecx, [ebp-0x10]; add ecx, 0x24; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_0097bbb8(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x24 }
    __asm { jmp FUN_007229c0 }
}

/* 0x0097d187  mov ecx, [ebp-0x18]; add ecx, 0x60; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_0097d187(void)
{
    __asm { mov ecx, [ebp-0x18] }
    __asm { add ecx, 0x60 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097dd78  lea ecx, [ebp-0x98]; jmp FUN_00835e00 */
extern "C" __declspec(naked) void FUN_0097dd78(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_00835e00 }
}

/* 0x0097ecc1  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ecc1(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f61e  lea ecx, [ebp-0x140]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f61e(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009801df  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009801df(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980d35  lea ecx, [ebp-0x90]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00980d35(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00981845  lea ecx, [ebp-0x284]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00981845(void)
{
    __asm { lea ecx, [ebp-0x284] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009831bf  lea ecx, [ebp-0xf8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009831bf(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983c87  lea ecx, [ebp-0x2f8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983c87(void)
{
    __asm { lea ecx, [ebp-0x2f8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984d9a  lea ecx, [ebp-0x84]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00984d9a(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00985bf0  lea ecx, [ebp-0x124]; jmp FUN_006f0050 */
extern "C" __declspec(naked) void FUN_00985bf0(void)
{
    __asm { lea ecx, [ebp-0x124] }
    __asm { jmp FUN_006f0050 }
}

/* 0x00987903  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00987903(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00988ffa  lea ecx, [ebp-0x100]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00988ffa(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989c05  lea ecx, [ebp-0x90]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989c05(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a7d4  lea ecx, [ebp-0x394]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a7d4(void)
{
    __asm { lea ecx, [ebp-0x394] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098b33f  lea ecx, [ebp-0xa8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098b33f(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098cac6  lea ecx, [ebp-0xae8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098cac6(void)
{
    __asm { lea ecx, [ebp-0xae8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098d7aa  lea ecx, [ebp-0x98]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098d7aa(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098f44c  lea ecx, [ebp-0x1b0]; jmp FUN_004eae10 */
extern "C" __declspec(naked) void FUN_0098f44c(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_004eae10 }
}

/* 0x0098fee1  lea ecx, [ebp-0x90]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0098fee1(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x009910d3  mov ecx, [ebp-0x10]; add ecx, 0x10; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_009910d3(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x10 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00991a5f  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00991a5f(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00992a1b  lea ecx, [ebp-0x9c]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_00992a1b(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_00569b20 }
}

/* 0x00993910  lea ecx, [ebp-0x8c]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00993910(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x009945ef  lea ecx, [ebp-0x8c]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_009945ef(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_00569b20 }
}

/* 0x00996532  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00996532(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009971ba  lea ecx, [ebp-0xb4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009971ba(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00997ead  mov ecx, [ebp-0x10]; add ecx, 0x2c; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00997ead(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x2c }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998c5f  mov ecx, [ebp-0x58]; add ecx, 0x1c; jmp FUN_00836a40 */
extern "C" __declspec(naked) void FUN_00998c5f(void)
{
    __asm { mov ecx, [ebp-0x58] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_00836a40 }
}

/* 0x0099a993  lea ecx, [ebp-0x9c]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0099a993(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099b855  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099b855(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c768  mov ecx, [ebp-0x10]; add ecx, 0x48; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_0099c768(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x48 }
    __asm { jmp FUN_007229c0 }
}

/* 0x0099d505  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099d505(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099e42c  mov ecx, [ebp-0x1c]; add ecx, 0x14; jmp FUN_005b4620 */
extern "C" __declspec(naked) void FUN_0099e42c(void)
{
    __asm { mov ecx, [ebp-0x1c] }
    __asm { add ecx, 0x14 }
    __asm { jmp FUN_005b4620 }
}

/* 0x0099f22f  mov ecx, [ebp-0x10]; add ecx, 0x14; jmp FUN_005b4620 */
extern "C" __declspec(naked) void FUN_0099f22f(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x14 }
    __asm { jmp FUN_005b4620 }
}

/* 0x009a3e63  mov ecx, [ebp-0x10]; add ecx, 0x28; jmp FUN_00725d30 */
extern "C" __declspec(naked) void FUN_009a3e63(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_00725d30 }
}

/* 0x009a4f09  lea ecx, [ebp-0x200]; jmp FUN_0047dba0 */
extern "C" __declspec(naked) void FUN_009a4f09(void)
{
    __asm { lea ecx, [ebp-0x200] }
    __asm { jmp FUN_0047dba0 }
}

/* 0x009a5e61  mov ecx, [ebp-0x10]; add ecx, 0x8; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_009a5e61(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x8 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x009a6fa8  mov ecx, [ebp-0x10]; add ecx, 0x20; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009a6fa8(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x20 }
    __asm { jmp FUN_008214a0 }
}

/* 0x009a829b  mov ecx, [ebp-0x10]; add ecx, 0xc; jmp FUN_00767020 */
extern "C" __declspec(naked) void FUN_009a829b(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0xc }
    __asm { jmp FUN_00767020 }
}

/* 0x009a8e2a  lea ecx, [ebp-0x108]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009a8e2a(void)
{
    __asm { lea ecx, [ebp-0x108] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009a9f08  mov ecx, [ebp-0x10]; add ecx, 0x44; jmp FUN_006eeae0 */
extern "C" __declspec(naked) void FUN_009a9f08(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x44 }
    __asm { jmp FUN_006eeae0 }
}

/* 0x009aacc9  mov ecx, [ebp-0x18]; add ecx, 0x4c; jmp FUN_006eeae0 */
extern "C" __declspec(naked) void FUN_009aacc9(void)
{
    __asm { mov ecx, [ebp-0x18] }
    __asm { add ecx, 0x4c }
    __asm { jmp FUN_006eeae0 }
}

/* 0x009ac000  mov ecx, [ebp-0x10]; add ecx, 0x8; jmp FUN_006eeae0 */
extern "C" __declspec(naked) void FUN_009ac000(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x8 }
    __asm { jmp FUN_006eeae0 }
}

/* 0x009ad0e0  mov ecx, [ebp-0x10]; add ecx, 0x4; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009ad0e0(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4 }
    __asm { jmp FUN_008214a0 }
}

/* 0x009ae17f  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009ae17f(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009af07f  lea ecx, [ebp-0xcc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009af07f(void)
{
    __asm { lea ecx, [ebp-0xcc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009b013b  lea ecx, [ebp-0xc0]; jmp FUN_008cdfe0 */
extern "C" __declspec(naked) void FUN_009b013b(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_008cdfe0 }
}

/* 0x009b12de  lea ecx, [ebp-0x444]; jmp FUN_0073d800 */
extern "C" __declspec(naked) void FUN_009b12de(void)
{
    __asm { lea ecx, [ebp-0x444] }
    __asm { jmp FUN_0073d800 }
}

/* 0x009b2322  mov ecx, [ebp-0x10]; add ecx, 0x34; jmp FUN_008f6140 */
extern "C" __declspec(naked) void FUN_009b2322(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x34 }
    __asm { jmp FUN_008f6140 }
}

/* 0x009b366c  mov ecx, [ebp-0x18]; add ecx, 0x30; jmp FUN_008ffa70 */
extern "C" __declspec(naked) void FUN_009b366c(void)
{
    __asm { mov ecx, [ebp-0x18] }
    __asm { add ecx, 0x30 }
    __asm { jmp FUN_008ffa70 }
}
