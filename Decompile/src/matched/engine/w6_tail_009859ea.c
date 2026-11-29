/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_004ec630(void);
__declspec(naked) void FUN_009859ea(void) {
 __asm { lea ecx, [ebp+0x4] }
 __asm { jmp FUN_004ec630 }
}
