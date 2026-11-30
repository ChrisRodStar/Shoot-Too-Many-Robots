/* EH funclet: helper(address of parent frame local -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_007a6d20(void);
__declspec(naked) void FUN_009aaf83(void) {
    __asm { lea ecx, [ebp-0x10] }
    __asm { jmp FUN_007a6d20 }
}
