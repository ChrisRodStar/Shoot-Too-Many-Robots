/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_0098e93b(void) {
 __asm { lea ecx, [ebp-0x24] }
 __asm { jmp FUN_008214a0 }
}
