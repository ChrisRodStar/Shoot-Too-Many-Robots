/* EH funclet: helper(address of parent frame local -0x44); ordinary C cannot retain the parent frame. */
extern void FUN_007238e0(void);
__declspec(naked) void FUN_009a3b32(void) {
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_007238e0 }
}
