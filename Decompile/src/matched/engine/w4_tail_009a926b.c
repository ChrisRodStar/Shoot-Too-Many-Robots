/* EH funclet: helper(address of parent frame local -0x48); ordinary C cannot retain the parent frame. */
extern void FUN_7760b0(void);
__declspec(naked) void FUN_009a926b(void) {
    __asm { lea ecx, [ebp-0x48] }
    __asm { jmp FUN_7760b0 }
}
