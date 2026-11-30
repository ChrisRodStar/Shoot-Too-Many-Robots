/* EH funclet: helper(pointer loaded from parent frame slot -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_005b4090(void);
__declspec(naked) void FUN_009985f3(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_005b4090 }
}
