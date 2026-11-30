/* EH funclet: helper(address of parent frame local -0x28); ordinary C cannot retain the parent frame. */
extern void FUN_0077b5a0(void);
__declspec(naked) void FUN_009a5d89(void) {
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_0077b5a0 }
}
