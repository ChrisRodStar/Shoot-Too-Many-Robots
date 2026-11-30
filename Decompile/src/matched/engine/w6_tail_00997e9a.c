/* EH funclet: helper(pointer loaded from parent frame slot -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_00476600(void);
__declspec(naked) void FUN_00997e9a(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_00476600 }
}
