/* EH funclet: helper(address of parent frame local -0x80); ordinary C cannot retain the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_0099a728(void) {
    __asm { lea ecx, [ebp-0x80] }
    __asm { jmp FUN_008214a0 }
}
