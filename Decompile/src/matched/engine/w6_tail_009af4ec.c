/* EH funclet: helper(address of parent frame local -0x34); ordinary C cannot retain the parent frame. */
extern void FUN_0078bc10(void);
__declspec(naked) void FUN_009af4ec(void) {
    __asm { lea ecx, [ebp-0x34] }
    __asm { jmp FUN_0078bc10 }
}
