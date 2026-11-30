/* EH funclet: helper(pointer loaded from parent frame slot -0x28); ordinary C cannot retain the parent frame. */
extern void FUN_00752ab0(void);
__declspec(naked) void FUN_009a7208(void) {
    __asm { mov ecx, [ebp-0x28] }
    __asm { jmp FUN_00752ab0 }
}
