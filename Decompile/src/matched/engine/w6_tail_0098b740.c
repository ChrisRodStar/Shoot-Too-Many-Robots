/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_004c59b0(void);
__declspec(naked) void FUN_0098b740(void) {
 __asm { lea ecx, [ebp+0x10] }
 __asm { jmp FUN_004c59b0 }
}
