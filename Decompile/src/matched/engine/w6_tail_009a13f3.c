/* EH funclet: helper(address of parent frame local -0x18); ordinary C cannot retain the parent frame. */
extern void FUN_0070c930(void);
__declspec(naked) void FUN_009a13f3(void) {
    __asm { lea ecx, [ebp-0x18] }
    __asm { jmp FUN_0070c930 }
}
