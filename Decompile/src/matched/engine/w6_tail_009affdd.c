/* EH funclet: helper(address of parent frame local -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_008cdfe0(void);
__declspec(naked) void FUN_009affdd(void) {
    __asm { lea ecx, [ebp-0x10] }
    __asm { jmp FUN_008cdfe0 }
}
