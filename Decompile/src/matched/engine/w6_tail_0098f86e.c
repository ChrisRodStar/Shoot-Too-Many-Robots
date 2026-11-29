/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0059d1c0(void);
__declspec(naked) void FUN_0098f86e(void) {
 __asm { lea ecx, [ebp-0x7c] }
 __asm { jmp FUN_0059d1c0 }
}
