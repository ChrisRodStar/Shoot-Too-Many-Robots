/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0044c360(void);
__declspec(naked) void FUN_0097c7f9(void) {
 __asm { mov ecx, [ebp-0x10] }
 __asm { jmp FUN_0044c360 }
}
