/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0040ef10(void);
__declspec(naked) void FUN_00987d7e(void) {
 __asm { lea ecx, [ebp-0x44] }
 __asm { jmp FUN_0040ef10 }
}
