/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_00476600(void);
__declspec(naked) void FUN_0097d67a(void) {
 __asm { mov ecx, [ebp-0x10] }
 __asm { jmp FUN_00476600 }
}
