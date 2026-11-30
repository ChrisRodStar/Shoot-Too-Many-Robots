/* EH funclet: helper(address of parent frame local -0x74); ordinary C cannot retain the parent frame. */
extern void FUN_007420b0(void);
__declspec(naked) void FUN_009a9903(void) {
    __asm { lea ecx, [ebp-0x74] }
    __asm { jmp FUN_007420b0 }
}
