/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x009832be  lea ecx, [ebp-0x308]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009832be(void)
{
    __asm { lea ecx, [ebp-0x308] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009832c9  lea ecx, [ebp-0x320]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_009832c9(void)
{
    __asm { lea ecx, [ebp-0x320] }
    __asm { jmp FUN_00404770 }
}

/* 0x009832d4  lea ecx, [ebp-0x2f0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009832d4(void)
{
    __asm { lea ecx, [ebp-0x2f0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009832df  lea ecx, [ebp-0x308]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009832df(void)
{
    __asm { lea ecx, [ebp-0x308] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009832ea  lea ecx, [ebp-0x2f0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009832ea(void)
{
    __asm { lea ecx, [ebp-0x2f0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009832f5  lea ecx, [ebp-0x2c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009832f5(void)
{
    __asm { lea ecx, [ebp-0x2c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983300  lea ecx, [ebp-0x248]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983300(void)
{
    __asm { lea ecx, [ebp-0x248] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098330b  lea ecx, [ebp-0x230]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098330b(void)
{
    __asm { lea ecx, [ebp-0x230] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983316  lea ecx, [ebp-0x1d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983316(void)
{
    __asm { lea ecx, [ebp-0x1d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983321  lea ecx, [ebp-0x2a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983321(void)
{
    __asm { lea ecx, [ebp-0x2a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098332c  lea ecx, [ebp-0x278]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098332c(void)
{
    __asm { lea ecx, [ebp-0x278] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983337  lea ecx, [ebp-0x290]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983337(void)
{
    __asm { lea ecx, [ebp-0x290] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983342  lea ecx, [ebp-0x158]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983342(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098334d  lea ecx, [ebp-0x344]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098334d(void)
{
    __asm { lea ecx, [ebp-0x344] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983358  lea ecx, [ebp-0x344]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983358(void)
{
    __asm { lea ecx, [ebp-0x344] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983363  lea ecx, [ebp-0x170]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983363(void)
{
    __asm { lea ecx, [ebp-0x170] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098336e  lea ecx, [ebp-0x344]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098336e(void)
{
    __asm { lea ecx, [ebp-0x344] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983379  lea ecx, [ebp-0x344]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983379(void)
{
    __asm { lea ecx, [ebp-0x344] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983384  lea ecx, [ebp-0x128]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983384(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098338f  lea ecx, [ebp-0x344]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098338f(void)
{
    __asm { lea ecx, [ebp-0x344] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098339a  lea ecx, [ebp-0x344]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098339a(void)
{
    __asm { lea ecx, [ebp-0x344] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009833a5  lea ecx, [ebp-0x140]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009833a5(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009833b0  lea ecx, [ebp-0x344]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009833b0(void)
{
    __asm { lea ecx, [ebp-0x344] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009833bb  lea ecx, [ebp-0x344]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009833bb(void)
{
    __asm { lea ecx, [ebp-0x344] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009833c6  lea ecx, [ebp-0x344]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009833c6(void)
{
    __asm { lea ecx, [ebp-0x344] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009833d1  lea ecx, [ebp-0x290]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009833d1(void)
{
    __asm { lea ecx, [ebp-0x290] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009833dc  lea ecx, [ebp-0x278]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009833dc(void)
{
    __asm { lea ecx, [ebp-0x278] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009833e7  lea ecx, [ebp-0x2a8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009833e7(void)
{
    __asm { lea ecx, [ebp-0x2a8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009833f2  lea ecx, [ebp-0x1d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009833f2(void)
{
    __asm { lea ecx, [ebp-0x1d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009833fd  lea ecx, [ebp-0x230]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009833fd(void)
{
    __asm { lea ecx, [ebp-0x230] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983408  lea ecx, [ebp-0x248]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983408(void)
{
    __asm { lea ecx, [ebp-0x248] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983413  lea ecx, [ebp-0x2f0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983413(void)
{
    __asm { lea ecx, [ebp-0x2f0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098341e  lea ecx, [ebp-0x2c0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098341e(void)
{
    __asm { lea ecx, [ebp-0x2c0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983429  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983429(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983434  lea ecx, [ebp-0x218]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983434(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098343f  lea ecx, [ebp-0x1e8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098343f(void)
{
    __asm { lea ecx, [ebp-0x1e8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098344a  lea ecx, [ebp-0x1b8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098344a(void)
{
    __asm { lea ecx, [ebp-0x1b8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983455  lea ecx, [ebp-0x200]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983455(void)
{
    __asm { lea ecx, [ebp-0x200] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983460  lea ecx, [ebp-0xc8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983460(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098346b  lea ecx, [ebp-0x260]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098346b(void)
{
    __asm { lea ecx, [ebp-0x260] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983476  lea ecx, [ebp-0x2d8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983476(void)
{
    __asm { lea ecx, [ebp-0x2d8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983481  lea ecx, [ebp-0x308]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983481(void)
{
    __asm { lea ecx, [ebp-0x308] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098348c  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098348c(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983497  lea ecx, [ebp-0x2d8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983497(void)
{
    __asm { lea ecx, [ebp-0x2d8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009834a2  lea ecx, [ebp-0x308]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009834a2(void)
{
    __asm { lea ecx, [ebp-0x308] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009834ad  lea ecx, [ebp-0x2d8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009834ad(void)
{
    __asm { lea ecx, [ebp-0x2d8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009834b8  lea ecx, [ebp-0x308]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009834b8(void)
{
    __asm { lea ecx, [ebp-0x308] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009834c3  lea ecx, [ebp-0x260]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009834c3(void)
{
    __asm { lea ecx, [ebp-0x260] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009834ce  lea ecx, [ebp-0x200]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009834ce(void)
{
    __asm { lea ecx, [ebp-0x200] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009834d9  lea ecx, [ebp-0x1b8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009834d9(void)
{
    __asm { lea ecx, [ebp-0x1b8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009834e4  lea ecx, [ebp-0x1e8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009834e4(void)
{
    __asm { lea ecx, [ebp-0x1e8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009834ef  lea ecx, [ebp-0x218]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009834ef(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983528  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983528(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983533  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983533(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098353e  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098353e(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983549  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983549(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983554  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983554(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098355f  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098355f(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098356a  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098356a(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983575  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983575(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983580  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983580(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098358b  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098358b(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983596  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983596(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009835a1  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009835a1(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009835ac  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009835ac(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009835b7  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009835b7(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009835c2  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009835c2(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009835cd  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009835cd(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009835d8  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009835d8(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009835e3  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009835e3(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009835ee  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009835ee(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009835f9  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009835f9(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983604  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983604(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098360f  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098360f(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098361a  lea ecx, [ebp-0x140]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098361a(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983625  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983625(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983630  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983630(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098363b  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098363b(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983646  lea ecx, [ebp-0xf8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983646(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983651  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983651(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098365c  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098365c(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983667  lea ecx, [ebp-0xc8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983667(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983672  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983672(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098367d  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098367d(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983688  lea ecx, [ebp-0x128]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983688(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983693  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983693(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098369e  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098369e(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009836a9  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009836a9(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009836b4  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009836b4(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009836bf  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009836bf(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009836ca  lea ecx, [ebp-0x158]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009836ca(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009836d5  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009836d5(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009836e0  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009836e0(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009836eb  lea ecx, [ebp-0x110]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009836eb(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009836f6  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009836f6(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983701  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983701(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098370c  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098370c(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983717  lea ecx, [ebp-0x170]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00983717(void)
{
    __asm { lea ecx, [ebp-0x170] }
    __asm { jmp FUN_008214a0 }
}
