/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0047be00(void);
__declspec(naked) void FUN_0097e76e(void) {
 __asm { lea ecx, [ebp-0x58] }
 __asm { jmp FUN_0047be00 }
}
