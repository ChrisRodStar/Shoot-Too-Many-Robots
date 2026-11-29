/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0047a8c0(void);
__declspec(naked) void FUN_00985b33(void) {
 __asm { lea ecx, [ebp-0x24] }
 __asm { jmp FUN_0047a8c0 }
}
