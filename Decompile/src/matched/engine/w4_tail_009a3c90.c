/* EH funclet: helper(address of parent frame local 0x8); ordinary C cannot retain the parent frame. */
extern void FUN_8214a0(void);
__declspec(naked) void FUN_009a3c90(void) {
    __asm { lea ecx, [ebp+0x8] }
    __asm { jmp FUN_8214a0 }
}
