/* EH funclet: helper(address of parent frame local -0x24); ordinary C cannot retain the parent frame. */
extern void FUN_00404770(void);
__declspec(naked) void FUN_009a90f0(void) {
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_00404770 }
}
