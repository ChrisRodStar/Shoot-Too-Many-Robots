/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0044c130(void);
__declspec(naked) void FUN_00984430(void) {
 __asm { mov ecx, [ebp-0x10] }
 __asm { jmp FUN_0044c130 }
}
