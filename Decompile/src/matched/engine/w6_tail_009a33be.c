/* EH funclet: helper(address of parent frame local -0x5c); ordinary C cannot retain the parent frame. */
extern void FUN_00404770(void);
__declspec(naked) void FUN_009a33be(void) {
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_00404770 }
}
