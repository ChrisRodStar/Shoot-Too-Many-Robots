/* EH funclet: helper(pointer loaded from parent frame slot -0x28); ordinary C cannot retain the parent frame. */
extern void FUN_00756450(void);
__declspec(naked) void FUN_0099d783(void) {
    __asm { mov ecx, [ebp-0x28] }
    __asm { jmp FUN_00756450 }
}
