/* EH funclet: helper(address of parent frame local -0x7c); ordinary C cannot retain the parent frame. */
extern void FUN_0079ce30(void);
__declspec(naked) void FUN_009ac130(void) {
    __asm { lea ecx, [ebp-0x7c] }
    __asm { jmp FUN_0079ce30 }
}
