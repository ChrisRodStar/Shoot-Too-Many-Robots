/* EH funclet: helper(address of parent frame local -0x80); ordinary C cannot retain the parent frame. */
extern void FUN_79d0c0(void);
__declspec(naked) void FUN_009ac210(void) {
    __asm { lea ecx, [ebp-0x80] }
    __asm { jmp FUN_79d0c0 }
}
