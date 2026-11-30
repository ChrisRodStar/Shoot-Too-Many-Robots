/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_0044c2d0(void);
extern "C" void __cdecl FUN_0044cac0(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x0097f7bc  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f7bc(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f7c7  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f7c7(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f7d2  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f7d2(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f7dd  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f7dd(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f7e8  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f7e8(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f7f3  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f7f3(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f834  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f834(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f83f  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f83f(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f84a  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f84a(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f855  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f855(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f860  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f860(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f86b  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f86b(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f87e  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f87e(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f889  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f889(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f894  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f894(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f89f  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f89f(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f8b2  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f8b2(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f8c5  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f8c5(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f8d0  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f8d0(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f8db  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f8db(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f8e6  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f8e6(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f8f1  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f8f1(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f8fc  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f8fc(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f907  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f907(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f912  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f912(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f91d  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f91d(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f928  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f928(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f933  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f933(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f93e  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f93e(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f949  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f949(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f954  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f954(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f95f  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f95f(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f96a  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f96a(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f975  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f975(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f980  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f980(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f98b  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f98b(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f996  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f996(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f9a1  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f9a1(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f9ac  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f9ac(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f9b7  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f9b7(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f9c2  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f9c2(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f9cd  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f9cd(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f9d8  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f9d8(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f9e3  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f9e3(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f9ee  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f9ee(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f9f9  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097f9f9(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa04  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa04(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa0f  lea ecx, [ebp-0x3a4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa0f(void)
{
    __asm { lea ecx, [ebp-0x3a4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa1a  lea ecx, [ebp-0x118]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa1a(void)
{
    __asm { lea ecx, [ebp-0x118] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa25  lea ecx, [ebp-0x2f8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa25(void)
{
    __asm { lea ecx, [ebp-0x2f8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa30  lea ecx, [ebp-0x1d8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa30(void)
{
    __asm { lea ecx, [ebp-0x1d8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa3b  lea ecx, [ebp-0x2c8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa3b(void)
{
    __asm { lea ecx, [ebp-0x2c8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa46  lea ecx, [ebp-0x148]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa46(void)
{
    __asm { lea ecx, [ebp-0x148] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa51  lea ecx, [ebp-0x298]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa51(void)
{
    __asm { lea ecx, [ebp-0x298] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa5c  lea ecx, [ebp-0x1a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa5c(void)
{
    __asm { lea ecx, [ebp-0x1a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa67  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa67(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa72  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa72(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa7d  lea ecx, [ebp-0x238]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa7d(void)
{
    __asm { lea ecx, [ebp-0x238] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa88  lea ecx, [ebp-0x388]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa88(void)
{
    __asm { lea ecx, [ebp-0x388] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa93  lea ecx, [ebp-0x370]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa93(void)
{
    __asm { lea ecx, [ebp-0x370] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fa9e  lea ecx, [ebp-0x358]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fa9e(void)
{
    __asm { lea ecx, [ebp-0x358] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097faa9  lea ecx, [ebp-0x178]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097faa9(void)
{
    __asm { lea ecx, [ebp-0x178] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fab4  lea ecx, [ebp-0x208]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fab4(void)
{
    __asm { lea ecx, [ebp-0x208] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fabf  lea ecx, [ebp-0x340]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fabf(void)
{
    __asm { lea ecx, [ebp-0x340] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097faca  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097faca(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fad5  lea ecx, [ebp-0x2e0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fad5(void)
{
    __asm { lea ecx, [ebp-0x2e0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fae0  lea ecx, [ebp-0x2b0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fae0(void)
{
    __asm { lea ecx, [ebp-0x2b0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097faeb  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097faeb(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097faf6  lea ecx, [ebp-0x250]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097faf6(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fb01  lea ecx, [ebp-0x220]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fb01(void)
{
    __asm { lea ecx, [ebp-0x220] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fb0c  lea ecx, [ebp-0x1f0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fb0c(void)
{
    __asm { lea ecx, [ebp-0x1f0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fb17  lea ecx, [ebp-0x1c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fb17(void)
{
    __asm { lea ecx, [ebp-0x1c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fb22  lea ecx, [ebp-0x190]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fb22(void)
{
    __asm { lea ecx, [ebp-0x190] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fb2d  lea ecx, [ebp-0x160]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fb2d(void)
{
    __asm { lea ecx, [ebp-0x160] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fb38  lea ecx, [ebp-0x130]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fb38(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fb43  lea ecx, [ebp-0x100]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fb43(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fb4e  lea ecx, [ebp-0xd0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fb4e(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fb59  lea ecx, [ebp-0x328]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fb59(void)
{
    __asm { lea ecx, [ebp-0x328] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fbfd  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fbfd(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fc08  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fc08(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fc13  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fc13(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fc1e  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fc1e(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fc29  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fc29(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fc3c  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fc3c(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fc4f  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fc4f(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fc62  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fc62(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fce6  mov ecx, [ebp-0x10]; add ecx, 0x1c; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0097fce6(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097fcf1  mov ecx, [ebp-0x10]; add ecx, 0x34; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fcf1(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x34 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fcfc  mov ecx, [ebp-0x10]; add ecx, 0x4c; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fcfc(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4c }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fd07  mov ecx, [ebp-0x10]; add ecx, 0x64; jmp FUN_0044c2d0 */
extern "C" __declspec(naked) void FUN_0097fd07(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x64 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097fdc7  lea ecx, [ebp-0xc4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fdc7(void)
{
    __asm { lea ecx, [ebp-0xc4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fdd2  lea ecx, [ebp-0xdc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fdd2(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fddd  lea ecx, [ebp-0xdc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fddd(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fde8  lea ecx, [ebp-0xdc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fde8(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fdf3  lea ecx, [ebp-0xdc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fdf3(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fdfe  lea ecx, [ebp-0xdc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fdfe(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fe09  lea ecx, [ebp-0xac]; jmp FUN_0044cac0 */
extern "C" __declspec(naked) void FUN_0097fe09(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_0044cac0 }
}

/* 0x0097ff98  lea ecx, [ebp-0x4d8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ff98(void)
{
    __asm { lea ecx, [ebp-0x4d8] }
    __asm { jmp FUN_008214a0 }
}
