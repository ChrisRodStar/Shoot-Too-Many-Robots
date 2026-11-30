/* EH funclet: helper(address of parent frame local -0x18); ordinary C cannot retain the parent frame. */
extern void FUN_0059c090(void);
__declspec(naked) void FUN_0099b293(void) {
    __asm { lea ecx, [ebp-0x18] }
    __asm { jmp FUN_0059c090 }
}
