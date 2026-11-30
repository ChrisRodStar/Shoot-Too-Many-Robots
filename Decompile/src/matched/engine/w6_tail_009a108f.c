/* EH funclet: helper(address of parent frame local +0x8); ordinary C cannot retain the parent frame. */
extern void FUN_006eeae0(void);
__declspec(naked) void FUN_009a108f(void) {
    __asm { lea ecx, [ebp+0x8] }
    __asm { jmp FUN_006eeae0 }
}
