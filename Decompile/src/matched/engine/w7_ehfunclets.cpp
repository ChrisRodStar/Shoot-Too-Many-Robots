/* w7 EH funclet stubs: `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * These are catch-handler entries that take the address of a frame local of
 * their *enclosing* function and tail-call a shared helper with it, so no
 * per-unit C can produce them.  Every body is hand-written naked assembly that
 * reproduces the retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_00401fd0(void);
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_0044c2d0(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_0047dba0(void);
extern "C" void __cdecl FUN_004eae10(void);
extern "C" void __cdecl FUN_00569b20(void);
extern "C" void __cdecl FUN_005b4620(void);
extern "C" void __cdecl FUN_0065ceb0(void);
extern "C" void __cdecl FUN_006eeae0(void);
extern "C" void __cdecl FUN_006f0050(void);
extern "C" void __cdecl FUN_007229c0(void);
extern "C" void __cdecl FUN_00725d30(void);
extern "C" void __cdecl FUN_0073d800(void);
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

/* 0x009767fe  lea ecx, [ebp-0x188]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009767fe(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009774cd  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009774cd(void)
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

/* 0x0097b3d1  lea ecx, [ebp-0xbc]; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0097b3d1(void)
{
    __asm { lea ecx, [ebp-0xbc] }
    __asm { jmp FUN_0047a8c0 }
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
