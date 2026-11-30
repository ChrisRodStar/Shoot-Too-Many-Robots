/* EH funclet: helper(pointer loaded from parent frame slot -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_008a1200(void);
__declspec(naked) void FUN_009afa3e(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_008a1200 }
}
