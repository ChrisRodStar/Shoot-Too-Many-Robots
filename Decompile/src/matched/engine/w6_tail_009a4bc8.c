/* EH funclet: helper(address of parent frame local -0x4c); ordinary C cannot retain the parent frame. */
extern void FUN_005eb5a0(void);
__declspec(naked) void FUN_009a4bc8(void) {
    __asm { lea ecx, [ebp-0x4c] }
    __asm { jmp FUN_005eb5a0 }
}
