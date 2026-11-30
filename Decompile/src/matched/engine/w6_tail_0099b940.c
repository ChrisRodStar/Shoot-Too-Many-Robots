/* EH funclet: helper(pointer loaded from parent frame slot -0x10); ordinary C cannot retain the parent frame. */
extern void FUN_0059e390(void);
__declspec(naked) void FUN_0099b940(void) {
    __asm { mov ecx, [ebp-0x10] }
    __asm { jmp FUN_0059e390 }
}
