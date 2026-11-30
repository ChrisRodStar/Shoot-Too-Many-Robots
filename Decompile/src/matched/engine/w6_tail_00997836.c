/* EH funclet: helper(address of parent frame local -0x28); ordinary C cannot retain the parent frame. */
extern void FUN_00835e00(void);
__declspec(naked) void FUN_00997836(void) {
    __asm { lea ecx, [ebp-0x28] }
    __asm { jmp FUN_00835e00 }
}
