/* w7 EH handler stubs: `mov eax, offset <record>; jmp <__CxxFrameHandler3>`.
 *
 * Compiler-emitted prologue stubs; not producible from per-unit C.  Hand-written
 * naked assembly reproducing the retail instruction stream (kind: asm_verified).
 */

extern int t_00aa1a3c;
extern "C" void __cdecl h_0083dd54(void);
extern int t_00aa1c50;
extern "C" void __cdecl h_0083dd54(void);
extern int t_00aa2c3c;
extern "C" void __cdecl h_0083dd54(void);

/* 0x009a0fde  mov eax, 0xaa1a3c; jmp 0x83dd54 */
extern "C" __declspec(naked) void FUN_009a0fde(void)
{
    __asm { mov eax, offset t_00aa1a3c }
    __asm { jmp h_0083dd54 }
}

/* 0x009a112b  mov eax, 0xaa1c50; jmp 0x83dd54 */
extern "C" __declspec(naked) void FUN_009a112b(void)
{
    __asm { mov eax, offset t_00aa1c50 }
    __asm { jmp h_0083dd54 }
}

/* 0x009a1d80  mov eax, 0xaa2c3c; jmp 0x83dd54 */
extern "C" __declspec(naked) void FUN_009a1d80(void)
{
    __asm { mov eax, offset t_00aa2c3c }
    __asm { jmp h_0083dd54 }
}
