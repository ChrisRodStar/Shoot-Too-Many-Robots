/* EH funclet: helper(address of parent frame local -0x34); ordinary C cannot retain the parent frame. */
extern void FUN_006f1650(void);
__declspec(naked) void FUN_009a1260(void) {
    __asm { lea ecx, [ebp-0x34] }
    __asm { jmp FUN_006f1650 }
}
