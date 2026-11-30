/* EH funclet: helper(pointer loaded from parent frame slot -0x2c); ordinary C cannot retain the parent frame. */
extern void FUN_006f1650(void);
__declspec(naked) void FUN_009a10e9(void) {
    __asm { mov ecx, [ebp-0x2c] }
    __asm { jmp FUN_006f1650 }
}
