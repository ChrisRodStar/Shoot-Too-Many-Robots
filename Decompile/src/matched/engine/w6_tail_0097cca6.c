/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_00836a40(void);
__declspec(naked) void FUN_0097cca6(void) {
 __asm { lea ecx, [ebp-0x78] }
 __asm { jmp FUN_00836a40 }
}
