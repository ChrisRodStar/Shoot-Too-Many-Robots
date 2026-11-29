/* w3 eh_tail: catch-handler entry stubs (`lea ecx,[ebp-X]; jmp helper`).
 *
 * Reference C shape -- not producible by per-unit C, because the stub takes the
 * address of a frame local of its *enclosing* function and tail-calls a shared
 * helper with it:
 *
 *     void f(void) { CatchObj tmp; helper(&tmp); }        // last statement
 *
 * The retail bodies are 8 bytes of inline assembly, so every entry here is
 * labelled kind: asm_verified.  Two shared helpers are involved:
 *   0x008214a0  FUN_008214a0   (50 sites)
 *   0x0040ef10  FUN_0040ef10   (12 sites)
 */

extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_0040ef10(void);

/* 0x009757e6  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009757e6(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009757fe  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009757fe(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009758a8  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009758a8(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975a1e  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00975a1e(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00975a5e  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00975a5e(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097665d  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097665d(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976665  lea ecx,[ebp-0x6c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976665(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097666d  lea ecx,[ebp-0x54]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097666d(void)
{
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976675  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976675(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009766eb  lea ecx,[ebp-0x44]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009766eb(void)
{
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009766fe  lea ecx,[ebp-0x2c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009766fe(void)
{
    __asm { lea ecx, [ebp-0x2c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976706  lea ecx,[ebp-0x74]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976706(void)
{
    __asm { lea ecx, [ebp-0x74] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976719  lea ecx,[ebp-0x44]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976719(void)
{
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976737  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976737(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097674a  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097674a(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097675d  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097675d(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976770  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976770(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009767af  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009767af(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009767d8  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009767d8(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009767eb  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009767eb(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976814  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976814(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976827  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976827(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976866  lea ecx,[ebp-0x74]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976866(void)
{
    __asm { lea ecx, [ebp-0x74] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976884  lea ecx,[ebp-0x44]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976884(void)
{
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976897  lea ecx,[ebp-0x44]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976897(void)
{
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009768e3  lea ecx,[ebp-0x60]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009768e3(void)
{
    __asm { lea ecx, [ebp-0x60] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009768eb  lea ecx,[ebp-0x50]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_009768eb(void)
{
    __asm { lea ecx, [ebp-0x50] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x009768f3  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009768f3(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976906  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976906(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976919  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976919(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097692c  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097692c(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097693f  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097693f(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976952  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976952(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976965  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976965(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976978  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976978(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976980  lea ecx,[ebp-0x78]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976980(void)
{
    __asm { lea ecx, [ebp-0x78] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976988  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976988(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009769a6  lea ecx,[ebp-0x78]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009769a6(void)
{
    __asm { lea ecx, [ebp-0x78] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009769c4  lea ecx,[ebp-0x78]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009769c4(void)
{
    __asm { lea ecx, [ebp-0x78] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009769e2  lea ecx,[ebp-0x78]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009769e2(void)
{
    __asm { lea ecx, [ebp-0x78] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009769f5  lea ecx,[ebp-0x78]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009769f5(void)
{
    __asm { lea ecx, [ebp-0x78] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976a08  lea ecx,[ebp-0x78]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976a08(void)
{
    __asm { lea ecx, [ebp-0x78] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976a1b  lea ecx,[ebp-0x78]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976a1b(void)
{
    __asm { lea ecx, [ebp-0x78] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976a6a  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976a6a(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976a72  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976a72(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976a95  lea ecx,[ebp-0x70]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00976a95(void)
{
    __asm { lea ecx, [ebp-0x70] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976af1  lea ecx,[ebp-0x5c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976af1(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976af9  lea ecx,[ebp-0x44]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976af9(void)
{
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976b01  lea ecx,[ebp-0x2c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976b01(void)
{
    __asm { lea ecx, [ebp-0x2c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976b09  lea ecx,[ebp-0x80]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00976b09(void)
{
    __asm { lea ecx, [ebp-0x80] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976b3f  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976b3f(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976b47  lea ecx,[ebp-0x34]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00976b47(void)
{
    __asm { lea ecx, [ebp-0x34] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976b4f  lea ecx,[ebp-0x44]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00976b4f(void)
{
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976c2f  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976c2f(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976c37  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976c37(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976c3f  lea ecx,[ebp-0x24]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976c3f(void)
{
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976e44  lea ecx,[ebp-0x28]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976e44(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976e4c  lea ecx,[ebp-0x68]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976e4c(void)
{
    __asm { lea ecx, [ebp-0x68] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976e54  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976e54(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976e5c  lea ecx,[ebp-0x68]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976e5c(void)
{
    __asm { lea ecx, [ebp-0x68] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976e64  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976e64(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976e6c  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976e6c(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976e74  lea ecx,[ebp-0x28]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00976e74(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976e7c  lea ecx,[ebp-0x68]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00976e7c(void)
{
    __asm { lea ecx, [ebp-0x68] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976e84  lea ecx,[ebp-0x40]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976e84(void)
{
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976e8c  lea ecx,[ebp-0x28]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00976e8c(void)
{
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976ebc  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976ebc(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976ec4  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976ec4(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976ecc  lea ecx,[ebp-0x3c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00976ecc(void)
{
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00976ee2  lea ecx,[ebp-0x5c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00976ee2(void)
{
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x00976eea  lea ecx,[ebp-0x6c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_00976eea(void)
{
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_0040ef10 }
}
