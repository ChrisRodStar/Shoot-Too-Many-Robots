/* EH funclet: helper(pointer loaded from parent frame slot -0x2c); ordinary C cannot retain the parent frame. */
extern void FUN_00752ab0(void);
__declspec(naked) void FUN_00996deb(void) {
    __asm { mov ecx, [ebp-0x2c] }
    __asm { jmp FUN_00752ab0 }
}
