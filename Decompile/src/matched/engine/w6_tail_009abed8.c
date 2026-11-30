/* EH funclet: helper(address of parent frame local -0x24); ordinary C cannot retain the parent frame. */
extern void FUN_007999a0(void);
__declspec(naked) void FUN_009abed8(void) {
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_007999a0 }
}
