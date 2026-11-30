/* EH funclet: helper(address of parent frame local -0x44); ordinary C cannot retain the parent frame. */
extern void FUN_004d3f80(void);
__declspec(naked) void FUN_0099b23b(void) {
    __asm { lea ecx, [ebp-0x44] }
    __asm { jmp FUN_004d3f80 }
}
