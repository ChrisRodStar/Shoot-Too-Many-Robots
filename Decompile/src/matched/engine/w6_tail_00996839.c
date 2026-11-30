/* EH funclet: helper(address of parent frame local -0x74); ordinary C cannot retain the parent frame. */
extern void FUN_00824fe0(void);
__declspec(naked) void FUN_00996839(void) {
    __asm { lea ecx, [ebp-0x74] }
    __asm { jmp FUN_00824fe0 }
}
