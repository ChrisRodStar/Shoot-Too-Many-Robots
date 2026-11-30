/* EH funclet: helper(pointer loaded from parent frame slot -0x18); ordinary C cannot retain the parent frame. */
extern void FUN_0072e220(void);
__declspec(naked) void FUN_009a5bb3(void) {
    __asm { mov ecx, [ebp-0x18] }
    __asm { jmp FUN_0072e220 }
}
