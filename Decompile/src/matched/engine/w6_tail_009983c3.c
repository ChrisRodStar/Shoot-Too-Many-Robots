/* EH funclet: helper(address of parent frame local -0x68); ordinary C cannot retain the parent frame. */
extern void FUN_0044c2d0(void);
__declspec(naked) void FUN_009983c3(void) {
    __asm { lea ecx, [ebp-0x68] }
    __asm { jmp FUN_0044c2d0 }
}
