/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_009896eb(void) {
 __asm { lea ecx, [ebp-0x44] }
 __asm { jmp FUN_008214a0 }
}
