/* EH funclet: helper(address of parent frame local -0x6c); ordinary C cannot retain the parent frame. */
extern void FUN_008356e0(void);
__declspec(naked) void FUN_00997d6b(void) {
    __asm { lea ecx, [ebp-0x6c] }
    __asm { jmp FUN_008356e0 }
}
