/* EH funclet: helper(address of parent frame local -0x44); ordinary C cannot retain the parent frame. */
extern void FUN_0040ef10(void);
__declspec(naked) void FUN_0099b0c3(void) {
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_0040ef10 }
}
