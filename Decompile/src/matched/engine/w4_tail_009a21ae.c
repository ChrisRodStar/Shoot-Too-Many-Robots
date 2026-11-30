/* EH funclet: helper(address of parent frame local -0x64); ordinary C cannot retain the parent frame. */
extern void FUN_6882d0(void);
__declspec(naked) void FUN_009a21ae(void) {
    __asm { lea ecx, [ebp-0x64] }
    __asm { jmp FUN_6882d0 }
}
