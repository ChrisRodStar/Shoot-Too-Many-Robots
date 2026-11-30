/* EH funclet: helper(address of parent frame local -0x34); ordinary C cannot retain the parent frame. */
extern void FUN_004feb40(void);
__declspec(naked) void FUN_009a89a8(void) {
    __asm { lea ecx, [ebp-0x34] }
    __asm { jmp FUN_004feb40 }
}
