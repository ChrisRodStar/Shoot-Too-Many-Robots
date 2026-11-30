/* EH funclet: helper(address of parent frame local -0x80); ordinary C cannot retain the parent frame. */
extern void FUN_0047a8c0(void);
__declspec(naked) void FUN_00996d06(void) {
    __asm { lea ecx, [ebp-0x80] }
    __asm { jmp FUN_0047a8c0 }
}
