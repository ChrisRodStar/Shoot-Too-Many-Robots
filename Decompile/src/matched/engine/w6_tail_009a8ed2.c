/* EH funclet: helper(address of parent frame local -0x38); ordinary C cannot retain the parent frame. */
extern void FUN_00774c10(void);
__declspec(naked) void FUN_009a8ed2(void) {
    __asm { lea ecx, [ebp-0x38] }
    __asm { jmp FUN_00774c10 }
}
