/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x00989de8  lea ecx, [ebp-0xa4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989de8(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989df3  lea ecx, [ebp-0xbc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00989df3(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00989dfe  lea ecx, [ebp-0xdc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989dfe(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989e09  lea ecx, [ebp-0xbc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00989e09(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00989e14  lea ecx, [ebp-0xdc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989e14(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989e2f  lea ecx, [ebp-0xbc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989e2f(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989e3a  lea ecx, [ebp-0xa4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989e3a(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989e45  lea ecx, [ebp-0xdc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989e45(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989e58  lea ecx, [ebp-0xdc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989e58(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989e63  lea ecx, [ebp-0xbc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989e63(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989e7e  lea ecx, [ebp-0xdc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989e7e(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989e89  lea ecx, [ebp-0xbc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989e89(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989ea4  lea ecx, [ebp-0xa4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00989ea4(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00989eaf  lea ecx, [ebp-0xdc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989eaf(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989eba  lea ecx, [ebp-0xbc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989eba(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989ecd  lea ecx, [ebp-0xbc]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989ecd(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989ef9  lea ecx, [ebp-0xc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989ef9(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989f04  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00989f04(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00989f0f  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989f0f(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989f1a  lea ecx, [ebp-0xe8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989f1a(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989f25  lea ecx, [ebp-0xc8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00989f25(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00989f30  lea ecx, [ebp-0xf8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989f30(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989f3b  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00989f3b(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00989f46  lea ecx, [ebp-0xd8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989f46(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989f59  lea ecx, [ebp-0x118]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989f59(void)
{
    __asm { lea ecx, [ebp-0x118] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989f74  lea ecx, [ebp-0x108]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989f74(void)
{
    __asm { lea ecx, [ebp-0x108] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989fb5  lea ecx, [ebp-0x13c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989fb5(void)
{
    __asm { lea ecx, [ebp-0x13c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989fc8  lea ecx, [ebp-0xb8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989fc8(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989fd3  lea ecx, [ebp-0xf8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989fd3(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989fe6  lea ecx, [ebp-0x128]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989fe6(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989ff9  lea ecx, [ebp-0x13c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00989ff9(void)
{
    __asm { lea ecx, [ebp-0x13c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a00c  lea ecx, [ebp-0xc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a00c(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a01f  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a01f(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a02a  lea ecx, [ebp-0x13c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a02a(void)
{
    __asm { lea ecx, [ebp-0x13c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a035  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a035(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a040  lea ecx, [ebp-0xa8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a040(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a04b  lea ecx, [ebp-0x98]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a04b(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a056  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a056(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a061  lea ecx, [ebp-0x108]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a061(void)
{
    __asm { lea ecx, [ebp-0x108] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a06c  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a06c(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a077  lea ecx, [ebp-0x118]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a077(void)
{
    __asm { lea ecx, [ebp-0x118] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a082  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a082(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a08d  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a08d(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a0a0  lea ecx, [ebp-0x108]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a0a0(void)
{
    __asm { lea ecx, [ebp-0x108] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a0ab  lea ecx, [ebp-0x118]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a0ab(void)
{
    __asm { lea ecx, [ebp-0x118] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a0fc  lea ecx, [ebp-0xa8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a0fc(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a10f  lea ecx, [ebp-0xb8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a10f(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a12a  lea ecx, [ebp-0x98]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a12a(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a163  lea ecx, [ebp-0x170]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a163(void)
{
    __asm { lea ecx, [ebp-0x170] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a16e  lea ecx, [ebp-0x90]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a16e(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a179  lea ecx, [ebp-0x118]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a179(void)
{
    __asm { lea ecx, [ebp-0x118] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a184  lea ecx, [ebp-0x140]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a184(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a18f  lea ecx, [ebp-0xd8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a18f(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a19a  lea ecx, [ebp-0x160]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a19a(void)
{
    __asm { lea ecx, [ebp-0x160] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a1b5  lea ecx, [ebp-0xc0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a1b5(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a1c0  lea ecx, [ebp-0x184]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a1c0(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a1cb  lea ecx, [ebp-0xa8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a1cb(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a1d6  lea ecx, [ebp-0x170]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a1d6(void)
{
    __asm { lea ecx, [ebp-0x170] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a1e1  lea ecx, [ebp-0xf0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a1e1(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a1ec  lea ecx, [ebp-0x150]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a1ec(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a1ff  lea ecx, [ebp-0x108]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a1ff(void)
{
    __asm { lea ecx, [ebp-0x108] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a21a  lea ecx, [ebp-0x108]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a21a(void)
{
    __asm { lea ecx, [ebp-0x108] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a22d  lea ecx, [ebp-0xf0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a22d(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a238  lea ecx, [ebp-0x150]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a238(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a243  lea ecx, [ebp-0x184]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a243(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a27c  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a27c(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a28f  lea ecx, [ebp-0xa8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a28f(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a2aa  lea ecx, [ebp-0xb8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a2aa(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a303  lea ecx, [ebp-0x94]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a303(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a383  lea ecx, [ebp-0x394]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a383(void)
{
    __asm { lea ecx, [ebp-0x394] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a38e  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a38e(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a399  lea ecx, [ebp-0x140]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a399(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a3a4  lea ecx, [ebp-0x374]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a3a4(void)
{
    __asm { lea ecx, [ebp-0x374] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a3b7  lea ecx, [ebp-0x3d4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a3b7(void)
{
    __asm { lea ecx, [ebp-0x3d4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a3ca  lea ecx, [ebp-0x348]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a3ca(void)
{
    __asm { lea ecx, [ebp-0x348] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a3d5  lea ecx, [ebp-0xd0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a3d5(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a3e0  lea ecx, [ebp-0x3d4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a3e0(void)
{
    __asm { lea ecx, [ebp-0x3d4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a3f3  lea ecx, [ebp-0x394]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a3f3(void)
{
    __asm { lea ecx, [ebp-0x394] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a3fe  lea ecx, [ebp-0x384]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a3fe(void)
{
    __asm { lea ecx, [ebp-0x384] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a409  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a409(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a414  lea ecx, [ebp-0x100]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a414(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a41f  lea ecx, [ebp-0x120]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a41f(void)
{
    __asm { lea ecx, [ebp-0x120] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a432  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a432(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a43d  lea ecx, [ebp-0x3e4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a43d(void)
{
    __asm { lea ecx, [ebp-0x3e4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a448  lea ecx, [ebp-0x3ac]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a448(void)
{
    __asm { lea ecx, [ebp-0x3ac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a453  lea ecx, [ebp-0x360]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a453(void)
{
    __asm { lea ecx, [ebp-0x360] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a45e  lea ecx, [ebp-0x260]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a45e(void)
{
    __asm { lea ecx, [ebp-0x260] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a469  lea ecx, [ebp-0x1b0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a469(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a47c  lea ecx, [ebp-0x360]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a47c(void)
{
    __asm { lea ecx, [ebp-0x360] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a487  lea ecx, [ebp-0x3ac]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a487(void)
{
    __asm { lea ecx, [ebp-0x3ac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a492  lea ecx, [ebp-0x240]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a492(void)
{
    __asm { lea ecx, [ebp-0x240] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a49d  lea ecx, [ebp-0x2d0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a49d(void)
{
    __asm { lea ecx, [ebp-0x2d0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a4a8  lea ecx, [ebp-0x3c4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a4a8(void)
{
    __asm { lea ecx, [ebp-0x3c4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a4b3  lea ecx, [ebp-0x360]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a4b3(void)
{
    __asm { lea ecx, [ebp-0x360] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a4be  lea ecx, [ebp-0x3ac]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098a4be(void)
{
    __asm { lea ecx, [ebp-0x3ac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098a4c9  lea ecx, [ebp-0x290]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a4c9(void)
{
    __asm { lea ecx, [ebp-0x290] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a4d4  lea ecx, [ebp-0x220]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a4d4(void)
{
    __asm { lea ecx, [ebp-0x220] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a4df  lea ecx, [ebp-0x2b0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098a4df(void)
{
    __asm { lea ecx, [ebp-0x2b0] }
    __asm { jmp FUN_0040ef10 }
}
