/* EH funclet: helper(pointer loaded from parent frame slot -0x44); ordinary C cannot retain the parent frame. */
extern void FUN_00729040(void);
__declspec(naked) void FUN_00997440(void) {
    __asm { mov ecx, [ebp-0x44] }
    __asm { jmp FUN_00729040 }
}
