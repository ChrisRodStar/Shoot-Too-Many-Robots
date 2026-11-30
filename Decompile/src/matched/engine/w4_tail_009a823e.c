/* EH funclet: helper(address of parent frame local -0x1c); ordinary C cannot retain the parent frame. */
extern void FUN_89a340(void);
__declspec(naked) void FUN_009a823e(void) {
    __asm { lea ecx, [ebp-0x1c] }
    __asm { jmp FUN_89a340 }
}
