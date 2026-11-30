/* EH funclet: helper(address of parent frame local -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_5d81e0(void);
__declspec(naked) void FUN_009a20e0(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_5d81e0 }
}
