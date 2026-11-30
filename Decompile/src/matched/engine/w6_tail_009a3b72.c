/* EH funclet: helper(address of parent frame local -0x18); ordinary C cannot retain the parent frame. */
extern void FUN_00404770(void);
__declspec(naked) void FUN_009a3b72(void) {
    __asm { lea ecx, [ebp-0x18] }
    __asm { jmp FUN_00404770 }
}
