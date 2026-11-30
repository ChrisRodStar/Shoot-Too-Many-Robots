/* EH funclet: helper(address of parent frame local -0x30); ordinary C cannot retain the parent frame. */
extern void FUN_0089a340(void);
__declspec(naked) void FUN_009a6ff1(void) {
    __asm { lea ecx, [ebp-0x30] }
    __asm { jmp FUN_0089a340 }
}
