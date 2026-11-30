/* EH funclet: helper(address of parent frame local +0x4); ordinary C cannot retain the parent frame. */
extern void FUN_00739f80(void);
__declspec(naked) void FUN_009a79c0(void) {
    __asm { lea ecx, [ebp+0x4] }
    __asm { jmp FUN_00739f80 }
}
