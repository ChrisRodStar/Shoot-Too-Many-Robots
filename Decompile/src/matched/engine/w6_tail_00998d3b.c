/* EH funclet: helper(address of parent frame local -0x5c); ordinary C cannot retain the parent frame. */
extern void FUN_00835e00(void);
__declspec(naked) void FUN_00998d3b(void) {
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_00835e00 }
}
