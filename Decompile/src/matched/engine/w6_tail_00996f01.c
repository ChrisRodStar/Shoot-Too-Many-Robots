/* EH funclet: helper(pointer loaded from parent frame slot -0x14); ordinary C cannot retain the parent frame. */
extern void FUN_00752ab0(void);
__declspec(naked) void FUN_00996f01(void) {
    __asm { mov ecx, [ebp-0x14] }
    __asm { jmp FUN_00752ab0 }
}
