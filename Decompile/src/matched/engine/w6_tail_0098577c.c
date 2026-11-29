/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_004765f0(void);
__declspec(naked) void FUN_0098577c(void) {
 __asm { lea ecx, [ebp-0x70] }
 __asm { jmp FUN_004765f0 }
}
