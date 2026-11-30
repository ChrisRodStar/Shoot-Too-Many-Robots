/* EH funclet: helper(address of parent frame local -0x74); ordinary C cannot retain the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_009a0a3c(void) {
    __asm { lea ecx, [ebp-0x74] }
    __asm { jmp FUN_008214a0 }
}
