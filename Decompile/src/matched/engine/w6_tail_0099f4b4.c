/* EH funclet: helper(address of parent frame local -0x78); ordinary C cannot retain the parent frame. */
extern void FUN_005eb5a0(void);
__declspec(naked) void FUN_0099f4b4(void) {
    __asm { lea ecx, [ebp-0x78] }
    __asm { jmp FUN_005eb5a0 }
}
