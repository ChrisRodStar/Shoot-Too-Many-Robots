/* EH funclet: helper(address of parent frame local -0x40); ordinary C cannot retain the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_0099d81e(void) {
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_008214a0 }
}
