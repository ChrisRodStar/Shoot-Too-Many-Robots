/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0044c2d0(void);
__declspec(naked) void FUN_0097d00e(void) {
 __asm { lea ecx, [ebp-0x64] }
 __asm { jmp FUN_0044c2d0 }
}
