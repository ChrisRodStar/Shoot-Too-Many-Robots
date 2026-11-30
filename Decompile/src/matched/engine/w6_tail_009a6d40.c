/* EH funclet: helper(address of parent frame local -0x18); ordinary C cannot retain the parent frame. */
extern void FUN_00556dc0(void);
__declspec(naked) void FUN_009a6d40(void) {
    __asm { lea ecx, [ebp-0x18] }
    __asm { jmp FUN_00556dc0 }
}
