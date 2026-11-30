/* EH funclet: helper(address of parent frame local -0x34); ordinary C cannot retain the parent frame. */
extern void FUN_752ab0(void);
__declspec(naked) void FUN_009a6640(void) {
    __asm { mov ecx, [ebp-0x34] }
    __asm { jmp FUN_752ab0 }
}
