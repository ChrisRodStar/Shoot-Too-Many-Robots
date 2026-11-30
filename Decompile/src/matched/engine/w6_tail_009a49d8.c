/* EH funclet: helper(pointer loaded from parent frame slot -0x14); ordinary C cannot retain the parent frame. */
extern void FUN_00733600(void);
__declspec(naked) void FUN_009a49d8(void) {
    __asm { mov ecx, [ebp-0x14] }
    __asm { jmp FUN_00733600 }
}
