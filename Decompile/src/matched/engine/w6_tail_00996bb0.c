/* EH funclet: helper(address of parent frame local -0x68); ordinary C cannot retain the parent frame. */
extern void FUN_00569400(void);
__declspec(naked) void FUN_00996bb0(void) {
    __asm { lea ecx, [ebp-0x68] }
    __asm { jmp FUN_00569400 }
}
