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

/* ---- wave: further EH funclet stubs ---- */

extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_004e90b0(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x009767f3 */
extern "C" __declspec(naked) void FUN_009767f3(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097681c */
extern "C" __declspec(naked) void FUN_0097681c(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097682f */
extern "C" __declspec(naked) void FUN_0097682f(void)
{
    __asm { lea ecx, [ebp-0x260] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097683a */
extern "C" __declspec(naked) void FUN_0097683a(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976845 */
extern "C" __declspec(naked) void FUN_00976845(void)
{
    __asm { lea ecx, [ebp-0x208] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976850 */
extern "C" __declspec(naked) void FUN_00976850(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097685b */
extern "C" __declspec(naked) void FUN_0097685b(void)
{
    __asm { lea ecx, [ebp-0x1f8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097686e */
extern "C" __declspec(naked) void FUN_0097686e(void)
{
    __asm { lea ecx, [ebp-0x1d8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976879 */
extern "C" __declspec(naked) void FUN_00976879(void)
{
    __asm { lea ecx, [ebp-0x260] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097688c */
extern "C" __declspec(naked) void FUN_0097688c(void)
{
    __asm { lea ecx, [ebp-0x260] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097689f */
extern "C" __declspec(naked) void FUN_0097689f(void)
{
    __asm { lea ecx, [ebp-0x260] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009768d8 */
extern "C" __declspec(naked) void FUN_009768d8(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009768fb */
extern "C" __declspec(naked) void FUN_009768fb(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097690e */
extern "C" __declspec(naked) void FUN_0097690e(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976921 */
extern "C" __declspec(naked) void FUN_00976921(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976934 */
extern "C" __declspec(naked) void FUN_00976934(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976947 */
extern "C" __declspec(naked) void FUN_00976947(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097695a */
extern "C" __declspec(naked) void FUN_0097695a(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097696d */
extern "C" __declspec(naked) void FUN_0097696d(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976990 */
extern "C" __declspec(naked) void FUN_00976990(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097699b */
extern "C" __declspec(naked) void FUN_0097699b(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009769ae */
extern "C" __declspec(naked) void FUN_009769ae(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009769b9 */
extern "C" __declspec(naked) void FUN_009769b9(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009769cc */
extern "C" __declspec(naked) void FUN_009769cc(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009769d7 */
extern "C" __declspec(naked) void FUN_009769d7(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009769ea */
extern "C" __declspec(naked) void FUN_009769ea(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009769fd */
extern "C" __declspec(naked) void FUN_009769fd(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976a10 */
extern "C" __declspec(naked) void FUN_00976a10(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976a23 */
extern "C" __declspec(naked) void FUN_00976a23(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977210 */
extern "C" __declspec(naked) void FUN_00977210(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097721b */
extern "C" __declspec(naked) void FUN_0097721b(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977226 */
extern "C" __declspec(naked) void FUN_00977226(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977231 */
extern "C" __declspec(naked) void FUN_00977231(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097723c */
extern "C" __declspec(naked) void FUN_0097723c(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097886d */
extern "C" __declspec(naked) void FUN_0097886d(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978878 */
extern "C" __declspec(naked) void FUN_00978878(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978883 */
extern "C" __declspec(naked) void FUN_00978883(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097888e */
extern "C" __declspec(naked) void FUN_0097888e(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978899 */
extern "C" __declspec(naked) void FUN_00978899(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009788a4 */
extern "C" __declspec(naked) void FUN_009788a4(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009788af */
extern "C" __declspec(naked) void FUN_009788af(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009788ba */
extern "C" __declspec(naked) void FUN_009788ba(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009788c5 */
extern "C" __declspec(naked) void FUN_009788c5(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009788d0 */
extern "C" __declspec(naked) void FUN_009788d0(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009788db */
extern "C" __declspec(naked) void FUN_009788db(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009788e6 */
extern "C" __declspec(naked) void FUN_009788e6(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009788f1 */
extern "C" __declspec(naked) void FUN_009788f1(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978904 */
extern "C" __declspec(naked) void FUN_00978904(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097890f */
extern "C" __declspec(naked) void FUN_0097890f(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097891a */
extern "C" __declspec(naked) void FUN_0097891a(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978925 */
extern "C" __declspec(naked) void FUN_00978925(void)
{
    __asm { lea ecx, [ebp-0xac] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978abb */
extern "C" __declspec(naked) void FUN_00978abb(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978c45 */
extern "C" __declspec(naked) void FUN_00978c45(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_004e90b0 }
}

/* 0x00978d68 */
extern "C" __declspec(naked) void FUN_00978d68(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978f00 */
extern "C" __declspec(naked) void FUN_00978f00(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978f13 */
extern "C" __declspec(naked) void FUN_00978f13(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978f1e */
extern "C" __declspec(naked) void FUN_00978f1e(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978f41 */
extern "C" __declspec(naked) void FUN_00978f41(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00978fe0 */
extern "C" __declspec(naked) void FUN_00978fe0(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978feb */
extern "C" __declspec(naked) void FUN_00978feb(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00978ff6 */
extern "C" __declspec(naked) void FUN_00978ff6(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00979001 */
extern "C" __declspec(naked) void FUN_00979001(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00979024 */
extern "C" __declspec(naked) void FUN_00979024(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00979070 */
extern "C" __declspec(naked) void FUN_00979070(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00979288 */
extern "C" __declspec(naked) void FUN_00979288(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009792a3 */
extern "C" __declspec(naked) void FUN_009792a3(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009793f8 */
extern "C" __declspec(naked) void FUN_009793f8(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00979480 */
extern "C" __declspec(naked) void FUN_00979480(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00979493 */
extern "C" __declspec(naked) void FUN_00979493(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009794a6 */
extern "C" __declspec(naked) void FUN_009794a6(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009794c9 */
extern "C" __declspec(naked) void FUN_009794c9(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009794d4 */
extern "C" __declspec(naked) void FUN_009794d4(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009794df */
extern "C" __declspec(naked) void FUN_009794df(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009794ea */
extern "C" __declspec(naked) void FUN_009794ea(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00979590 */
extern "C" __declspec(naked) void FUN_00979590(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097959b */
extern "C" __declspec(naked) void FUN_0097959b(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009795a6 */
extern "C" __declspec(naked) void FUN_009795a6(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009795b1 */
extern "C" __declspec(naked) void FUN_009795b1(void)
{
    __asm { lea ecx, [ebp-0x108] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009795c4 */
extern "C" __declspec(naked) void FUN_009795c4(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009795cf */
extern "C" __declspec(naked) void FUN_009795cf(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009795da */
extern "C" __declspec(naked) void FUN_009795da(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009795e5 */
extern "C" __declspec(naked) void FUN_009795e5(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009795f0 */
extern "C" __declspec(naked) void FUN_009795f0(void)
{
    __asm { lea ecx, [ebp-0x108] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00979603 */
extern "C" __declspec(naked) void FUN_00979603(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097960e */
extern "C" __declspec(naked) void FUN_0097960e(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00979619 */
extern "C" __declspec(naked) void FUN_00979619(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009797f3 */
extern "C" __declspec(naked) void FUN_009797f3(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x00979850 */
extern "C" __declspec(naked) void FUN_00979850(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00979863 */
extern "C" __declspec(naked) void FUN_00979863(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097986e */
extern "C" __declspec(naked) void FUN_0097986e(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00979881 */
extern "C" __declspec(naked) void FUN_00979881(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097988c */
extern "C" __declspec(naked) void FUN_0097988c(void)
{
    __asm { lea ecx, [ebp-0x114] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00979897 */
extern "C" __declspec(naked) void FUN_00979897(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009798aa */
extern "C" __declspec(naked) void FUN_009798aa(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009798b5 */
extern "C" __declspec(naked) void FUN_009798b5(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00979a38 */
extern "C" __declspec(naked) void FUN_00979a38(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00979a53 */
extern "C" __declspec(naked) void FUN_00979a53(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097a514 */
extern "C" __declspec(naked) void FUN_0097a514(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a51f */
extern "C" __declspec(naked) void FUN_0097a51f(void)
{
    __asm { lea ecx, [ebp-0x164] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097a52a */
extern "C" __declspec(naked) void FUN_0097a52a(void)
{
    __asm { lea ecx, [ebp-0x180] }
    __asm { jmp FUN_008214a0 }
}

/* ---- wave: further EH funclet stubs ---- */

extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_0044c130(void);
extern "C" void __cdecl FUN_0044c2d0(void);
extern "C" void __cdecl FUN_0044c950(void);
extern "C" void __cdecl FUN_0044cc60(void);
extern "C" void __cdecl FUN_00478ca0(void);
extern "C" void __cdecl FUN_006882d0(void);
extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_008356e0(void);
extern "C" void __cdecl FUN_00835e00(void);
extern "C" void __cdecl FUN_00836a40(void);

/* 0x0097c388 */
extern "C" __declspec(naked) void FUN_0097c388(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097c393 */
extern "C" __declspec(naked) void FUN_0097c393(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097c59e */
extern "C" __declspec(naked) void FUN_0097c59e(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097c5b4 */
extern "C" __declspec(naked) void FUN_0097c5b4(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x50 }
    __asm { jmp FUN_006882d0 }
}

/* 0x0097c60c */
extern "C" __declspec(naked) void FUN_0097c60c(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x28 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097c617 */
extern "C" __declspec(naked) void FUN_0097c617(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x4c }
    __asm { jmp FUN_006882d0 }
}

/* 0x0097c622 */
extern "C" __declspec(naked) void FUN_0097c622(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x50 }
    __asm { jmp FUN_006882d0 }
}

/* 0x0097c69f */
extern "C" __declspec(naked) void FUN_0097c69f(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097c6aa */
extern "C" __declspec(naked) void FUN_0097c6aa(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097c6cd */
extern "C" __declspec(naked) void FUN_0097c6cd(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_006882d0 }
}

/* 0x0097c86a */
extern "C" __declspec(naked) void FUN_0097c86a(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097c875 */
extern "C" __declspec(naked) void FUN_0097c875(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x7c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097c92f */
extern "C" __declspec(naked) void FUN_0097c92f(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097c93a */
extern "C" __declspec(naked) void FUN_0097c93a(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x7c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097c9f4 */
extern "C" __declspec(naked) void FUN_0097c9f4(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x34 }
    __asm { jmp FUN_0044c950 }
}

/* 0x0097cc23 */
extern "C" __declspec(naked) void FUN_0097cc23(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097cc2e */
extern "C" __declspec(naked) void FUN_0097cc2e(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097cc93 */
extern "C" __declspec(naked) void FUN_0097cc93(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ccb6 */
extern "C" __declspec(naked) void FUN_0097ccb6(void)
{
    __asm { lea ecx, [ebp-0x90] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097ccff */
extern "C" __declspec(naked) void FUN_0097ccff(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x44 }
    __asm { jmp FUN_0044cc60 }
}

/* 0x0097cd8f */
extern "C" __declspec(naked) void FUN_0097cd8f(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0044cc60 }
}

/* 0x0097cd9a */
extern "C" __declspec(naked) void FUN_0097cd9a(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x74 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097ce00 */
extern "C" __declspec(naked) void FUN_0097ce00(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0044cc60 }
}

/* 0x0097ce0b */
extern "C" __declspec(naked) void FUN_0097ce0b(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x74 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097ce71 */
extern "C" __declspec(naked) void FUN_0097ce71(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097ce7c */
extern "C" __declspec(naked) void FUN_0097ce7c(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x74 }
    __asm { jmp FUN_00478ca0 }
}

/* 0x0097ced4 */
extern "C" __declspec(naked) void FUN_0097ced4(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097cedf */
extern "C" __declspec(naked) void FUN_0097cedf(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x74 }
    __asm { jmp FUN_00478ca0 }
}

/* 0x0097d003 */
extern "C" __declspec(naked) void FUN_0097d003(void)
{
    __asm { mov ecx, [ebp-0x68] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_00478ca0 }
}

/* 0x0097d757 */
extern "C" __declspec(naked) void FUN_0097d757(void)
{
    __asm { lea ecx, [ebp-0xcc] }
    __asm { jmp FUN_00836a40 }
}

/* 0x0097d76a */
extern "C" __declspec(naked) void FUN_0097d76a(void)
{
    __asm { lea ecx, [ebp-0x134] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d775 */
extern "C" __declspec(naked) void FUN_0097d775(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097d780 */
extern "C" __declspec(naked) void FUN_0097d780(void)
{
    __asm { lea ecx, [ebp-0x148] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d78b */
extern "C" __declspec(naked) void FUN_0097d78b(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097d7ac */
extern "C" __declspec(naked) void FUN_0097d7ac(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097d7b7 */
extern "C" __declspec(naked) void FUN_0097d7b7(void)
{
    __asm { lea ecx, [ebp-0x15c] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d7c2 */
extern "C" __declspec(naked) void FUN_0097d7c2(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097d7cd */
extern "C" __declspec(naked) void FUN_0097d7cd(void)
{
    __asm { lea ecx, [ebp-0x124] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d7d8 */
extern "C" __declspec(naked) void FUN_0097d7d8(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097d7e3 */
extern "C" __declspec(naked) void FUN_0097d7e3(void)
{
    __asm { lea ecx, [ebp-0x10c] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d7ee */
extern "C" __declspec(naked) void FUN_0097d7ee(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097d7f9 */
extern "C" __declspec(naked) void FUN_0097d7f9(void)
{
    __asm { lea ecx, [ebp-0x16c] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d804 */
extern "C" __declspec(naked) void FUN_0097d804(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097d80f */
extern "C" __declspec(naked) void FUN_0097d80f(void)
{
    __asm { lea ecx, [ebp-0xf4] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d81a */
extern "C" __declspec(naked) void FUN_0097d81a(void)
{
    __asm { lea ecx, [ebp-0x184] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097d85b */
extern "C" __declspec(naked) void FUN_0097d85b(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x44 }
    __asm { jmp FUN_0044cc60 }
}

/* 0x0097d925 */
extern "C" __declspec(naked) void FUN_0097d925(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d93b */
extern "C" __declspec(naked) void FUN_0097d93b(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d946 */
extern "C" __declspec(naked) void FUN_0097d946(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097d951 */
extern "C" __declspec(naked) void FUN_0097d951(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0097d95c */
extern "C" __declspec(naked) void FUN_0097d95c(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097d9a5 */
extern "C" __declspec(naked) void FUN_0097d9a5(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097d9b0 */
extern "C" __declspec(naked) void FUN_0097d9b0(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x74 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097da6a */
extern "C" __declspec(naked) void FUN_0097da6a(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097da75 */
extern "C" __declspec(naked) void FUN_0097da75(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x74 }
    __asm { jmp FUN_0044c2d0 }
}

/* 0x0097db27 */
extern "C" __declspec(naked) void FUN_0097db27(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097db32 */
extern "C" __declspec(naked) void FUN_0097db32(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0097db3d */
extern "C" __declspec(naked) void FUN_0097db3d(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097db48 */
extern "C" __declspec(naked) void FUN_0097db48(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097db53 */
extern "C" __declspec(naked) void FUN_0097db53(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097db5e */
extern "C" __declspec(naked) void FUN_0097db5e(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097db69 */
extern "C" __declspec(naked) void FUN_0097db69(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097db74 */
extern "C" __declspec(naked) void FUN_0097db74(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097db7f */
extern "C" __declspec(naked) void FUN_0097db7f(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097db8a */
extern "C" __declspec(naked) void FUN_0097db8a(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097db95 */
extern "C" __declspec(naked) void FUN_0097db95(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dba0 */
extern "C" __declspec(naked) void FUN_0097dba0(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dbab */
extern "C" __declspec(naked) void FUN_0097dbab(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dbb6 */
extern "C" __declspec(naked) void FUN_0097dbb6(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dbc1 */
extern "C" __declspec(naked) void FUN_0097dbc1(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dbcc */
extern "C" __declspec(naked) void FUN_0097dbcc(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dbd7 */
extern "C" __declspec(naked) void FUN_0097dbd7(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dd96 */
extern "C" __declspec(naked) void FUN_0097dd96(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097dda1 */
extern "C" __declspec(naked) void FUN_0097dda1(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0097ddac */
extern "C" __declspec(naked) void FUN_0097ddac(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097ddb7 */
extern "C" __declspec(naked) void FUN_0097ddb7(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ddc2 */
extern "C" __declspec(naked) void FUN_0097ddc2(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0097ddcd */
extern "C" __declspec(naked) void FUN_0097ddcd(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097ddd8 */
extern "C" __declspec(naked) void FUN_0097ddd8(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dde3 */
extern "C" __declspec(naked) void FUN_0097dde3(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0097ddee */
extern "C" __declspec(naked) void FUN_0097ddee(void)
{
    __asm { lea ecx, [ebp-0xf0] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097ddf9 */
extern "C" __declspec(naked) void FUN_0097ddf9(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097de04 */
extern "C" __declspec(naked) void FUN_0097de04(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0097de0f */
extern "C" __declspec(naked) void FUN_0097de0f(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097de1a */
extern "C" __declspec(naked) void FUN_0097de1a(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097de25 */
extern "C" __declspec(naked) void FUN_0097de25(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0097de30 */
extern "C" __declspec(naked) void FUN_0097de30(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097de3b */
extern "C" __declspec(naked) void FUN_0097de3b(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097de46 */
extern "C" __declspec(naked) void FUN_0097de46(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_0044c130 }
}

/* 0x0097de51 */
extern "C" __declspec(naked) void FUN_0097de51(void)
{
    __asm { lea ecx, [ebp-0x100] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0097de5c */
extern "C" __declspec(naked) void FUN_0097de5c(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097df45 */
extern "C" __declspec(naked) void FUN_0097df45(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097df50 */
extern "C" __declspec(naked) void FUN_0097df50(void)
{
    __asm { lea ecx, [ebp-0x114] }
    __asm { jmp FUN_00404770 }
}

/* 0x0097df5b */
extern "C" __declspec(naked) void FUN_0097df5b(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097df66 */
extern "C" __declspec(naked) void FUN_0097df66(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097df71 */
extern "C" __declspec(naked) void FUN_0097df71(void)
{
    __asm { lea ecx, [ebp-0xc4] }
    __asm { jmp FUN_00835e00 }
}

/* 0x0097df7c */
extern "C" __declspec(naked) void FUN_0097df7c(void)
{
    __asm { lea ecx, [ebp-0xa8] }
    __asm { jmp FUN_00836a40 }
}

/* 0x0097df99 */
extern "C" __declspec(naked) void FUN_0097df99(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dfa4 */
extern "C" __declspec(naked) void FUN_0097dfa4(void)
{
    __asm { lea ecx, [ebp-0xdc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097dfbf */
extern "C" __declspec(naked) void FUN_0097dfbf(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}
