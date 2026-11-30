/* EH funclet: helper(pointer loaded from parent frame slot -0x78); ordinary C cannot retain the parent frame. */
extern void FUN_005d81e0(void);
__declspec(naked) void FUN_009a2060(void) {
    __asm { mov ecx, [ebp-0x78] }
    __asm { jmp FUN_005d81e0 }
}
