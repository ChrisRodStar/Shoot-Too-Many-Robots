/* EH funclet: C intent is helper(parent frame local); ordinary C cannot preserve the parent frame. */
extern void FUN_008356e0(void);
__declspec(naked) void FUN_0098f67a(void) {
 __asm { lea ecx, [ebp-0x74] }
 __asm { jmp FUN_008356e0 }
}
