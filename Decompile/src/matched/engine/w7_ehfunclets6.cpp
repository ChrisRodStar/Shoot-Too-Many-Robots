/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_0044c2d0(void);
extern "C" void __cdecl FUN_0044c950(void);
extern "C" void __cdecl FUN_0044f7f0(void);
extern "C" void __cdecl FUN_00476600(void);
extern "C" void __cdecl FUN_00476710(void);
extern "C" void __cdecl FUN_0047a880(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_0047be00(void);
extern "C" void __cdecl FUN_004eae10(void);
extern "C" void __cdecl FUN_004ec630(void);
extern "C" void __cdecl FUN_00569b20(void);
extern "C" void __cdecl FUN_006f0050(void);
extern "C" void __cdecl FUN_007229c0(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x00983ff7  lea ecx, [ebp-0x250]; jmp FUN_00476600 */
extern "C" __declspec(naked) void FUN_00983ff7(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_00476600 }
}

/* 0x00984002  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984002(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098400d  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098400d(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984018  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984018(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984023  lea ecx, [ebp-0x3a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984023(void)
{
    __asm { lea ecx, [ebp-0x3a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098402e  lea ecx, [ebp-0x268]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0098402e(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_00404770 }
}

/* 0x00984039  lea ecx, [ebp-0x388]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984039(void)
{
    __asm { lea ecx, [ebp-0x388] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984044  lea ecx, [ebp-0x250]; jmp FUN_0044f7f0 */
extern "C" __declspec(naked) void FUN_00984044(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_0044f7f0 }
}

/* 0x0098404f  lea ecx, [ebp-0x250]; jmp FUN_00476600 */
extern "C" __declspec(naked) void FUN_0098404f(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_00476600 }
}

/* 0x0098405a  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098405a(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984065  lea ecx, [ebp-0x3a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984065(void)
{
    __asm { lea ecx, [ebp-0x3a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984070  lea ecx, [ebp-0x388]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984070(void)
{
    __asm { lea ecx, [ebp-0x388] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098407b  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098407b(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984086  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984086(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984091  lea ecx, [ebp-0x3a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984091(void)
{
    __asm { lea ecx, [ebp-0x3a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098409c  lea ecx, [ebp-0x388]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098409c(void)
{
    __asm { lea ecx, [ebp-0x388] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009840a7  lea ecx, [ebp-0x340]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009840a7(void)
{
    __asm { lea ecx, [ebp-0x340] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009840b2  lea ecx, [ebp-0x328]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009840b2(void)
{
    __asm { lea ecx, [ebp-0x328] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009840bd  lea ecx, [ebp-0x2c8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009840bd(void)
{
    __asm { lea ecx, [ebp-0x2c8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009840c8  lea ecx, [ebp-0x2f8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009840c8(void)
{
    __asm { lea ecx, [ebp-0x2f8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009840d3  lea ecx, [ebp-0x2e0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009840d3(void)
{
    __asm { lea ecx, [ebp-0x2e0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009840de  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009840de(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009840e9  lea ecx, [ebp-0x368]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009840e9(void)
{
    __asm { lea ecx, [ebp-0x368] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009840f4  lea ecx, [ebp-0x2b0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009840f4(void)
{
    __asm { lea ecx, [ebp-0x2b0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009840ff  lea ecx, [ebp-0x298]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009840ff(void)
{
    __asm { lea ecx, [ebp-0x298] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098410a  lea ecx, [ebp-0x368]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0098410a(void)
{
    __asm { lea ecx, [ebp-0x368] }
    __asm { jmp FUN_00404770 }
}

/* 0x00984115  lea ecx, [ebp-0x250]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984115(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098417c  lea ecx, [ebp-0xa8]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0098417c(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_00404770 }
}

/* 0x009841c1  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009841c1(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984228  mov ecx, [ebp-0x10]; add ecx, 0x58; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_00984228(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x58 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x00984250  mov ecx, [ebp-0x10]; add ecx, 0x18; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_00984250(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x18 }
    __asm { jmp FUN_007229c0 }
}

/* 0x00984288  mov ecx, [ebp-0x10]; add ecx, 0x34; jmp FUN_0044c950 */
extern "C" __declspec(naked) void FUN_00984288(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x34 }
    __asm { jmp FUN_0044c950 }
}

/* 0x00984348  mov ecx, [ebp-0x10]; add ecx, 0x58; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_00984348(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x58 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x00984370  mov ecx, [ebp-0x10]; add ecx, 0x34; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_00984370(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x34 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x009843a0  mov ecx, [ebp-0x10]; add ecx, 0x18; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_009843a0(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x18 }
    __asm { jmp FUN_007229c0 }
}

/* 0x00984468  mov ecx, [ebp-0x10]; add ecx, 0x34; jmp FUN_0044c950 */
extern "C" __declspec(naked) void FUN_00984468(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x34 }
    __asm { jmp FUN_0044c950 }
}

/* 0x00984580  mov ecx, [ebp+0x4]; add ecx, 0x18; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_00984580(void)
{
    __asm { mov ecx, [ebp+0x4] }
    __asm { add ecx, 0x18 }
    __asm { jmp FUN_007229c0 }
}

/* 0x009845b0  lea ecx, [ebp-0x20c]; jmp FUN_00476710 */
extern "C" __declspec(naked) void FUN_009845b0(void)
{
    __asm { lea ecx, [ebp-0x20c] }
    __asm { jmp FUN_00476710 }
}

/* 0x00984838  mov ecx, [ebp-0x10]; add ecx, 0x1c; jmp FUN_0047be00 */
extern "C" __declspec(naked) void FUN_00984838(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0047be00 }
}

/* 0x00984988  mov ecx, [ebp-0x10]; add ecx, 0x1c; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00984988(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00984993  mov ecx, [ebp-0x10]; add ecx, 0x34; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984993(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x34 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098499e  mov ecx, [ebp-0x10]; add ecx, 0x4c; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098499e(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4c }
    __asm { jmp FUN_008214a0 }
}

/* 0x009849a9  mov ecx, [ebp-0x10]; add ecx, 0x64; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_009849a9(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x64 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x00984a38  mov ecx, [ebp-0x10]; add ecx, 0xc; jmp FUN_0047a880 */
extern "C" __declspec(naked) void FUN_00984a38(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0xc }
    __asm { jmp FUN_0047a880 }
}

/* 0x00984a43  mov ecx, [ebp-0x10]; add ecx, 0x20; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00984a43(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x20 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00984ad0  lea ecx, [ebp-0x20c]; jmp FUN_00476710 */
extern "C" __declspec(naked) void FUN_00984ad0(void)
{
    __asm { lea ecx, [ebp-0x20c] }
    __asm { jmp FUN_00476710 }
}

/* 0x00984e2b  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00984e2b(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00984f00  mov ecx, [ebp-0x10]; add ecx, 0x8; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_00984f00(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x8 }
    __asm { jmp FUN_007229c0 }
}

/* 0x00984f0b  mov ecx, [ebp-0x10]; add ecx, 0x28; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_00984f0b(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_007229c0 }
}

/* 0x00984ff7  lea ecx, [ebp-0xec]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00984ff7(void)
{
    __asm { lea ecx, [ebp-0xec] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098500a  lea ecx, [ebp-0xec]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098500a(void)
{
    __asm { lea ecx, [ebp-0xec] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00985043  lea ecx, [ebp-0xec]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00985043(void)
{
    __asm { lea ecx, [ebp-0xec] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098558d  lea ecx, [ebp-0xa4]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_0098558d(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_00569b20 }
}

/* 0x009855b9  lea ecx, [ebp-0x9c]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_009855b9(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_00569b20 }
}

/* 0x0098564e  lea ecx, [ebp-0x98]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_0098564e(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_00569b20 }
}

/* 0x0098580d  lea ecx, [ebp-0x1b0]; jmp FUN_004eae10 */
extern "C" __declspec(naked) void FUN_0098580d(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_004eae10 }
}

/* 0x00985846  lea ecx, [ebp-0x1b0]; jmp FUN_004eae10 */
extern "C" __declspec(naked) void FUN_00985846(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_004eae10 }
}

/* 0x0098587f  lea ecx, [ebp-0x1b0]; jmp FUN_004eae10 */
extern "C" __declspec(naked) void FUN_0098587f(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_004eae10 }
}

/* 0x00985906  lea ecx, [ebp-0x3cc]; jmp FUN_004ec630 */
extern "C" __declspec(naked) void FUN_00985906(void)
{
    __asm { lea ecx, [ebp-0x3cc] }
    __asm { jmp FUN_004ec630 }
}

/* 0x00985911  lea ecx, [ebp-0x360]; jmp FUN_006f0050 */
extern "C" __declspec(naked) void FUN_00985911(void)
{
    __asm { lea ecx, [ebp-0x360] }
    __asm { jmp FUN_006f0050 }
}

/* 0x0098591c  lea ecx, [ebp-0x130]; jmp FUN_006f0050 */
extern "C" __declspec(naked) void FUN_0098591c(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_006f0050 }
}

/* 0x00985927  lea ecx, [ebp-0x248]; jmp FUN_006f0050 */
extern "C" __declspec(naked) void FUN_00985927(void)
{
    __asm { lea ecx, [ebp-0x248] }
    __asm { jmp FUN_006f0050 }
}

/* 0x00985932  lea ecx, [ebp-0x3f4]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00985932(void)
{
    __asm { lea ecx, [ebp-0x3f4] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0098599b  lea ecx, [ebp-0x8c]; jmp FUN_00569b20 */
extern "C" __declspec(naked) void FUN_0098599b(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_00569b20 }
}

/* 0x00985cd0  lea ecx, [ebp-0x124]; jmp FUN_006f0050 */
extern "C" __declspec(naked) void FUN_00985cd0(void)
{
    __asm { lea ecx, [ebp-0x124] }
    __asm { jmp FUN_006f0050 }
}

/* 0x00985fd1  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00985fd1(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00985fe4  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00985fe4(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00985ff7  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00985ff7(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098600a  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098600a(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986310  lea ecx, [ebp-0x144]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986310(void)
{
    __asm { lea ecx, [ebp-0x144] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986791  lea ecx, [ebp-0x8c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00986791(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009867b4  lea ecx, [ebp-0xac]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009867b4(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009867bf  lea ecx, [ebp-0x9c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009867bf(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009867e2  lea ecx, [ebp-0x9c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009867e2(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009867ed  lea ecx, [ebp-0xac]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009867ed(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00986808  lea ecx, [ebp-0x9c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00986808(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00986813  lea ecx, [ebp-0xac]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00986813(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00986826  lea ecx, [ebp-0xac]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00986826(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00986839  lea ecx, [ebp-0xac]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00986839(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098684c  lea ecx, [ebp-0xac]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098684c(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00986969  lea ecx, [ebp-0x254]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00986969(void)
{
    __asm { lea ecx, [ebp-0x254] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009869fe  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009869fe(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986a09  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986a09(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986a14  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986a14(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986a1f  lea ecx, [ebp-0x118]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986a1f(void)
{
    __asm { lea ecx, [ebp-0x118] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986a2a  lea ecx, [ebp-0x148]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986a2a(void)
{
    __asm { lea ecx, [ebp-0x148] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986a3d  lea ecx, [ebp-0xd0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986a3d(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986a48  lea ecx, [ebp-0x160]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986a48(void)
{
    __asm { lea ecx, [ebp-0x160] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986a53  lea ecx, [ebp-0x100]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986a53(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986a5e  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986a5e(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986a69  lea ecx, [ebp-0x130]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986a69(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986b87  lea ecx, [ebp-0x90]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00986b87(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00986b92  lea ecx, [ebp-0x1b8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986b92(void)
{
    __asm { lea ecx, [ebp-0x1b8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986c4b  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986c4b(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986c56  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986c56(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986c61  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986c61(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986d2b  lea ecx, [ebp-0x84]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00986d2b(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00986d49  lea ecx, [ebp-0x84]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00986d49(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_0040ef10 }
}
