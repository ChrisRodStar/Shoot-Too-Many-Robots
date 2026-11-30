/* EH funclet: helper(address of parent frame local +0x8); ordinary C cannot retain the parent frame. */
extern void FUN_0059c500(void);
__declspec(naked) void FUN_0099b320(void) {
    __asm { lea ecx, [ebp+0x8] }
    __asm { jmp FUN_0059c500 }
}
