/* EH funclet: helper(address of parent frame local -0x34); ordinary C cannot retain the parent frame. */
extern void FUN_007a3f40(void);
__declspec(naked) void FUN_009abfa0(void) {
    __asm { lea ecx, [ebp-0x34] }
    __asm { jmp FUN_007a3f40 }
}
