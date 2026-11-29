/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_00476600(void);
__declspec(naked) void FUN_00982dd9(void) {
 __asm { lea ecx, [ebp-0x68] }
 __asm { jmp FUN_00476600 }
}
