/* EH funclet: helper(pointer loaded from parent frame slot -0x28); ordinary C cannot retain the parent frame. */
extern void FUN_00760dc0(void);
__declspec(naked) void FUN_009a7d51(void) {
    __asm { mov ecx, [ebp-0x28] }
    __asm { jmp FUN_00760dc0 }
}
