/* EH funclet: helper(address of parent frame local -0x60); ordinary C cannot retain the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_009acd89(void) {
    __asm { lea ecx, [ebp-0x60] }
    __asm { jmp FUN_008214a0 }
}
