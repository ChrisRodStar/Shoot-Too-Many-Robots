/* EH funclet: helper(pointer loaded from parent frame slot -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_008feb30(void);
__declspec(naked) void FUN_009afa70(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_008feb30 }
}
