/* EH funclet: helper(address of parent frame local +0x2c); ordinary C cannot retain the parent frame. */
extern void FUN_00701aa0(void);
__declspec(naked) void FUN_009a165c(void) {
    __asm { lea ecx, [ebp+0x2c] }
    __asm { jmp FUN_00701aa0 }
}
