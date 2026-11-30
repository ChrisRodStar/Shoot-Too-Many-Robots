/* EH funclet: helper(pointer loaded from parent frame slot -0x14); ordinary C cannot retain the parent frame. */
extern void FUN_00839780(void);
__declspec(naked) void FUN_009a61a0(void) {
    __asm { mov ecx, [ebp-0x14] }
    __asm { jmp FUN_00839780 }
}
