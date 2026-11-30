/* EH funclet: helper(address of parent frame local -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_769430(void);
__declspec(naked) void FUN_009a86a8(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_769430 }
}
