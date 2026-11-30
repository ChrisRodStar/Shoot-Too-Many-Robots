/* EH funclet: helper(pointer loaded from parent frame slot -0x44); ordinary C cannot retain the parent frame. */
extern void FUN_008fa740(void);
__declspec(naked) void FUN_009a9ce1(void) {
    __asm { mov ecx, [ebp-0x44] }
    __asm { jmp FUN_008fa740 }
}
