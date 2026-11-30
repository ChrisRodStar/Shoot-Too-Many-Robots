/* EH funclet: helper(address of parent frame local -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_00739f80(void);
__declspec(naked) void FUN_009a79e3(void) {
    __asm { lea ecx, [ebp-0x10] }
    __asm { jmp FUN_00739f80 }
}
