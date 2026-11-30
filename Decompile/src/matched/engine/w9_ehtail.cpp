/* w9 EH funclet entry stubs (`lea ecx,[ebp-X]; jmp helper` and the
 * `mov ecx,[ebp-X]; add N,ecx; jmp dtor` variant).
 *
 * Reference C shape -- not producible by per-unit C, because each stub
 * takes the address of a frame local of its *enclosing* function and
 * tail-calls a shared helper with it.  Bodies are inline assembly, so
 * every entry is kind: asm_verified.
 */

extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_0044c2d0(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_0047bf30(void);
extern "C" void __cdecl FUN_0054a310(void);
extern "C" void __cdecl FUN_00569b20(void);
extern "C" void __cdecl FUN_005b4620(void);
extern "C" void __cdecl FUN_005d0f90(void);
extern "C" void __cdecl FUN_006eeae0(void);
extern "C" void __cdecl FUN_006f0050(void);
extern "C" void __cdecl FUN_007229c0(void);
extern "C" void __cdecl FUN_00725d60(void);
extern "C" void __cdecl FUN_0073d8c0(void);
extern "C" void __cdecl FUN_00767020(void);
extern "C" void __cdecl FUN_00774c00(void);
extern "C" void __cdecl FUN_0079d490(void);
extern "C" void __cdecl FUN_007b2fd0(void);
extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_00836a40(void);
extern "C" void __cdecl FUN_008a5a70(void);
extern "C" void __cdecl FUN_008f4ee0(void);
extern "C" void __cdecl FUN_00901250(void);

/* 0x00975841 */
extern "C" __declspec(naked) void FUN_00975841(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x38 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00975d86 */
extern "C" __declspec(naked) void FUN_00975d86(void)
{
    __asm { lea ecx, [ebp-0xe4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976809 */
extern "C" __declspec(naked) void FUN_00976809(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009774f0 */
extern "C" __declspec(naked) void FUN_009774f0(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009780a0 */
extern "C" __declspec(naked) void FUN_009780a0(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978ab0 */
extern "C" __declspec(naked) void FUN_00978ab0(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a509 */
extern "C" __declspec(naked) void FUN_0097a509(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097b466 */
extern "C" __declspec(naked) void FUN_0097b466(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_00404770 }
}

/* 0x0097d5ff */
extern "C" __declspec(naked) void FUN_0097d5ff(void)
{
    __asm { mov ecx, [ebp-0x14] }
    __asm { add ecx, 0x34 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097dd83 */
extern "C" __declspec(naked) void FUN_0097dd83(void)
{
    __asm { lea ecx, [ebp-0x12c] }
    __asm { jmp FUN_00836a40 }
}

/* 0x0097eccc */
extern "C" __declspec(naked) void FUN_0097eccc(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097f629 */
extern "C" __declspec(naked) void FUN_0097f629(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009801ea */
extern "C" __declspec(naked) void FUN_009801ea(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980d80 */
extern "C" __declspec(naked) void FUN_00980d80(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_00404770 }
}

/* 0x00981850 */
extern "C" __declspec(naked) void FUN_00981850(void)
{
    __asm { lea ecx, [ebp-0x284] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009831ca */
extern "C" __declspec(naked) void FUN_009831ca(void)
{
    __asm { lea ecx, [ebp-0x36c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983c92 */
extern "C" __declspec(naked) void FUN_00983c92(void)
{
    __asm { lea ecx, [ebp-0x2e0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00984e18 */
extern "C" __declspec(naked) void FUN_00984e18(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00985c90 */
extern "C" __declspec(naked) void FUN_00985c90(void)
{
    __asm { lea ecx, [ebp-0x124] }
    __asm { jmp FUN_006f0050 }
}

/* 0x0098790e */
extern "C" __declspec(naked) void FUN_0098790e(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098900d */
extern "C" __declspec(naked) void FUN_0098900d(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00989d8e */
extern "C" __declspec(naked) void FUN_00989d8e(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098a7df */
extern "C" __declspec(naked) void FUN_0098a7df(void)
{
    __asm { lea ecx, [ebp-0x1e0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098b34a */
extern "C" __declspec(naked) void FUN_0098b34a(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098cad1 */
extern "C" __declspec(naked) void FUN_0098cad1(void)
{
    __asm { lea ecx, [ebp-0x208] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098d7bd */
extern "C" __declspec(naked) void FUN_0098d7bd(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098f48d */
extern "C" __declspec(naked) void FUN_0098f48d(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0xc }
    __asm { jmp FUN_00836a40 }
}

/* 0x0098ff68 */
extern "C" __declspec(naked) void FUN_0098ff68(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x3c }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x009910de */
extern "C" __declspec(naked) void FUN_009910de(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00991a6a */
extern "C" __declspec(naked) void FUN_00991a6a(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00992b2a */
extern "C" __declspec(naked) void FUN_00992b2a(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00993e9e */
extern "C" __declspec(naked) void FUN_00993e9e(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_00569b20 }
}

/* 0x009950ec */
extern "C" __declspec(naked) void FUN_009950ec(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x78 }
    __asm { jmp FUN_0054a310 }
}

/* 0x00996545 */
extern "C" __declspec(naked) void FUN_00996545(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009971c5 */
extern "C" __declspec(naked) void FUN_009971c5(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00997eb8 */
extern "C" __declspec(naked) void FUN_00997eb8(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x44 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998c6a */
extern "C" __declspec(naked) void FUN_00998c6a(void)
{
    __asm { mov ecx, [ebp-0x58] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0099aa9b */
extern "C" __declspec(naked) void FUN_0099aa9b(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_0047bf30 }
}

/* 0x0099b860 */
extern "C" __declspec(naked) void FUN_0099b860(void)
{
    __asm { lea ecx, [ebp-0x1f0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099c796 */
extern "C" __declspec(naked) void FUN_0099c796(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x48 }
    __asm { jmp FUN_007229c0 }
}

/* 0x0099d510 */
extern "C" __declspec(naked) void FUN_0099d510(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099e437 */
extern "C" __declspec(naked) void FUN_0099e437(void)
{
    __asm { mov ecx, [ebp-0x1c] }
    __asm { add ecx, 0x3c }
    __asm { jmp FUN_005b4620 }
}

/* 0x0099f23a */
extern "C" __declspec(naked) void FUN_0099f23a(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x3c }
    __asm { jmp FUN_005b4620 }
}

/* 0x009a3e6e */
extern "C" __declspec(naked) void FUN_009a3e6e(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x3c }
    __asm { jmp FUN_00725d60 }
}

/* 0x009a4f7a */
extern "C" __declspec(naked) void FUN_009a4f7a(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009a5e6c */
extern "C" __declspec(naked) void FUN_009a5e6c(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x14 }
    __asm { jmp FUN_005d0f90 }
}

/* 0x009a7038 */
extern "C" __declspec(naked) void FUN_009a7038(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x40 }
    __asm { jmp FUN_00404770 }
}

/* 0x009a8318 */
extern "C" __declspec(naked) void FUN_009a8318(void)
{
    __asm { mov ecx, [ebp-0x44] }
    __asm { add ecx, 0xc }
    __asm { jmp FUN_00767020 }
}

/* 0x009a8f69 */
extern "C" __declspec(naked) void FUN_009a8f69(void)
{
    __asm { lea ecx, [ebp-0x130] }
    __asm { jmp FUN_00774c00 }
}

/* 0x009a9f13 */
extern "C" __declspec(naked) void FUN_009a9f13(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x48 }
    __asm { jmp FUN_007b2fd0 }
}

/* 0x009aacd4 */
extern "C" __declspec(naked) void FUN_009aacd4(void)
{
    __asm { mov ecx, [ebp-0x18] }
    __asm { add ecx, 0x50 }
    __asm { jmp FUN_0079d490 }
}

/* 0x009ac068 */
extern "C" __declspec(naked) void FUN_009ac068(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4c }
    __asm { jmp FUN_006eeae0 }
}

/* 0x009ad0eb */
extern "C" __declspec(naked) void FUN_009ad0eb(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_008214a0 }
}

/* 0x009ae18a */
extern "C" __declspec(naked) void FUN_009ae18a(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009af092 */
extern "C" __declspec(naked) void FUN_009af092(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009b01ad */
extern "C" __declspec(naked) void FUN_009b01ad(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008a5a70 }
}

/* 0x009b12f7 */
extern "C" __declspec(naked) void FUN_009b12f7(void)
{
    __asm { lea ecx, [ebp-0x2d8] }
    __asm { jmp FUN_0073d8c0 }
}

/* 0x009b2396 */
extern "C" __declspec(naked) void FUN_009b2396(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x2c }
    __asm { jmp FUN_008f4ee0 }
}

/* 0x009b3677 */
extern "C" __declspec(naked) void FUN_009b3677(void)
{
    __asm { mov ecx, [ebp-0x18] }
    __asm { add ecx, 0x48 }
    __asm { jmp FUN_00901250 }
}

/* ---- wave 2: further EH funclet stubs ---- */

extern "C" void __cdecl FUN_00401fd0(void);
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x0097586f */
extern "C" __declspec(naked) void FUN_0097586f(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x10 }
    __asm { jmp FUN_00401fd0 }
}

/* 0x0097587a */
extern "C" __declspec(naked) void FUN_0097587a(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x38 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x009759da */
extern "C" __declspec(naked) void FUN_009759da(void)
{
    __asm { lea ecx, [ebp-0x240] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009759e5 */
extern "C" __declspec(naked) void FUN_009759e5(void)
{
    __asm { lea ecx, [ebp-0x228] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975d99 */
extern "C" __declspec(naked) void FUN_00975d99(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975da4 */
extern "C" __declspec(naked) void FUN_00975da4(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975db7 */
extern "C" __declspec(naked) void FUN_00975db7(void)
{
    __asm { lea ecx, [ebp-0xc4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00975dc2 */
extern "C" __declspec(naked) void FUN_00975dc2(void)
{
    __asm { lea ecx, [ebp-0xd4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00975dfe */
extern "C" __declspec(naked) void FUN_00975dfe(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00975f8f */
extern "C" __declspec(naked) void FUN_00975f8f(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975fc8 */
extern "C" __declspec(naked) void FUN_00975fc8(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00975fdb */
extern "C" __declspec(naked) void FUN_00975fdb(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975fe6 */
extern "C" __declspec(naked) void FUN_00975fe6(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00975ff1 */
extern "C" __declspec(naked) void FUN_00975ff1(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976004 */
extern "C" __declspec(naked) void FUN_00976004(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097600f */
extern "C" __declspec(naked) void FUN_0097600f(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976028 */
extern "C" __declspec(naked) void FUN_00976028(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976033 */
extern "C" __declspec(naked) void FUN_00976033(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976046 */
extern "C" __declspec(naked) void FUN_00976046(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976059 */
extern "C" __declspec(naked) void FUN_00976059(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976064 */
extern "C" __declspec(naked) void FUN_00976064(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976077 */
extern "C" __declspec(naked) void FUN_00976077(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097608a */
extern "C" __declspec(naked) void FUN_0097608a(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976095 */
extern "C" __declspec(naked) void FUN_00976095(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009760a0 */
extern "C" __declspec(naked) void FUN_009760a0(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009760ab */
extern "C" __declspec(naked) void FUN_009760ab(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009760b6 */
extern "C" __declspec(naked) void FUN_009760b6(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009760c1 */
extern "C" __declspec(naked) void FUN_009760c1(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009760cc */
extern "C" __declspec(naked) void FUN_009760cc(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009760d7 */
extern "C" __declspec(naked) void FUN_009760d7(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009760e2 */
extern "C" __declspec(naked) void FUN_009760e2(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009760f5 */
extern "C" __declspec(naked) void FUN_009760f5(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976100 */
extern "C" __declspec(naked) void FUN_00976100(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097610b */
extern "C" __declspec(naked) void FUN_0097610b(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097611e */
extern "C" __declspec(naked) void FUN_0097611e(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009761aa */
extern "C" __declspec(naked) void FUN_009761aa(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009761b5 */
extern "C" __declspec(naked) void FUN_009761b5(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009761d8 */
extern "C" __declspec(naked) void FUN_009761d8(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009761f3 */
extern "C" __declspec(naked) void FUN_009761f3(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097620e */
extern "C" __declspec(naked) void FUN_0097620e(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976229 */
extern "C" __declspec(naked) void FUN_00976229(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009763b3 */
extern "C" __declspec(naked) void FUN_009763b3(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009763be */
extern "C" __declspec(naked) void FUN_009763be(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009763d9 */
extern "C" __declspec(naked) void FUN_009763d9(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009763e4 */
extern "C" __declspec(naked) void FUN_009763e4(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009763ef */
extern "C" __declspec(naked) void FUN_009763ef(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009763fa */
extern "C" __declspec(naked) void FUN_009763fa(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976405 */
extern "C" __declspec(naked) void FUN_00976405(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976494 */
extern "C" __declspec(naked) void FUN_00976494(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097649f */
extern "C" __declspec(naked) void FUN_0097649f(void)
{
    __asm { lea ecx, [ebp-0xc4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009764ba */
extern "C" __declspec(naked) void FUN_009764ba(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009764d5 */
extern "C" __declspec(naked) void FUN_009764d5(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009764e8 */
extern "C" __declspec(naked) void FUN_009764e8(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976560 */
extern "C" __declspec(naked) void FUN_00976560(void)
{
    __asm { lea ecx, [ebp-0x144] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097656b */
extern "C" __declspec(naked) void FUN_0097656b(void)
{
    __asm { lea ecx, [ebp-0x144] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976576 */
extern "C" __declspec(naked) void FUN_00976576(void)
{
    __asm { lea ecx, [ebp-0x144] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976581 */
extern "C" __declspec(naked) void FUN_00976581(void)
{
    __asm { lea ecx, [ebp-0x144] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097658c */
extern "C" __declspec(naked) void FUN_0097658c(void)
{
    __asm { lea ecx, [ebp-0x144] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976597 */
extern "C" __declspec(naked) void FUN_00976597(void)
{
    __asm { lea ecx, [ebp-0x154] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009765a2 */
extern "C" __declspec(naked) void FUN_009765a2(void)
{
    __asm { lea ecx, [ebp-0x12c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009765ad */
extern "C" __declspec(naked) void FUN_009765ad(void)
{
    __asm { lea ecx, [ebp-0xcc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009765b8 */
extern "C" __declspec(naked) void FUN_009765b8(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009765c3 */
extern "C" __declspec(naked) void FUN_009765c3(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009765ce */
extern "C" __declspec(naked) void FUN_009765ce(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009765d9 */
extern "C" __declspec(naked) void FUN_009765d9(void)
{
    __asm { lea ecx, [ebp-0x144] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009765e4 */
extern "C" __declspec(naked) void FUN_009765e4(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009765ef */
extern "C" __declspec(naked) void FUN_009765ef(void)
{
    __asm { lea ecx, [ebp-0x12c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009765fa */
extern "C" __declspec(naked) void FUN_009765fa(void)
{
    __asm { lea ecx, [ebp-0x154] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976605 */
extern "C" __declspec(naked) void FUN_00976605(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976610 */
extern "C" __declspec(naked) void FUN_00976610(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097661b */
extern "C" __declspec(naked) void FUN_0097661b(void)
{
    __asm { lea ecx, [ebp-0xcc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976626 */
extern "C" __declspec(naked) void FUN_00976626(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976631 */
extern "C" __declspec(naked) void FUN_00976631(void)
{
    __asm { lea ecx, [ebp-0x12c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097663c */
extern "C" __declspec(naked) void FUN_0097663c(void)
{
    __asm { lea ecx, [ebp-0x154] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976647 */
extern "C" __declspec(naked) void FUN_00976647(void)
{
    __asm { lea ecx, [ebp-0x11c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976652 */
extern "C" __declspec(naked) void FUN_00976652(void)
{
    __asm { lea ecx, [ebp-0x144] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097667d */
extern "C" __declspec(naked) void FUN_0097667d(void)
{
    __asm { lea ecx, [ebp-0x10c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976688 */
extern "C" __declspec(naked) void FUN_00976688(void)
{
    __asm { lea ecx, [ebp-0xfc] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976693 */
extern "C" __declspec(naked) void FUN_00976693(void)
{
    __asm { lea ecx, [ebp-0xec] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097669e */
extern "C" __declspec(naked) void FUN_0097669e(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_0040ef10 }
}
