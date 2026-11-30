/* EH funclet: helper(address of parent frame local -0x44); ordinary C cannot retain the parent frame. */
extern void FUN_47a8c0(void);
__declspec(naked) void FUN_009a8310(void) {
    __asm { mov ecx, [ebp-0x44] }
    __asm { jmp FUN_47a8c0 }
}
