/* w7 EH funclet stubs (wave 2): `lea/mov ecx,[ebp-X]; jmp helper`.
 *
 * Catch-handler entries that take the address of a frame local of their
 * *enclosing* function and tail-call a shared helper, so no per-unit C can
 * produce them.  Every body is hand-written naked assembly reproducing the
 * retail instruction stream byte for byte (kind: asm_verified).
 */

extern "C" void __cdecl FUN_00404770(void);
extern "C" void __cdecl FUN_0040ef10(void);
extern "C" void __cdecl FUN_00446090(void);
extern "C" void __cdecl FUN_0047a8c0(void);
extern "C" void __cdecl FUN_004eae10(void);
extern "C" void __cdecl FUN_0059cdb0(void);
extern "C" void __cdecl FUN_0059d1c0(void);
extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_008356e0(void);
extern "C" void __cdecl FUN_00835e00(void);
extern "C" void __cdecl FUN_00836a40(void);

/* 0x0098eae2  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eae2(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb05  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb05(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb10  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb10(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb1b  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb1b(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb2e  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb2e(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb39  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb39(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb4c  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb4c(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb57  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb57(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb6a  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb6a(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb75  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb75(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb80  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb80(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb93  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb93(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eb9e  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eb9e(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eba9  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eba9(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ebbc  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ebbc(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ebc7  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ebc7(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ebd2  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ebd2(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ebdd  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ebdd(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ebe8  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ebe8(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ebf3  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ebf3(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec06  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec06(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec19  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec19(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec24  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec24(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec2f  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec2f(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec42  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec42(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec4d  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec4d(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec58  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec58(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec6b  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec6b(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec76  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec76(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec91  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec91(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ec9c  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ec9c(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ecaf  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ecaf(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ecba  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ecba(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ecc5  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ecc5(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ecd8  lea ecx, [ebp-0xa0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ecd8(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ece3  lea ecx, [ebp-0xb0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ece3(void)
{
    __asm { lea ecx, [ebp-0xb0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ecee  lea ecx, [ebp-0xc0]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ecee(void)
{
    __asm { lea ecx, [ebp-0xc0] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ed27  lea ecx, [ebp-0x8c]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ed27(void)
{
    __asm { lea ecx, [ebp-0x8c] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ed42  lea ecx, [ebp-0xa4]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098ed42(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098ed4d  lea ecx, [ebp-0xb4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ed4d(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ed58  lea ecx, [ebp-0xb4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ed58(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ed7b  lea ecx, [ebp-0xa4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ed7b(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098ed8e  lea ecx, [ebp-0xb4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098ed8e(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098eda1  lea ecx, [ebp-0xa4]; jmp FUN_0040ef10 */
extern "C" __declspec(naked) void FUN_0098eda1(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_0040ef10 }
}

/* 0x0098f4c0  lea ecx, [ebp-0x1b0]; jmp FUN_004eae10 */
extern "C" __declspec(naked) void FUN_0098f4c0(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_004eae10 }
}

/* 0x0098f590  lea ecx, [ebp-0x1b0]; jmp FUN_004eae10 */
extern "C" __declspec(naked) void FUN_0098f590(void)
{
    __asm { lea ecx, [ebp-0x1b0] }
    __asm { jmp FUN_004eae10 }
}

/* 0x0098f788  mov ecx, [ebp-0x10]; add ecx, 0x1c; jmp FUN_00836a40 */
extern "C" __declspec(naked) void FUN_0098f788(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_00836a40 }
}

/* 0x0098f793  mov ecx, [ebp-0x10]; add ecx, 0x38; jmp FUN_00836a40 */
extern "C" __declspec(naked) void FUN_0098f793(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x38 }
    __asm { jmp FUN_00836a40 }
}

/* 0x0098f7c1  mov ecx, [ebp-0x10]; add ecx, 0x1c; jmp FUN_00836a40 */
extern "C" __declspec(naked) void FUN_0098f7c1(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x1c }
    __asm { jmp FUN_00836a40 }
}

/* 0x0098f7cc  mov ecx, [ebp-0x10]; add ecx, 0x38; jmp FUN_00836a40 */
extern "C" __declspec(naked) void FUN_0098f7cc(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x38 }
    __asm { jmp FUN_00836a40 }
}

/* 0x0098f7d7  mov ecx, [ebp-0x10]; add ecx, 0x54; jmp FUN_00836a40 */
extern "C" __declspec(naked) void FUN_0098f7d7(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x54 }
    __asm { jmp FUN_00836a40 }
}

/* 0x0098f7e2  mov ecx, [ebp-0x10]; add ecx, 0x70; jmp FUN_0047a8c0 */
extern "C" __declspec(naked) void FUN_0098f7e2(void)
{
    __asm { mov ecx, [ebp-0x10] }
    __asm { add ecx, 0x70 }
    __asm { jmp FUN_0047a8c0 }
}

/* 0x0098f848  lea ecx, [ebp-0xa4]; jmp FUN_00446090 */
extern "C" __declspec(naked) void FUN_0098f848(void)
{
    __asm { lea ecx, [ebp-0xa4] }
    __asm { jmp FUN_00446090 }
}

/* 0x0098f85b  lea ecx, [ebp-0x94]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f85b(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f87e  lea ecx, [ebp-0x94]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f87e(void)
{
    __asm { lea ecx, [ebp-0x94] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f8cd  lea ecx, [ebp-0x13c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f8cd(void)
{
    __asm { lea ecx, [ebp-0x13c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f8d8  lea ecx, [ebp-0x13c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f8d8(void)
{
    __asm { lea ecx, [ebp-0x13c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f8e3  lea ecx, [ebp-0x10c]; jmp FUN_008356e0 */
extern "C" __declspec(naked) void FUN_0098f8e3(void)
{
    __asm { lea ecx, [ebp-0x10c] }
    __asm { jmp FUN_008356e0 }
}

/* 0x0098f8ee  lea ecx, [ebp-0x13c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f8ee(void)
{
    __asm { lea ecx, [ebp-0x13c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f8f9  lea ecx, [ebp-0x13c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f8f9(void)
{
    __asm { lea ecx, [ebp-0x13c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f904  lea ecx, [ebp-0x13c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f904(void)
{
    __asm { lea ecx, [ebp-0x13c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f90f  lea ecx, [ebp-0x13c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f90f(void)
{
    __asm { lea ecx, [ebp-0x13c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f922  lea ecx, [ebp-0x148]; jmp FUN_00404770 */
extern "C" __declspec(naked) void FUN_0098f922(void)
{
    __asm { lea ecx, [ebp-0x148] }
    __asm { jmp FUN_00404770 }
}

/* 0x0098f92d  lea ecx, [ebp-0xa0]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f92d(void)
{
    __asm { lea ecx, [ebp-0xa0] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f940  lea ecx, [ebp-0xf8]; jmp FUN_0059d1c0 */
extern "C" __declspec(naked) void FUN_0098f940(void)
{
    __asm { lea ecx, [ebp-0xf8] }
    __asm { jmp FUN_0059d1c0 }
}

/* 0x0098f94b  lea ecx, [ebp-0xd8]; jmp FUN_0059cdb0 */
extern "C" __declspec(naked) void FUN_0098f94b(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_0059cdb0 }
}

/* 0x0098f966  lea ecx, [ebp-0x88]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f966(void)
{
    __asm { lea ecx, [ebp-0x88] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f971  lea ecx, [ebp-0xb8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f971(void)
{
    __asm { lea ecx, [ebp-0xb8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f98a  mov ecx, [ebp-0xfc]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f98a(void)
{
    __asm { mov ecx, [ebp-0xfc] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f995  mov ecx, [ebp-0x114]; jmp FUN_0059cdb0 */
extern "C" __declspec(naked) void FUN_0098f995(void)
{
    __asm { mov ecx, [ebp-0x114] }
    __asm { jmp FUN_0059cdb0 }
}

/* 0x0098f9a0  mov ecx, [ebp-0x120]; jmp FUN_0059d1c0 */
extern "C" __declspec(naked) void FUN_0098f9a0(void)
{
    __asm { mov ecx, [ebp-0x120] }
    __asm { jmp FUN_0059d1c0 }
}

/* 0x0098f9ab  mov ecx, [ebp-0x124]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f9ab(void)
{
    __asm { mov ecx, [ebp-0x124] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098f9b6  mov ecx, [ebp-0x120]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098f9b6(void)
{
    __asm { mov ecx, [ebp-0x120] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fa3d  lea ecx, [ebp-0xd8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fa3d(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fa48  lea ecx, [ebp-0xd8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fa48(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fa53  lea ecx, [ebp-0xd8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fa53(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fa5e  lea ecx, [ebp-0xd8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fa5e(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fa69  lea ecx, [ebp-0xd8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fa69(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fa74  lea ecx, [ebp-0xd8]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fa74(void)
{
    __asm { lea ecx, [ebp-0xd8] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fa7f  lea ecx, [ebp-0x98]; jmp FUN_00835e00 */
extern "C" __declspec(naked) void FUN_0098fa7f(void)
{
    __asm { lea ecx, [ebp-0x98] }
    __asm { jmp FUN_00835e00 }
}

/* 0x0098faa2  lea ecx, [ebp-0xb4]; jmp FUN_00835e00 */
extern "C" __declspec(naked) void FUN_0098faa2(void)
{
    __asm { lea ecx, [ebp-0xb4] }
    __asm { jmp FUN_00835e00 }
}

/* 0x0098fd65  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fd65(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fd70  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fd70(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fd7b  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fd7b(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fd86  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fd86(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fd91  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fd91(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fd9c  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fd9c(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fda7  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fda7(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fdb2  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fdb2(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fdbd  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fdbd(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fdc8  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fdc8(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fdd3  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fdd3(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fdde  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fdde(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fde9  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fde9(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fdf4  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fdf4(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fdff  lea ecx, [ebp-0x84]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fdff(void)
{
    __asm { lea ecx, [ebp-0x84] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fe0a  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fe0a(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098fe15  lea ecx, [ebp-0x9c]; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098fe15(void)
{
    __asm { lea ecx, [ebp-0x9c] }
    __asm { jmp FUN_008214a0 }
}
