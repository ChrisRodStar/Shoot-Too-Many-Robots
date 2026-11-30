/* EH funclet: helper(pointer loaded from parent frame slot -0x6c); ordinary C cannot retain the parent frame. */
extern void FUN_005eb5a0(void);
__declspec(naked) void FUN_009a8dff(void) {
    __asm { mov ecx, [ebp-0x6c] }
    __asm { jmp FUN_005eb5a0 }
}
