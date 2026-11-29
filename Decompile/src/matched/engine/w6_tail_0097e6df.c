/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_0047be00(void);
__declspec(naked) void FUN_0097e6df(void) {
 __asm { lea ecx, [ebp-0x3c] }
 __asm { jmp FUN_0047be00 }
}
