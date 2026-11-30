/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_0044cac0(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x0098097b  lea ecx, [ebp-0x6c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098097b(void)
{
    __asm { lea ecx, [ebp-0x6c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980986  lea ecx, [ebp-0x1f0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980986(void)
{
    __asm { lea ecx, [ebp-0x1f0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980991  lea ecx, [ebp-0x6c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980991(void)
{
    __asm { lea ecx, [ebp-0x6c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009809a4  lea ecx, [ebp-0x6c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009809a4(void)
{
    __asm { lea ecx, [ebp-0x6c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009809af  lea ecx, [ebp-0x1d8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009809af(void)
{
    __asm { lea ecx, [ebp-0x1d8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009809ba  lea ecx, [ebp-0x6c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009809ba(void)
{
    __asm { lea ecx, [ebp-0x6c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009809c5  lea ecx, [ebp-0x208]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009809c5(void)
{
    __asm { lea ecx, [ebp-0x208] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009809d0  lea ecx, [ebp-0x6c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009809d0(void)
{
    __asm { lea ecx, [ebp-0x6c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009809db  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009809db(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009809e6  lea ecx, [ebp-0x6c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009809e6(void)
{
    __asm { lea ecx, [ebp-0x6c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009809f1  lea ecx, [ebp-0x6c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009809f1(void)
{
    __asm { lea ecx, [ebp-0x6c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009809fc  lea ecx, [ebp-0x6a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009809fc(void)
{
    __asm { lea ecx, [ebp-0x6a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a07  lea ecx, [ebp-0x6c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a07(void)
{
    __asm { lea ecx, [ebp-0x6c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a12  lea ecx, [ebp-0x634]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a12(void)
{
    __asm { lea ecx, [ebp-0x634] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a1d  lea ecx, [ebp-0x61c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a1d(void)
{
    __asm { lea ecx, [ebp-0x61c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a28  lea ecx, [ebp-0x5d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a28(void)
{
    __asm { lea ecx, [ebp-0x5d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a33  lea ecx, [ebp-0x5ec]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a33(void)
{
    __asm { lea ecx, [ebp-0x5ec] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a3e  lea ecx, [ebp-0x538]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a3e(void)
{
    __asm { lea ecx, [ebp-0x538] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a49  lea ecx, [ebp-0x520]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a49(void)
{
    __asm { lea ecx, [ebp-0x520] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a54  lea ecx, [ebp-0x550]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a54(void)
{
    __asm { lea ecx, [ebp-0x550] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a5f  lea ecx, [ebp-0x580]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a5f(void)
{
    __asm { lea ecx, [ebp-0x580] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a6a  lea ecx, [ebp-0x598]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a6a(void)
{
    __asm { lea ecx, [ebp-0x598] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a75  lea ecx, [ebp-0x5b0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a75(void)
{
    __asm { lea ecx, [ebp-0x5b0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a80  lea ecx, [ebp-0x568]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a80(void)
{
    __asm { lea ecx, [ebp-0x568] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a8b  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a8b(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980a96  lea ecx, [ebp-0x250]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980a96(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980aa1  lea ecx, [ebp-0x238]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980aa1(void)
{
    __asm { lea ecx, [ebp-0x238] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980aac  lea ecx, [ebp-0x220]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980aac(void)
{
    __asm { lea ecx, [ebp-0x220] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980ab7  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980ab7(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980ac2  lea ecx, [ebp-0x478]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980ac2(void)
{
    __asm { lea ecx, [ebp-0x478] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980acd  lea ecx, [ebp-0x2f8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980acd(void)
{
    __asm { lea ecx, [ebp-0x2f8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980ad8  lea ecx, [ebp-0x448]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980ad8(void)
{
    __asm { lea ecx, [ebp-0x448] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980ae3  lea ecx, [ebp-0x358]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980ae3(void)
{
    __asm { lea ecx, [ebp-0x358] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980aee  lea ecx, [ebp-0x418]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980aee(void)
{
    __asm { lea ecx, [ebp-0x418] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980af9  lea ecx, [ebp-0x298]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980af9(void)
{
    __asm { lea ecx, [ebp-0x298] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b04  lea ecx, [ebp-0x508]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b04(void)
{
    __asm { lea ecx, [ebp-0x508] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b0f  lea ecx, [ebp-0x328]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b0f(void)
{
    __asm { lea ecx, [ebp-0x328] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b1a  lea ecx, [ebp-0x3b8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b1a(void)
{
    __asm { lea ecx, [ebp-0x3b8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b25  lea ecx, [ebp-0x2c8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b25(void)
{
    __asm { lea ecx, [ebp-0x2c8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b30  lea ecx, [ebp-0x4f0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b30(void)
{
    __asm { lea ecx, [ebp-0x4f0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b3b  lea ecx, [ebp-0x4c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b3b(void)
{
    __asm { lea ecx, [ebp-0x4c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b46  lea ecx, [ebp-0x460]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b46(void)
{
    __asm { lea ecx, [ebp-0x460] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b51  lea ecx, [ebp-0x430]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b51(void)
{
    __asm { lea ecx, [ebp-0x430] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b5c  lea ecx, [ebp-0x400]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b5c(void)
{
    __asm { lea ecx, [ebp-0x400] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b67  lea ecx, [ebp-0x3d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b67(void)
{
    __asm { lea ecx, [ebp-0x3d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b72  lea ecx, [ebp-0x3a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b72(void)
{
    __asm { lea ecx, [ebp-0x3a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b7d  lea ecx, [ebp-0x370]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b7d(void)
{
    __asm { lea ecx, [ebp-0x370] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b88  lea ecx, [ebp-0x340]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b88(void)
{
    __asm { lea ecx, [ebp-0x340] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b93  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b93(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980b9e  lea ecx, [ebp-0x2e0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980b9e(void)
{
    __asm { lea ecx, [ebp-0x2e0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980ba9  lea ecx, [ebp-0x2b0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980ba9(void)
{
    __asm { lea ecx, [ebp-0x2b0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980bb4  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980bb4(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980bbf  lea ecx, [ebp-0x388]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980bbf(void)
{
    __asm { lea ecx, [ebp-0x388] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980bca  lea ecx, [ebp-0x490]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980bca(void)
{
    __asm { lea ecx, [ebp-0x490] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980bd5  lea ecx, [ebp-0x4a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980bd5(void)
{
    __asm { lea ecx, [ebp-0x4a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980be0  lea ecx, [ebp-0x3e8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980be0(void)
{
    __asm { lea ecx, [ebp-0x3e8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980beb  lea ecx, [ebp-0x660]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980beb(void)
{
    __asm { lea ecx, [ebp-0x660] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980bf6  lea ecx, [ebp-0x238]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980bf6(void)
{
    __asm { lea ecx, [ebp-0x238] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c01  lea ecx, [ebp-0x220]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c01(void)
{
    __asm { lea ecx, [ebp-0x220] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c0c  lea ecx, [ebp-0x660]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c0c(void)
{
    __asm { lea ecx, [ebp-0x660] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c17  lea ecx, [ebp-0x250]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c17(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c22  lea ecx, [ebp-0x660]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c22(void)
{
    __asm { lea ecx, [ebp-0x660] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c2d  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c2d(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c38  lea ecx, [ebp-0x660]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c38(void)
{
    __asm { lea ecx, [ebp-0x660] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c43  lea ecx, [ebp-0x660]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c43(void)
{
    __asm { lea ecx, [ebp-0x660] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c4e  lea ecx, [ebp-0x660]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c4e(void)
{
    __asm { lea ecx, [ebp-0x660] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c59  lea ecx, [ebp-0x660]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c59(void)
{
    __asm { lea ecx, [ebp-0x660] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980c64  lea ecx, [ebp-0x660]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980c64(void)
{
    __asm { lea ecx, [ebp-0x660] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980dc7  lea ecx, [ebp-0x90]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_00980dc7(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00980e12  lea ecx, [ebp-0x90]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_00980e12(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_00404770 }
}

/* 0x00980ed1  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980ed1(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980eea  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980eea(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980f03  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980f03(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980f1c  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980f1c(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980f35  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980f35(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980f4e  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980f4e(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980f67  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980f67(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980f82  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980f82(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980f9d  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980f9d(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980fb8  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980fb8(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980fd3  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980fd3(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980fde  lea ecx, [ebp-0x1c4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980fde(void)
{
    __asm { lea ecx, [ebp-0x1c4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980fe9  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980fe9(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980ff4  lea ecx, [ebp-0x1e4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980ff4(void)
{
    __asm { lea ecx, [ebp-0x1e4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980fff  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980fff(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098100a  lea ecx, [ebp-0x1e4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098100a(void)
{
    __asm { lea ecx, [ebp-0x1e4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00981015  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00981015(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00981020  lea ecx, [ebp-0x1e4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00981020(void)
{
    __asm { lea ecx, [ebp-0x1e4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00981033  lea ecx, [ebp-0x1e4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00981033(void)
{
    __asm { lea ecx, [ebp-0x1e4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00981046  lea ecx, [ebp-0x1e4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00981046(void)
{
    __asm { lea ecx, [ebp-0x1e4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00981059  lea ecx, [ebp-0x1e4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00981059(void)
{
    __asm { lea ecx, [ebp-0x1e4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098106c  lea ecx, [ebp-0x1e4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098106c(void)
{
    __asm { lea ecx, [ebp-0x1e4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00981077  lea ecx, [ebp-0x158]; jmp FUN_0044cac0 */
extern "C" __declspec(naked) void FUN_00981077(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_0044cac0 }
}

/* 0x00981082  lea ecx, [ebp-0x1e4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00981082(void)
{
    __asm { lea ecx, [ebp-0x1e4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098108d  lea ecx, [ebp-0x1c4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098108d(void)
{
    __asm { lea ecx, [ebp-0x1c4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00981098  lea ecx, [ebp-0x1c4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00981098(void)
{
    __asm { lea ecx, [ebp-0x1c4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009810a3  lea ecx, [ebp-0x1c4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009810a3(void)
{
    __asm { lea ecx, [ebp-0x1c4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009810ae  lea ecx, [ebp-0x1c4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009810ae(void)
{
    __asm { lea ecx, [ebp-0x1c4] }
    __asm { jmp FUN_008214a0 }
}
