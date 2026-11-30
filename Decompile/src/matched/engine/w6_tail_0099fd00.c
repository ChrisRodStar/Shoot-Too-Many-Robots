/* EH funclet: helper(address of parent frame local -0x40); ordinary C cannot retain the parent frame. */
extern void FUN_00724f60(void);
__declspec(naked) void FUN_0099fd00(void) {
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_00724f60 }
}
