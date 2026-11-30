/* EH funclet: helper(pointer loaded from parent frame slot -0x1c); ordinary C cannot retain the parent frame. */
extern void FUN_008a1bf0(void);
__declspec(naked) void FUN_009af842(void) {
    __asm { mov ecx, [ebp-0x1c] }
    __asm { jmp FUN_008a1bf0 }
}
