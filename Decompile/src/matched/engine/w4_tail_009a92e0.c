/* EH funclet: helper(address of parent frame local -0x40); ordinary C cannot retain the parent frame. */
extern void FUN_47a8c0(void);
__declspec(naked) void FUN_009a92e0(void) {
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_47a8c0 }
}
