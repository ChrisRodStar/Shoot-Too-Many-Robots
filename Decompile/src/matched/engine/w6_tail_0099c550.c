/* EH funclet: helper(pointer loaded from parent frame slot -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_00763ad0(void);
__declspec(naked) void FUN_0099c550(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_00763ad0 }
}
