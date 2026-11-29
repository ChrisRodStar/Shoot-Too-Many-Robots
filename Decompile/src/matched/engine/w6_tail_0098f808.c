/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_00724f60(void);
__declspec(naked) void FUN_0098f808(void) {
 __asm { lea ecx, [ebp-0x2c] }
 __asm { jmp FUN_00724f60 }
}
