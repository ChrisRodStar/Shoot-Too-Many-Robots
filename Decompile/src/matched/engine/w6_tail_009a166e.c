/* EH funclet: helper(address of parent frame local -0x1c); ordinary C cannot retain the parent frame. */
extern void FUN_00701070(void);
__declspec(naked) void FUN_009a166e(void) {
    __asm { lea ecx, [ebp-0x1c] }
    __asm { jmp FUN_00701070 }
}
