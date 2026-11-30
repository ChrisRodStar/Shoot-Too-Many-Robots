/* EH funclet: helper(pointer loaded from parent frame slot -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_005b4630(void);
__declspec(naked) void FUN_0099f89e(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_005b4630 }
}
