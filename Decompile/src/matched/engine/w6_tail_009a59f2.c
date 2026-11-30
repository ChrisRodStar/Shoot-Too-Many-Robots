/* EH funclet: helper(pointer loaded from parent frame slot -0x20); ordinary C cannot retain the parent frame. */
extern void FUN_0072e4b0(void);
__declspec(naked) void FUN_009a59f2(void) {
    __asm { mov ecx, [ebp-0x20] }
    __asm { jmp FUN_0072e4b0 }
}
