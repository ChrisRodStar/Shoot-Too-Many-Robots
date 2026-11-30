/* EH funclet: helper(address of parent frame local -0x2c); ordinary C cannot retain the parent frame. */
extern void FUN_0047a8c0(void);
__declspec(naked) void FUN_009980ed(void) {
    __asm { lea ecx, [ebp-0x2c] }
    __asm { jmp FUN_0047a8c0 }
}
