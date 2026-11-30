/* EH funclet: helper(address of parent frame local -0x2c); ordinary C cannot retain the parent frame. */
extern void FUN_0040ef10(void);
__declspec(naked) void FUN_0099b10f(void) {
    __asm { lea ecx, [ebp-0x2c] }
    __asm { jmp FUN_0040ef10 }
}
