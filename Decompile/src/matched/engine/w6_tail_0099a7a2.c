/* EH funclet: helper(pointer loaded from parent frame slot -0x14); ordinary C cannot retain the parent frame. */
extern void FUN_004ef650(void);
__declspec(naked) void FUN_0099a7a2(void) {
    __asm { mov ecx, [ebp-0x14] }
    __asm { jmp FUN_004ef650 }
}
