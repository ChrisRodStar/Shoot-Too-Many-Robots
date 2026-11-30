/* EH funclet: helper(address of parent frame local -0x64); ordinary C cannot retain the parent frame. */
extern void FUN_0040ef10(void);
__declspec(naked) void FUN_0099b0b3(void) {
    __asm { lea ecx, [ebp-0x64] }
    __asm { jmp FUN_0040ef10 }
}
