/* w3 eh_tail: catch-handler entry stubs.
 *
 * The retail bodies are 8 bytes:
 *     lea ecx,[ebp-X]; jmp helper      (address of a frame local)
 *     mov ecx,[ebp-X]; jmp helper      (a pointer frame local)
 * They address a local of their *enclosing* function and tail-call a
 * shared helper with it, so per-unit C cannot emit them:
 *     void f(void) { CatchObj tmp; helper(&tmp); }   // last statement
 * Every entry is kind: asm_verified.
 */

extern "C" void __cdecl FUN_0040e8d0(void);
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_007229c0(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x009770c0  mov ecx,[ebp-0x58]; jmp FUN_0040e8d0 */
extern "C" __declspec(naked) void FUN_009770c0(void)
{
    __asm { mov ecx, [ebp-0x58] }
    __asm { jmp FUN_0040e8d0 }
}

/* 0x009770f0  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009770f0(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977113  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977113(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977136  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977136(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977159  lea ecx,[ebp-0x30]; jmp FUN_007229c0 */
extern "C" __declspec(naked) void FUN_00977159(void)
{
    __asm { lea ecx, [ebp-0x30] }
    __asm { jmp FUN_007229c0 }
}

/* 0x00977189  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977189(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009771ac  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009771ac(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009771dd  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009771dd(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977200  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977200(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977208  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977208(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977386  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977386(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097738e  lea ecx,[ebp-0x54]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097738e(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009773b7  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009773b7(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009773bf  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009773bf(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009773c7  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009773c7(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009773cf  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009773cf(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009773f2  lea ecx,[ebp-0x54]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009773f2(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009773fa  lea ecx,[ebp-0x64]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009773fa(void)
{
    __asm { lea ecx, [ebp-0x64] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977402  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977402(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097740a  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097740a(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977412  lea ecx,[ebp-0x54]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00977412(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097741a  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097741a(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977422  lea ecx,[ebp-0x54]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977422(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097742a  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097742a(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977432  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977432(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977455  lea ecx,[ebp-0x54]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977455(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097745d  lea ecx,[ebp-0x3c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097745d(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977465  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977465(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097746d  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097746d(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977475  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977475(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097747d  lea ecx,[ebp-0x54]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097747d(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977485  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977485(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097748d  lea ecx,[ebp-0x54]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097748d(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977495  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977495(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097749d  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097749d(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009774d8  lea ecx,[ebp-0x58]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009774d8(void)
{
    __asm { lea ecx, [ebp-0x58] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009774e0  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009774e0(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009774e8  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009774e8(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009774fb  lea ecx,[ebp-0x70]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009774fb(void)
{
    __asm { lea ecx, [ebp-0x70] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977547  lea ecx,[ebp-0x54]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977547(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097754f  lea ecx,[ebp-0x74]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0097754f(void)
{
    __asm { lea ecx, [ebp-0x74] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00977557  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977557(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097755f  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097755f(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977567  lea ecx,[ebp-0x64]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00977567(void)
{
    __asm { lea ecx, [ebp-0x64] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0097758a  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097758a(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977592  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977592(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009775b5  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009775b5(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009775bd  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009775bd(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009775e0  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009775e0(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009775e8  lea ecx,[ebp-0x80]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009775e8(void)
{
    __asm { lea ecx, [ebp-0x80] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009775f0  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009775f0(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009775f8  lea ecx,[ebp-0x58]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009775f8(void)
{
    __asm { lea ecx, [ebp-0x58] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977621  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977621(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977634  lea ecx,[ebp-0x70]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977634(void)
{
    __asm { lea ecx, [ebp-0x70] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097763c  lea ecx,[ebp-0x58]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097763c(void)
{
    __asm { lea ecx, [ebp-0x58] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097765a  lea ecx,[ebp-0x70]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097765a(void)
{
    __asm { lea ecx, [ebp-0x70] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977678  lea ecx,[ebp-0x70]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977678(void)
{
    __asm { lea ecx, [ebp-0x70] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009776c4  lea ecx,[ebp-0x54]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009776c4(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009776cc  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009776cc(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009776d4  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009776d4(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009776dc  lea ecx,[ebp-0x7c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009776dc(void)
{
    __asm { lea ecx, [ebp-0x7c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009776e4  lea ecx,[ebp-0x54]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009776e4(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009776ec  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009776ec(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097770a  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097770a(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977712  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977712(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977751  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977751(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00977759  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00977759(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097777c  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097777c(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097779f  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097779f(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009777c2  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009777c2(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009777f0  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009777f0(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}
