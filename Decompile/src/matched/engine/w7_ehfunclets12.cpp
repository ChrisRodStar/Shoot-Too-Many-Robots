/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_008214a0(void);

/* 0x00998110  lea ecx, [ebp-0x158]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998110(void)
{
    __asm { lea ecx, [ebp-0x158] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099811b  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099811b(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998126  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998126(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998153  lea ecx, [ebp-0x238]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998153(void)
{
    __asm { lea ecx, [ebp-0x238] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099815e  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099815e(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998169  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998169(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998174  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998174(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099817f  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099817f(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099818a  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099818a(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998195  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998195(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009981a0  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009981a0(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009981ab  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009981ab(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009981b6  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009981b6(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009981c1  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009981c1(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009981cc  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009981cc(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009981d7  lea ecx, [ebp-0x98]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009981d7(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009981e2  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009981e2(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009981ed  lea ecx, [ebp-0x170]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009981ed(void)
{
    __asm { lea ecx, [ebp-0x170] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009981f8  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009981f8(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998203  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998203(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099820e  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099820e(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998219  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998219(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998224  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998224(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099822f  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099822f(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099823a  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099823a(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998245  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998245(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998250  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998250(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099825b  lea ecx, [ebp-0xc8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099825b(void)
{
    __asm { lea ecx, [ebp-0xc8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998266  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998266(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998271  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998271(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099827c  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099827c(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998287  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998287(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998292  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998292(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099829d  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099829d(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009982a8  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009982a8(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009982b3  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009982b3(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009982be  lea ecx, [ebp-0xf8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009982be(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009982c9  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009982c9(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009982d4  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009982d4(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009982df  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009982df(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009982ea  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009982ea(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009982f5  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009982f5(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998300  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998300(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099830b  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099830b(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998316  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998316(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998321  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998321(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099832c  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099832c(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998337  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998337(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998342  lea ecx, [ebp-0x128]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998342(void)
{
    __asm { lea ecx, [ebp-0x128] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099834d  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099834d(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998358  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998358(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099836b  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099836b(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998376  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998376(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998381  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998381(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099838c  lea ecx, [ebp-0x250]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099838c(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998397  lea ecx, [ebp-0x220]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998397(void)
{
    __asm { lea ecx, [ebp-0x220] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009983a2  lea ecx, [ebp-0x200]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009983a2(void)
{
    __asm { lea ecx, [ebp-0x200] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009983ad  lea ecx, [ebp-0x250]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_009983ad(void)
{
    __asm { lea ecx, [ebp-0x250] }
    __asm { jmp FUN_00404770 }
}

/* 0x009983b8  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009983b8(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009983d3  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009983d3(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009983de  lea ecx, [ebp-0x200]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009983de(void)
{
    __asm { lea ecx, [ebp-0x200] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009983e9  lea ecx, [ebp-0x220]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009983e9(void)
{
    __asm { lea ecx, [ebp-0x220] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009983f4  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009983f4(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009983ff  lea ecx, [ebp-0x140]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009983ff(void)
{
    __asm { lea ecx, [ebp-0x140] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099840a  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099840a(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998415  lea ecx, [ebp-0xb0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998415(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998420  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998420(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099842b  lea ecx, [ebp-0x110]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099842b(void)
{
    __asm { lea ecx, [ebp-0x110] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998436  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998436(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998441  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998441(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099844c  lea ecx, [ebp-0x200]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099844c(void)
{
    __asm { lea ecx, [ebp-0x200] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998457  lea ecx, [ebp-0x220]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998457(void)
{
    __asm { lea ecx, [ebp-0x220] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998462  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998462(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099846d  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099846d(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998478  lea ecx, [ebp-0x1d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998478(void)
{
    __asm { lea ecx, [ebp-0x1d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998483  lea ecx, [ebp-0x1b8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998483(void)
{
    __asm { lea ecx, [ebp-0x1b8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099848e  lea ecx, [ebp-0x1e8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099848e(void)
{
    __asm { lea ecx, [ebp-0x1e8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998499  lea ecx, [ebp-0x238]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998499(void)
{
    __asm { lea ecx, [ebp-0x238] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009984a4  lea ecx, [ebp-0xe0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009984a4(void)
{
    __asm { lea ecx, [ebp-0xe0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009984af  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009984af(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009984ba  lea ecx, [ebp-0x238]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009984ba(void)
{
    __asm { lea ecx, [ebp-0x238] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009984c5  lea ecx, [ebp-0x1a0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009984c5(void)
{
    __asm { lea ecx, [ebp-0x1a0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009984d0  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009984d0(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009984db  lea ecx, [ebp-0x188]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009984db(void)
{
    __asm { lea ecx, [ebp-0x188] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009984e6  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009984e6(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009984f1  lea ecx, [ebp-0x280]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009984f1(void)
{
    __asm { lea ecx, [ebp-0x280] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009984fc  lea ecx, [ebp-0x238]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009984fc(void)
{
    __asm { lea ecx, [ebp-0x238] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998507  lea ecx, [ebp-0x1e8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998507(void)
{
    __asm { lea ecx, [ebp-0x1e8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998512  lea ecx, [ebp-0x1b8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998512(void)
{
    __asm { lea ecx, [ebp-0x1b8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099851d  lea ecx, [ebp-0x1d0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099851d(void)
{
    __asm { lea ecx, [ebp-0x1d0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x00998528  lea ecx, [ebp-0x268]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00998528(void)
{
    __asm { lea ecx, [ebp-0x268] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009986b1  lea ecx, [ebp-0x8c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009986b1(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009986e4  lea ecx, [ebp-0x8c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009986e4(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009986ef  lea ecx, [ebp-0x8c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009986ef(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009986fa  lea ecx, [ebp-0x8c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009986fa(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0099879a  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0099879a(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009987a5  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009987a5(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x009987b0  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009987b0(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}
