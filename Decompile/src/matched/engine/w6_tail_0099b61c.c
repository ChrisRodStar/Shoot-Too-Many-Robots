/* EH funclet: helper(address of parent frame local -0x30); ordinary C cannot retain the parent frame. */
extern void FUN_0047a8c0(void);
__declspec(naked) void FUN_0099b61c(void) {
    __asm { lea ecx, [ebp-0x30] }
    __asm { jmp FUN_0047a8c0 }
}
