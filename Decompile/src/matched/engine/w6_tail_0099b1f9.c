/* EH funclet: helper(address of parent frame local -0x48); ordinary C cannot retain the parent frame. */
extern void FUN_004d3f80(void);
__declspec(naked) void FUN_0099b1f9(void) {
    __asm { lea ecx, [ebp-0x48] }
    __asm { jmp FUN_004d3f80 }
}
