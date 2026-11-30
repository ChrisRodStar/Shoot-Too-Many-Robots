/* EH funclet: helper(address of parent frame local -0x34); ordinary C cannot retain the parent frame. */
extern void FUN_005b4620(void);
__declspec(naked) void FUN_009af8e6(void) {
    __asm { lea ecx, [ebp-0x34] }
    __asm { jmp FUN_005b4620 }
}
