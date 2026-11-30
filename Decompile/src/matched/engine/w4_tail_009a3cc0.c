/* EH funclet: helper(address of parent frame local -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_724f60(void);
__declspec(naked) void FUN_009a3cc0(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_724f60 }
}
