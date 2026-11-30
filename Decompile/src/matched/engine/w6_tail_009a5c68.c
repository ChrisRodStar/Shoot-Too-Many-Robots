/* EH funclet: helper(address of parent frame local -0x34); ordinary C cannot retain the parent frame. */
extern void FUN_00745840(void);
__declspec(naked) void FUN_009a5c68(void) {
    __asm { lea ecx, [ebp-0x34] }
    __asm { jmp FUN_00745840 }
}
