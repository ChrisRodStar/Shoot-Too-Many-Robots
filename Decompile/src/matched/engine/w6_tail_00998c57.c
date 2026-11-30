/* EH funclet: helper(pointer loaded from parent frame slot -0x58); ordinary C cannot retain the parent frame. */
extern void FUN_0049e7e0(void);
__declspec(naked) void FUN_00998c57(void) {
    __asm { mov ecx, [ebp-0x58] }
    __asm { jmp FUN_0049e7e0 }
}
