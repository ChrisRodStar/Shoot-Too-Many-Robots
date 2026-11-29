/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_00835e00(void);
__declspec(naked) void FUN_0097ca44(void) {
 __asm { lea ecx, [ebp-0x28] }
 __asm { jmp FUN_00835e00 }
}
