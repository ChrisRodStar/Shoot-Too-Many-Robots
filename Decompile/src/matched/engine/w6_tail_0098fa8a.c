/* EH funclet: helper(address of parent frame local -0x60); ordinary C cannot retain the parent frame. */
extern void FUN_00835e00(void);
__declspec(naked) void FUN_0098fa8a(void) {
    __asm { lea ecx, [ebp-0x60] }
    __asm { jmp FUN_00835e00 }
}
