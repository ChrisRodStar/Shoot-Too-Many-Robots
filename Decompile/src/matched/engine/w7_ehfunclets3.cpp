/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_008214a0(void);

/* 0x0097ffa3  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ffa3(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ffae  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ffae(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ffb9  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ffb9(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ffc4  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ffc4(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ffcf  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ffcf(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ffda  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ffda(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097ffe5  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097ffe5(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fff0  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fff0(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0097fffb  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0097fffb(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980006  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980006(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980011  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980011(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098001c  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098001c(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980027  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980027(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980032  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980032(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098003d  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098003d(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980048  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980048(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980053  lea ecx, [ebp-0x690]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980053(void)
{
    __asm { lea ecx, [ebp-0x690] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098005e  lea ecx, [ebp-0xe8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098005e(void)
{
    __asm { lea ecx, [ebp-0xe8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980069  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980069(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980074  lea ecx, [ebp-0x118]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980074(void)
{
    __asm { lea ecx, [ebp-0x118] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098007f  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098007f(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098008a  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098008a(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00980095  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00980095(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009800a0  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009800a0(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009800ab  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009800ab(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009800b6  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009800b6(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009800c1  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009800c1(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}
