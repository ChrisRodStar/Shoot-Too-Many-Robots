/* w8 ehtail2: catch-handler entry stubs (batch 2).
 * Shared-helper tail calls taking a frame-local by address, 78 retail bodies:
 *   mov ecx, <static obj>; jmp helper         (48, 10 bytes)
 *   lea ecx, [ebp-<n>];   jmp helper         (30, 11 bytes)
 * Not producible by per-unit C (the address is a frame local of the enclosing
 * function), so kind: asm_verified; helpers bound by relocation.
 */

extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_00724f60(void);
extern "C" void __cdecl FUN_0040ef10(void);

/* 0x0097a15c  mov ecx,0xad9818; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a15c(void)
{
    __asm { mov ecx, 0xad9818 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097a166  mov ecx,0xad9834; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a166(void)
{
    __asm { mov ecx, 0xad9834 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097a170  mov ecx,0xad9850; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a170(void)
{
    __asm { mov ecx, 0xad9850 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097a17a  mov ecx,0xad986c; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a17a(void)
{
    __asm { mov ecx, 0xad986c }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097a184  mov ecx,0xad9888; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a184(void)
{
    __asm { mov ecx, 0xad9888 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097a18e  mov ecx,0xad98a4; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a18e(void)
{
    __asm { mov ecx, 0xad98a4 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097a198  mov ecx,0xad98c0; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a198(void)
{
    __asm { mov ecx, 0xad98c0 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097a1a2  mov ecx,0xad98dc; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a1a2(void)
{
    __asm { mov ecx, 0xad98dc }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097a1ac  mov ecx,0xad98f8; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a1ac(void)
{
    __asm { mov ecx, 0xad98f8 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097a1b6  mov ecx,0xad9914; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097a1b6(void)
{
    __asm { mov ecx, 0xad9914 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097c51b  mov ecx,0xada180; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097c51b(void)
{
    __asm { mov ecx, 0xada180 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097c525  mov ecx,0xada19c; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097c525(void)
{
    __asm { mov ecx, 0xada19c }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097c52f  mov ecx,0xada1b8; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097c52f(void)
{
    __asm { mov ecx, 0xada1b8 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097c539  mov ecx,0xada1d4; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097c539(void)
{
    __asm { mov ecx, 0xada1d4 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097c543  mov ecx,0xada1f0; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097c543(void)
{
    __asm { mov ecx, 0xada1f0 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097c54d  mov ecx,0xada20c; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097c54d(void)
{
    __asm { mov ecx, 0xada20c }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097c557  mov ecx,0xada228; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097c557(void)
{
    __asm { mov ecx, 0xada228 }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097c561  mov ecx,0xada244; jmp 0x724f60 */
extern "C" __declspec(naked) void FUN_0097c561(void)
{
    __asm { mov ecx, 0xada244 }
    __asm { jmp FUN_00724f60 }
}

/* 0x00983125  mov ecx,0xada8d0; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00983125(void)
{
    __asm { mov ecx, 0xada8d0 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098312f  mov ecx,0xada8e8; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098312f(void)
{
    __asm { mov ecx, 0xada8e8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983139  mov ecx,0xada900; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00983139(void)
{
    __asm { mov ecx, 0xada900 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983143  mov ecx,0xada918; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00983143(void)
{
    __asm { mov ecx, 0xada918 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098314d  mov ecx,0xada930; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098314d(void)
{
    __asm { mov ecx, 0xada930 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00983157  mov ecx,0xada948; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00983157(void)
{
    __asm { mov ecx, 0xada948 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098316f  mov ecx,0xada7c8; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098316f(void)
{
    __asm { mov ecx, 0xada7c8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986dd0  mov ecx,0xadb378; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00986dd0(void)
{
    __asm { mov ecx, 0xadb378 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986dda  mov ecx,0xadb390; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00986dda(void)
{
    __asm { mov ecx, 0xadb390 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986de4  mov ecx,0xadb3a8; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00986de4(void)
{
    __asm { mov ecx, 0xadb3a8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986dee  mov ecx,0xadb3c0; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00986dee(void)
{
    __asm { mov ecx, 0xadb3c0 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986df8  mov ecx,0xadb3d8; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00986df8(void)
{
    __asm { mov ecx, 0xadb3d8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986e02  mov ecx,0xadb3f0; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00986e02(void)
{
    __asm { mov ecx, 0xadb3f0 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986e0c  mov ecx,0xadb408; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00986e0c(void)
{
    __asm { mov ecx, 0xadb408 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986e16  mov ecx,0xadb420; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00986e16(void)
{
    __asm { mov ecx, 0xadb420 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986e20  mov ecx,0xadb438; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00986e20(void)
{
    __asm { mov ecx, 0xadb438 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00988aa3  mov ecx,0xadb5c8; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00988aa3(void)
{
    __asm { mov ecx, 0xadb5c8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c12a  mov ecx,0xadb958; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c12a(void)
{
    __asm { mov ecx, 0xadb958 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c134  mov ecx,0xadb970; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c134(void)
{
    __asm { mov ecx, 0xadb970 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c13e  mov ecx,0xadb988; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c13e(void)
{
    __asm { mov ecx, 0xadb988 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c148  mov ecx,0xadb9a0; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c148(void)
{
    __asm { mov ecx, 0xadb9a0 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c152  mov ecx,0xadb9b8; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c152(void)
{
    __asm { mov ecx, 0xadb9b8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c15c  mov ecx,0xadb9d0; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c15c(void)
{
    __asm { mov ecx, 0xadb9d0 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c166  mov ecx,0xadb9e8; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c166(void)
{
    __asm { mov ecx, 0xadb9e8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c170  mov ecx,0xadba00; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c170(void)
{
    __asm { mov ecx, 0xadba00 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c17a  mov ecx,0xadba18; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c17a(void)
{
    __asm { mov ecx, 0xadba18 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c184  mov ecx,0xadba30; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c184(void)
{
    __asm { mov ecx, 0xadba30 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c18e  mov ecx,0xadba48; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c18e(void)
{
    __asm { mov ecx, 0xadba48 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c198  mov ecx,0xadba60; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098c198(void)
{
    __asm { mov ecx, 0xadba60 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098e846  mov ecx,0xadbeb0; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0098e846(void)
{
    __asm { mov ecx, 0xadbeb0 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975ef5  lea ecx,[ebp-0xa0]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00975ef5(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00975f00  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f00(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f0b  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f0b(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f16  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f16(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f21  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f21(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f2c  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f2c(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f37  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f37(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f42  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f42(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f4d  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f4d(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f58  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f58(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f63  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f63(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f6e  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f6e(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f79  lea ecx,[ebp-0xd0]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f79(void)
{
    __asm { lea ecx, [ebp-0xd0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975f84  lea ecx,[ebp-0xb8]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00975f84(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009766f3  lea ecx,[ebp-0x218]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009766f3(void)
{
    __asm { lea ecx, [ebp-0x218] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097670e  lea ecx,[ebp-0x238]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097670e(void)
{
    __asm { lea ecx, [ebp-0x238] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976721  lea ecx,[ebp-0x290]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00976721(void)
{
    __asm { lea ecx, [ebp-0x290] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097672c  lea ecx,[ebp-0x278]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097672c(void)
{
    __asm { lea ecx, [ebp-0x278] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097673f  lea ecx,[ebp-0x128]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_0097673f(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976752  lea ecx,[ebp-0x118]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00976752(void)
{
    __asm { lea ecx, [ebp-0x118] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976765  lea ecx,[ebp-0x108]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00976765(void)
{
    __asm { lea ecx, [ebp-0x108] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976778  lea ecx,[ebp-0xf8]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00976778(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976783  lea ecx,[ebp-0x8c]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_00976783(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097678e  lea ecx,[ebp-0xa4]; jmp 0x8214a0 */
extern "C" __declspec(naked) void FUN_0097678e(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976799  lea ecx,[ebp-0xe8]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_00976799(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009767a4  lea ecx,[ebp-0x248]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009767a4(void)
{
    __asm { lea ecx, [ebp-0x248] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009767b7  lea ecx,[ebp-0xd8]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009767b7(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009767c2  lea ecx,[ebp-0x198]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009767c2(void)
{
    __asm { lea ecx, [ebp-0x198] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009767cd  lea ecx,[ebp-0x178]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009767cd(void)
{
    __asm { lea ecx, [ebp-0x178] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009767e0  lea ecx,[ebp-0xc8]; jmp 0x40ef10 */
extern "C" __declspec(naked) void FUN_009767e0(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_0040ef10 }
}
