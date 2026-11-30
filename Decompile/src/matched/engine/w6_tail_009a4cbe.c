/* EH funclet: helper(address of parent frame local -0x38); ordinary C cannot retain the parent frame. */
extern void FUN_0047dba0(void);
__declspec(naked) void FUN_009a4cbe(void) {
    __asm { lea ecx, [ebp-0x38] }
    __asm { jmp FUN_0047dba0 }
}
