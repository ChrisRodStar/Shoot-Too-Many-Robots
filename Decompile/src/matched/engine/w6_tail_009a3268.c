/* EH funclet: helper(address of parent frame local -0x5c); ordinary C cannot retain the parent frame. */
extern void FUN_0071e330(void);
__declspec(naked) void FUN_009a3268(void) {
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_0071e330 }
}
