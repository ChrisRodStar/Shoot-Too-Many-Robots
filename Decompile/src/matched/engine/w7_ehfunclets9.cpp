/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x0098c5b7  lea ecx, [ebp-0x6d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c5b7(void)
{
    __asm { lea ecx, [ebp-0x6d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c5c2  lea ecx, [ebp-0xa78]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c5c2(void)
{
    __asm { lea ecx, [ebp-0xa78] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c5cd  lea ecx, [ebp-0xdb8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c5cd(void)
{
    __asm { lea ecx, [ebp-0xdb8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c5d8  lea ecx, [ebp-0x370]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c5d8(void)
{
    __asm { lea ecx, [ebp-0x370] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c5e3  lea ecx, [ebp-0x6a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c5e3(void)
{
    __asm { lea ecx, [ebp-0x6a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c5ee  lea ecx, [ebp-0xb78]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c5ee(void)
{
    __asm { lea ecx, [ebp-0xb78] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c5f9  lea ecx, [ebp-0xd98]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c5f9(void)
{
    __asm { lea ecx, [ebp-0xd98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c60c  lea ecx, [ebp-0x670]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c60c(void)
{
    __asm { lea ecx, [ebp-0x670] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c617  lea ecx, [ebp-0x978]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c617(void)
{
    __asm { lea ecx, [ebp-0x978] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c622  lea ecx, [ebp-0xd78]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c622(void)
{
    __asm { lea ecx, [ebp-0xd78] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c62d  lea ecx, [ebp-0x340]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c62d(void)
{
    __asm { lea ecx, [ebp-0x340] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c638  lea ecx, [ebp-0x640]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c638(void)
{
    __asm { lea ecx, [ebp-0x640] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c643  lea ecx, [ebp-0xb58]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c643(void)
{
    __asm { lea ecx, [ebp-0xb58] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c64e  lea ecx, [ebp-0xd58]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c64e(void)
{
    __asm { lea ecx, [ebp-0xd58] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c659  lea ecx, [ebp-0x1c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c659(void)
{
    __asm { lea ecx, [ebp-0x1c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c664  lea ecx, [ebp-0x610]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c664(void)
{
    __asm { lea ecx, [ebp-0x610] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c66f  lea ecx, [ebp-0xa58]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c66f(void)
{
    __asm { lea ecx, [ebp-0xa58] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c67a  lea ecx, [ebp-0xd38]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c67a(void)
{
    __asm { lea ecx, [ebp-0xd38] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c685  lea ecx, [ebp-0x310]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c685(void)
{
    __asm { lea ecx, [ebp-0x310] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c690  lea ecx, [ebp-0x5e0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c690(void)
{
    __asm { lea ecx, [ebp-0x5e0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c69b  lea ecx, [ebp-0xb38]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c69b(void)
{
    __asm { lea ecx, [ebp-0xb38] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c6a6  lea ecx, [ebp-0xd18]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c6a6(void)
{
    __asm { lea ecx, [ebp-0xd18] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c6b1  lea ecx, [ebp-0x2e0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c6b1(void)
{
    __asm { lea ecx, [ebp-0x2e0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c6bc  lea ecx, [ebp-0x580]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c6bc(void)
{
    __asm { lea ecx, [ebp-0x580] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c6c7  lea ecx, [ebp-0x100]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c6c7(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c6d2  lea ecx, [ebp-0x5b0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c6d2(void)
{
    __asm { lea ecx, [ebp-0x5b0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c6dd  lea ecx, [ebp-0xb18]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c6dd(void)
{
    __asm { lea ecx, [ebp-0xb18] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c6e8  lea ecx, [ebp-0xcd8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c6e8(void)
{
    __asm { lea ecx, [ebp-0xcd8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c6f3  lea ecx, [ebp-0x9d8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c6f3(void)
{
    __asm { lea ecx, [ebp-0x9d8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c6fe  lea ecx, [ebp-0xcf8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c6fe(void)
{
    __asm { lea ecx, [ebp-0xcf8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c709  lea ecx, [ebp-0x190]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c709(void)
{
    __asm { lea ecx, [ebp-0x190] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c714  lea ecx, [ebp-0x550]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c714(void)
{
    __asm { lea ecx, [ebp-0x550] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c71f  lea ecx, [ebp-0xa38]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c71f(void)
{
    __asm { lea ecx, [ebp-0xa38] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c72a  lea ecx, [ebp-0xcb8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c72a(void)
{
    __asm { lea ecx, [ebp-0xcb8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c735  lea ecx, [ebp-0x2b0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c735(void)
{
    __asm { lea ecx, [ebp-0x2b0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c740  lea ecx, [ebp-0x520]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c740(void)
{
    __asm { lea ecx, [ebp-0x520] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c74b  lea ecx, [ebp-0xaf8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c74b(void)
{
    __asm { lea ecx, [ebp-0xaf8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c756  lea ecx, [ebp-0xc98]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c756(void)
{
    __asm { lea ecx, [ebp-0xc98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c761  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c761(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c76c  lea ecx, [ebp-0x4f0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c76c(void)
{
    __asm { lea ecx, [ebp-0x4f0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c777  lea ecx, [ebp-0x998]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c777(void)
{
    __asm { lea ecx, [ebp-0x998] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c782  lea ecx, [ebp-0xc78]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c782(void)
{
    __asm { lea ecx, [ebp-0xc78] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c78d  lea ecx, [ebp-0x928]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c78d(void)
{
    __asm { lea ecx, [ebp-0x928] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c798  lea ecx, [ebp-0x940]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c798(void)
{
    __asm { lea ecx, [ebp-0x940] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c7a3  lea ecx, [ebp-0xf48]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c7a3(void)
{
    __asm { lea ecx, [ebp-0xf48] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c7ae  lea ecx, [ebp-0xc58]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c7ae(void)
{
    __asm { lea ecx, [ebp-0xc58] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c7b9  lea ecx, [ebp-0x8c8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c7b9(void)
{
    __asm { lea ecx, [ebp-0x8c8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c7c4  lea ecx, [ebp-0x8f8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c7c4(void)
{
    __asm { lea ecx, [ebp-0x8f8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c7cf  lea ecx, [ebp-0xf08]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c7cf(void)
{
    __asm { lea ecx, [ebp-0xf08] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c7da  lea ecx, [ebp-0xf28]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c7da(void)
{
    __asm { lea ecx, [ebp-0xf28] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c7e5  lea ecx, [ebp-0x868]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c7e5(void)
{
    __asm { lea ecx, [ebp-0x868] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c7f0  lea ecx, [ebp-0x898]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c7f0(void)
{
    __asm { lea ecx, [ebp-0x898] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c7fb  lea ecx, [ebp-0xec8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c7fb(void)
{
    __asm { lea ecx, [ebp-0xec8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c806  lea ecx, [ebp-0xee8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c806(void)
{
    __asm { lea ecx, [ebp-0xee8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c811  lea ecx, [ebp-0x808]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c811(void)
{
    __asm { lea ecx, [ebp-0x808] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c81c  lea ecx, [ebp-0x838]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c81c(void)
{
    __asm { lea ecx, [ebp-0x838] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c827  lea ecx, [ebp-0xe88]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c827(void)
{
    __asm { lea ecx, [ebp-0xe88] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c832  lea ecx, [ebp-0xea8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c832(void)
{
    __asm { lea ecx, [ebp-0xea8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c83d  lea ecx, [ebp-0x748]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c83d(void)
{
    __asm { lea ecx, [ebp-0x748] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c848  lea ecx, [ebp-0x778]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c848(void)
{
    __asm { lea ecx, [ebp-0x778] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c853  lea ecx, [ebp-0x7a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c853(void)
{
    __asm { lea ecx, [ebp-0x7a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c85e  lea ecx, [ebp-0x7d8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c85e(void)
{
    __asm { lea ecx, [ebp-0x7d8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c869  lea ecx, [ebp-0xe08]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c869(void)
{
    __asm { lea ecx, [ebp-0xe08] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c874  lea ecx, [ebp-0xe28]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c874(void)
{
    __asm { lea ecx, [ebp-0xe28] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c87f  lea ecx, [ebp-0xe48]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c87f(void)
{
    __asm { lea ecx, [ebp-0xe48] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c88a  lea ecx, [ebp-0xe68]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c88a(void)
{
    __asm { lea ecx, [ebp-0xe68] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c895  lea ecx, [ebp-0x6e8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c895(void)
{
    __asm { lea ecx, [ebp-0x6e8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c8a0  lea ecx, [ebp-0x718]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c8a0(void)
{
    __asm { lea ecx, [ebp-0x718] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c8ab  lea ecx, [ebp-0xdc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c8ab(void)
{
    __asm { lea ecx, [ebp-0xdc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c8b6  lea ecx, [ebp-0xde8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c8b6(void)
{
    __asm { lea ecx, [ebp-0xde8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c8c1  lea ecx, [ebp-0x688]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c8c1(void)
{
    __asm { lea ecx, [ebp-0x688] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c8cc  lea ecx, [ebp-0x6b8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c8cc(void)
{
    __asm { lea ecx, [ebp-0x6b8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c8d7  lea ecx, [ebp-0xd88]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c8d7(void)
{
    __asm { lea ecx, [ebp-0xd88] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c8e2  lea ecx, [ebp-0xda8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c8e2(void)
{
    __asm { lea ecx, [ebp-0xda8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c8ed  lea ecx, [ebp-0x628]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c8ed(void)
{
    __asm { lea ecx, [ebp-0x628] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c8f8  lea ecx, [ebp-0x658]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c8f8(void)
{
    __asm { lea ecx, [ebp-0x658] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c903  lea ecx, [ebp-0xd48]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c903(void)
{
    __asm { lea ecx, [ebp-0xd48] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c90e  lea ecx, [ebp-0xd68]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c90e(void)
{
    __asm { lea ecx, [ebp-0xd68] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c919  lea ecx, [ebp-0x5c8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c919(void)
{
    __asm { lea ecx, [ebp-0x5c8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c924  lea ecx, [ebp-0x5f8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c924(void)
{
    __asm { lea ecx, [ebp-0x5f8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c92f  lea ecx, [ebp-0xd08]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c92f(void)
{
    __asm { lea ecx, [ebp-0xd08] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c93a  lea ecx, [ebp-0xd28]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c93a(void)
{
    __asm { lea ecx, [ebp-0xd28] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c945  lea ecx, [ebp-0x568]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c945(void)
{
    __asm { lea ecx, [ebp-0x568] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c950  lea ecx, [ebp-0x598]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c950(void)
{
    __asm { lea ecx, [ebp-0x598] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c95b  lea ecx, [ebp-0xcc8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c95b(void)
{
    __asm { lea ecx, [ebp-0xcc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c966  lea ecx, [ebp-0xce8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c966(void)
{
    __asm { lea ecx, [ebp-0xce8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c971  lea ecx, [ebp-0x508]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c971(void)
{
    __asm { lea ecx, [ebp-0x508] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c97c  lea ecx, [ebp-0x538]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c97c(void)
{
    __asm { lea ecx, [ebp-0x538] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c987  lea ecx, [ebp-0xc88]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c987(void)
{
    __asm { lea ecx, [ebp-0xc88] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c992  lea ecx, [ebp-0xca8]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c992(void)
{
    __asm { lea ecx, [ebp-0xca8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c99d  lea ecx, [ebp-0x4a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c99d(void)
{
    __asm { lea ecx, [ebp-0x4a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c9a8  lea ecx, [ebp-0x4d8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c9a8(void)
{
    __asm { lea ecx, [ebp-0x4d8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c9b3  lea ecx, [ebp-0xc48]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c9b3(void)
{
    __asm { lea ecx, [ebp-0xc48] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c9be  lea ecx, [ebp-0xc68]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098c9be(void)
{
    __asm { lea ecx, [ebp-0xc68] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098c9c9  lea ecx, [ebp-0x3e8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c9c9(void)
{
    __asm { lea ecx, [ebp-0x3e8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c9d4  lea ecx, [ebp-0x418]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c9d4(void)
{
    __asm { lea ecx, [ebp-0x418] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c9df  lea ecx, [ebp-0x448]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c9df(void)
{
    __asm { lea ecx, [ebp-0x448] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c9ea  lea ecx, [ebp-0x478]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c9ea(void)
{
    __asm { lea ecx, [ebp-0x478] }
    __asm { jmp FUN_008214a0 }
}
