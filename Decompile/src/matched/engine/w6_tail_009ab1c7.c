/* EH funclet: helper(address of parent frame local -0x58); ordinary C cannot retain the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_009ab1c7(void) {
    __asm { lea ecx, [ebp-0x58] }
    __asm { jmp FUN_008214a0 }
}
