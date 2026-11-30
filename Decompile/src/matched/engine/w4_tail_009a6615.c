/* EH funclet: helper(address of parent frame local -0x14); ordinary C cannot retain the parent frame. */
extern void FUN_760150(void);
__declspec(naked) void FUN_009a6615(void) {
    __asm { lea ecx, [ebp-0x14] }
    __asm { jmp FUN_760150 }
}
