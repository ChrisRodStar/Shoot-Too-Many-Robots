/* EH funclet: helper(pointer loaded from parent frame slot -0x28); ordinary C cannot retain the parent frame. */
extern void FUN_005d26d0(void);
__declspec(naked) void FUN_009a7ef0(void) {
    __asm { mov ecx, [ebp-0x28] }
    __asm { jmp FUN_005d26d0 }
}
