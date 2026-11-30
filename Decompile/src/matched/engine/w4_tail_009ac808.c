/* EH funclet: helper(address of parent frame local -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_8397e0(void);
__declspec(naked) void FUN_009ac808(void) {
    __asm { lea ecx, [ebp-0x10] }
    __asm { jmp FUN_8397e0 }
}
