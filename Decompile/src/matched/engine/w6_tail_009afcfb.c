/* EH funclet: helper(address of parent frame local -0x64); ordinary C cannot retain the parent frame. */
extern void FUN_008bfa50(void);
__declspec(naked) void FUN_009afcfb(void) {
    __asm { lea ecx, [ebp-0x64] }
    __asm { jmp FUN_008bfa50 }
}
