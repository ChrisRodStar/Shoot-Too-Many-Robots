/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0049e7e0(void);
__declspec(naked) void FUN_0098f780(void) {
 __asm { mov ecx, [ebp-0x10] }
 __asm { jmp FUN_0049e7e0 }
}
