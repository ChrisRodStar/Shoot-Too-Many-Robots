/* EH funclet: helper(pointer loaded from parent frame slot -0x28); ordinary C cannot retain the parent frame. */
extern void FUN_004f2210(void);
__declspec(naked) void FUN_009968d2(void) {
    __asm { mov ecx, [ebp-0x28] }
    __asm { jmp FUN_004f2210 }
}
