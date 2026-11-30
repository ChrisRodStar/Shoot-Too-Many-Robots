/* EH funclet: helper(address of parent frame local -0x54); ordinary C cannot retain the parent frame. */
extern void FUN_0072b070(void);
__declspec(naked) void FUN_009af94e(void) {
    __asm { lea ecx, [ebp-0x54] }
    __asm { jmp FUN_0072b070 }
}
