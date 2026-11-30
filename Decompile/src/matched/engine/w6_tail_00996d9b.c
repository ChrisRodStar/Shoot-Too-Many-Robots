/* EH funclet: helper(address of parent frame local -0x40); ordinary C cannot retain the parent frame. */
extern void FUN_0047be00(void);
__declspec(naked) void FUN_00996d9b(void) {
    __asm { lea ecx, [ebp-0x40] }
    __asm { jmp FUN_0047be00 }
}
