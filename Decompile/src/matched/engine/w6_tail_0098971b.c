/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_007229c0(void);
__declspec(naked) void FUN_0098971b(void) {
 __asm { lea ecx, [ebp-0x44] }
 __asm { jmp FUN_007229c0 }
}
