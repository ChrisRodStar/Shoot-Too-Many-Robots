/* EH funclet: helper(address of parent frame local -0x24); ordinary C cannot retain the parent frame. */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_0099956e(void) {
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_008214a0 }
}
