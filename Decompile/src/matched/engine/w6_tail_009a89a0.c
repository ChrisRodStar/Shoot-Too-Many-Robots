/* EH funclet: helper(address of parent frame local -0x5c); ordinary C cannot retain the parent frame. */
extern void FUN_004feb40(void);
__declspec(naked) void FUN_009a89a0(void) {
    __asm { lea ecx, [ebp-0x5c] }
    __asm { jmp FUN_004feb40 }
}
