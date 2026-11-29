/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_006882d0(void);
__declspec(naked) void FUN_00984e36(void) {
 __asm { lea ecx, [ebp-0x5c] }
 __asm { jmp FUN_006882d0 }
}
