/* EH funclet: helper(address of parent frame local -0x2c); ordinary C cannot retain the parent frame. */
extern void FUN_004fc610(void);
__declspec(naked) void FUN_009a8960(void) {
    __asm { lea ecx, [ebp-0x2c] }
    __asm { jmp FUN_004fc610 }
}
