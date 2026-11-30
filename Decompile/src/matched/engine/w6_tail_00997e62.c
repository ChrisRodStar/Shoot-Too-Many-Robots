/* EH funclet: helper(address of parent frame local -0x58); ordinary C cannot retain the parent frame. */
extern void FUN_0044c130(void);
__declspec(naked) void FUN_00997e62(void) {
    __asm { lea ecx, [ebp-0x58] }
    __asm { jmp FUN_0044c130 }
}
