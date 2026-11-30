/* EH funclet: helper(pointer loaded from parent frame slot -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_00760ae0(void);
__declspec(naked) void FUN_0099d08c(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_00760ae0 }
}
