/* EH funclet: helper(pointer loaded from parent frame slot -0x1c); ordinary C cannot retain the parent frame. */
extern void FUN_005b4630(void);
__declspec(naked) void FUN_009afbb0(void) {
    __asm { mov ecx, [ebp-0x1c] }
    __asm { jmp FUN_005b4630 }
}
