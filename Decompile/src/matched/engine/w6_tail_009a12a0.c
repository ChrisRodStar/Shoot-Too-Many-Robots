/* EH funclet: helper(address of parent frame local +0xc); ordinary C cannot retain the parent frame. */
extern void FUN_006eeae0(void);
__declspec(naked) void FUN_009a12a0(void) {
    __asm { lea ecx, [ebp+0xc] }
    __asm { jmp FUN_006eeae0 }
}
