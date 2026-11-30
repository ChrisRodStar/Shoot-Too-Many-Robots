/* EH funclet: helper(address of parent frame local -0x1c); ordinary C cannot retain the parent frame. */
extern void FUN_0078bc10(void);
__declspec(naked) void FUN_009afad6(void) {
    __asm { lea ecx, [ebp-0x1c] }
    __asm { jmp FUN_0078bc10 }
}
