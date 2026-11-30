/* w8 ehtail3: catch-handler funclet stubs, batch 3.
 *   lea ecx,[ebp-<n>]; jmp helper                       (85)
 *   mov ecx,[ebp-<n>]; add ecx,<k>; jmp helper          (10)
 * Frame-local address taken in the enclosing function, so kind: asm_verified.
 */
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_00446090(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_006eeae0(void);
extern "C" void __cdecl FUN_006f0050(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x00977d7f  lea ecx,[ebp-0x88]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00977d7f(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977d92  lea ecx,[ebp-0x88]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00977d92(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977da5  lea ecx,[ebp-0x88]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00977da5(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977db8  lea ecx,[ebp-0x88]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00977db8(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009780cb  lea ecx,[ebp-0x90]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009780cb(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009780de  lea ecx,[ebp-0xa0]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009780de(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009780e9  lea ecx,[ebp-0xbc]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009780e9(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009780f4  lea ecx,[ebp-0xcc]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009780f4(void)
{
    __asm { lea ecx, [ebp-0xcc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097810f  lea ecx,[ebp-0xcc]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097810f(void)
{
    __asm { lea ecx, [ebp-0xcc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097811a  lea ecx,[ebp-0xbc]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097811a(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978218  lea ecx,[ebp-0x8c]; jmp 0x47a8c0 */
extern "C" __declspec(naked) void FUN_00978218(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097823b  lea ecx,[ebp-0x8c]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097823b(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097824e  lea ecx,[ebp-0x8c]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097824e(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978269  lea ecx,[ebp-0x8c]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978269(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097827c  lea ecx,[ebp-0x8c]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097827c(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978447  lea ecx,[ebp-0x110]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978447(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097845a  lea ecx,[ebp-0x138]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097845a(void)
{
    __asm { lea ecx, [ebp-0x138] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097846d  lea ecx,[ebp-0x100]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097846d(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978478  lea ecx,[ebp-0x168]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978478(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097848b  lea ecx,[ebp-0x138]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097848b(void)
{
    __asm { lea ecx, [ebp-0x138] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978496  lea ecx,[ebp-0x100]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978496(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009784a1  lea ecx,[ebp-0x168]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009784a1(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009784b4  lea ecx,[ebp-0x168]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009784b4(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009784c7  lea ecx,[ebp-0x168]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009784c7(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009784da  lea ecx,[ebp-0x168]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009784da(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009784ed  lea ecx,[ebp-0x168]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009784ed(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978508  lea ecx,[ebp-0x138]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978508(void)
{
    __asm { lea ecx, [ebp-0x138] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978513  lea ecx,[ebp-0x100]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978513(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097851e  lea ecx,[ebp-0x168]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097851e(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978531  lea ecx,[ebp-0x138]; jmp 0x446090 */
extern "C" __declspec(naked) void FUN_00978531(void)
{
    __asm { lea ecx, [ebp-0x138] }
    __asm { jmp FUN_00446090 }
}

/* 0x0097853c  lea ecx,[ebp-0x128]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097853c(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978547  lea ecx,[ebp-0x100]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978547(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978552  lea ecx,[ebp-0x168]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978552(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978565  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978565(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978570  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978570(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097857b  lea ecx,[ebp-0xf0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097857b(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097858e  lea ecx,[ebp-0xb0]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097858e(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978599  lea ecx,[ebp-0x100]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978599(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009785a4  lea ecx,[ebp-0xf0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009785a4(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009785af  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009785af(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009785c2  lea ecx,[ebp-0xc0]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009785c2(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009785d5  lea ecx,[ebp-0xf0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009785d5(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009785e0  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009785e0(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009785eb  lea ecx,[ebp-0x90]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009785eb(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009785f6  lea ecx,[ebp-0xa0]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009785f6(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978609  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978609(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978614  lea ecx,[ebp-0x128]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978614(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097861f  lea ecx,[ebp-0xd4]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097861f(void)
{
    __asm { lea ecx, [ebp-0xd4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097862a  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097862a(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978635  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978635(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978640  lea ecx,[ebp-0xd4]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978640(void)
{
    __asm { lea ecx, [ebp-0xd4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097864b  lea ecx,[ebp-0x128]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097864b(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978656  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978656(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978661  lea ecx,[ebp-0x168]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978661(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097866c  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097866c(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978677  lea ecx,[ebp-0xf0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978677(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097868a  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097868a(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978695  lea ecx,[ebp-0xf0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978695(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009786ae  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009786ae(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009786c1  lea ecx,[ebp-0x128]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009786c1(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009786cc  lea ecx,[ebp-0x168]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009786cc(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009786d7  lea ecx,[ebp-0xf0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009786d7(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009786e2  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009786e2(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009786ed  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_009786ed(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009786f8  lea ecx,[ebp-0x128]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009786f8(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978703  lea ecx,[ebp-0x168]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978703(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097870e  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097870e(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978719  lea ecx,[ebp-0x128]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978719(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978724  lea ecx,[ebp-0x168]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978724(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097873d  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097873d(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978750  lea ecx,[ebp-0x128]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978750(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097875b  lea ecx,[ebp-0x168]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097875b(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978766  lea ecx,[ebp-0xf0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978766(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978771  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978771(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097877c  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097877c(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978787  lea ecx,[ebp-0x128]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978787(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978792  lea ecx,[ebp-0x168]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00978792(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097879d  lea ecx,[ebp-0x150]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097879d(void)
{
    __asm { lea ecx, [ebp-0x150] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009787a8  lea ecx,[ebp-0x128]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009787a8(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009787b3  lea ecx,[ebp-0x168]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009787b3(void)
{
    __asm { lea ecx, [ebp-0x168] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978837  lea ecx,[ebp-0x94]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978837(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978842  lea ecx,[ebp-0x94]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00978842(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097bfb0  lea ecx,[ebp-0x124]; jmp 0x6f0050 */
extern "C" __declspec(naked) void FUN_0097bfb0(void)
{
    __asm { lea ecx, [ebp-0x124] }
    __asm { jmp FUN_006f0050 }
}

/* 0x0097bff0  lea ecx,[ebp-0x124]; jmp 0x6f0050 */
extern "C" __declspec(naked) void FUN_0097bff0(void)
{
    __asm { lea ecx, [ebp-0x124] }
    __asm { jmp FUN_006f0050 }
}

/* 0x0097c37d  lea ecx,[ebp-0x8c]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097c37d(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097bbc3  mov ecx,[ebp-0x10]; add ecx,0x44; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097bbc3(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x44 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097bbce  mov ecx,[ebp-0x10]; add ecx,0x6c; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097bbce(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x6c }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097bd68  mov ecx,[ebp-0x10]; add ecx,0x18; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097bd68(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x18 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097bef0  mov ecx,[ebp-0x10]; add ecx,0x4; jmp 0x47a8c0 */
extern "C" __declspec(naked) void FUN_0097bef0(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097bf20  mov ecx,[ebp-0x10]; add ecx,0x4; jmp 0x47a8c0 */
extern "C" __declspec(naked) void FUN_0097bf20(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097c038  mov ecx,[ebp-0x10]; add ecx,0x4; jmp 0x47a8c0 */
extern "C" __declspec(naked) void FUN_0097c038(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0097c060  mov ecx,[ebp+0x4]; add ecx,0x4; jmp 0x6eeae0 */
extern "C" __declspec(naked) void FUN_0097c060(void)
{
    __asm { mov ecx, [ebp+0x4] }
    __asm { add ecx, 0x4 }
    __asm { jmp FUN_006eeae0 }
}

/* 0x0097c090  mov ecx,[ebp-0x10]; add ecx,0x10; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097c090(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x10 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097c0c0  mov ecx,[ebp-0x10]; add ecx,0x10; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097c0c0(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x10 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097c250  mov ecx,[ebp+0x4]; add ecx,0x10; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097c250(void)
{
    __asm { mov ecx, [ebp+0x4] }
    __asm { add ecx, 0x10 }
    __asm { jmp FUN_008214a0 }
}
