/* EH funclet: helper(address of parent frame local -0x38); ordinary C cannot retain the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_009a8c8c(void) {
    __asm { lea ecx, [ebp-0x38] }
    __asm { jmp FUN_008214a0 }
}
