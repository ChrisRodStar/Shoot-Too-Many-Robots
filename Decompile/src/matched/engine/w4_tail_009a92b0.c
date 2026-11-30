/* EH funclet: helper(address of parent frame local -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_774c10(void);
__declspec(naked) void FUN_009a92b0(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_774c10 }
}
