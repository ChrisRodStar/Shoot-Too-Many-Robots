/* EH funclet: helper(address of parent frame local -0x3c); ordinary C cannot retain the parent frame. */
extern void FUN_00724f60(void);
__declspec(naked) void FUN_0099d9a0(void) {
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_00724f60 }
}
