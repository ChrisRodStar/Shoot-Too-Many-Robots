/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_00479110(void);
__declspec(naked) void FUN_0098f429(void) {
 __asm { mov ecx, [ebp-0x10] }
 __asm { jmp FUN_00479110 }
}
