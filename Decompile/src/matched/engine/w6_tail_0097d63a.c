/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0047a8c0(void);
__declspec(naked) void FUN_0097d63a(void) {
 __asm { mov ecx, [ebp-0x10] }
 __asm { jmp FUN_0047a8c0 }
}
