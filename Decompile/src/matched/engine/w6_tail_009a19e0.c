/* EH funclet: helper(pointer loaded from parent frame slot -0x14); ordinary C cannot retain the parent frame. */
extern void FUN_00705cc0(void);
__declspec(naked) void FUN_009a19e0(void) {
    __asm { mov ecx, [ebp-0x14] }
    __asm { jmp FUN_00705cc0 }
}
