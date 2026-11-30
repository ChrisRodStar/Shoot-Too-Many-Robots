/* EH funclet: helper(pointer loaded from parent frame slot -0x38); ordinary C cannot retain the parent frame. */
extern void FUN_0072f470(void);
__declspec(naked) void FUN_009a05fe(void) {
    __asm { mov ecx, [ebp-0x38] }
    __asm { jmp FUN_0072f470 }
}
