/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_00449680(void);
__declspec(naked) void FUN_0098d418(void) {
 __asm { lea ecx, [ebp-0x4c] }
 __asm { jmp FUN_00449680 }
}
