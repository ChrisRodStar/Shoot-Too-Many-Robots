/* EH funclet: helper(address of parent frame local -0x78); ordinary C cannot retain the parent frame. */
extern void FUN_00836a40(void);
__declspec(naked) void FUN_00997788(void) {
    __asm { lea ecx, [ebp-0x78] }
    __asm { jmp FUN_00836a40 }
}
