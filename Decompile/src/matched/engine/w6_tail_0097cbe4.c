/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_008356e0(void);
__declspec(naked) void FUN_0097cbe4(void) {
 __asm { lea ecx, [ebp-0x1c] }
 __asm { jmp FUN_008356e0 }
}
