/* EH funclet: helper(address of parent frame local -0x30); ordinary C cannot retain the parent frame. */
extern void FUN_00404770(void);
__declspec(naked) void FUN_009a4df4(void) {
    __asm { lea ecx, [ebp-0x30] }
    __asm { jmp FUN_00404770 }
}
