/* EH funclet: helper(address of parent frame local -0x44); ordinary C cannot retain the parent frame. */
extern void FUN_00835e00(void);
__declspec(naked) void FUN_009987d6(void) {
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_00835e00 }
}
