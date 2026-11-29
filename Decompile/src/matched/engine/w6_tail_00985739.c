/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_00404770(void);
__declspec(naked) void FUN_00985739(void) {
 __asm { lea ecx, [ebp-0x78] }
 __asm { jmp FUN_00404770 }
}
