/* EH funclet: helper(address of parent frame local -0x5c); ordinary C cannot retain the parent frame. */
extern void FUN_005b4620(void);
__declspec(naked) void FUN_0099efc8(void) {
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_005b4620 }
}
