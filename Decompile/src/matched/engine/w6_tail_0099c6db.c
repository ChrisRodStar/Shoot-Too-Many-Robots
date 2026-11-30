/* EH funclet: helper(pointer loaded from parent frame slot -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_00756450(void);
__declspec(naked) void FUN_0099c6db(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_00756450 }
}
