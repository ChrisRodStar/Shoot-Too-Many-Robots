/* EH funclet: helper(pointer loaded from parent frame slot -0x34); ordinary C cannot retain the parent frame. */
extern void FUN_00752ab0(void);
__declspec(naked) void FUN_0099fa18(void) {
    __asm { mov ecx, [ebp-0x34] }
    __asm { jmp FUN_00752ab0 }
}
