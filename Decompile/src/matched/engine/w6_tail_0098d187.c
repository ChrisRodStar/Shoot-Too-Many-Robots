/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_004470e0(void);
__declspec(naked) void FUN_0098d187(void) {
 __asm { lea ecx, [ebp-0x74] }
 __asm { jmp FUN_004470e0 }
}
