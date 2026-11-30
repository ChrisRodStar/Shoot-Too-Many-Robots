/* EH funclet: helper(pointer loaded from parent frame slot -0x2c); ordinary C cannot retain the parent frame. */
extern void FUN_005eb5a0(void);
__declspec(naked) void FUN_0099783e(void) {
    __asm { mov ecx, [ebp-0x2c] }
    __asm { jmp FUN_005eb5a0 }
}
