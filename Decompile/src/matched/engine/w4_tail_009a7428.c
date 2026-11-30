/* EH funclet: helper(address of parent frame local -0x28); ordinary C cannot retain the parent frame. */
extern void FUN_752ab0(void);
__declspec(naked) void FUN_009a7428(void) {
    __asm { mov ecx, [ebp-0x28] }
    __asm { jmp FUN_752ab0 }
}
