/* EH funclet: helper(address of parent frame local -0x5c); ordinary C cannot retain the parent frame. */
extern void FUN_00824fe0(void);
__declspec(naked) void FUN_009a5112(void) {
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_00824fe0 }
}
