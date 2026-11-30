/* EH funclet: helper(address of parent frame local -0x44); ordinary C cannot retain the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_009a8d71(void) {
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_008214a0 }
}
