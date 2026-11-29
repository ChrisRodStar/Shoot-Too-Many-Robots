/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0047a8c0(void);
__declspec(naked) void FUN_0098f755(void) {
 __asm { lea ecx, [ebp-0x40] }
 __asm { jmp FUN_0047a8c0 }
}
