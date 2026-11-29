/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_0097e71a(void) {
 __asm { lea ecx, [ebp-0x5c] }
 __asm { jmp FUN_008214a0 }
}
