/* EH funclet: helper(address of parent frame local -0x58); ordinary C cannot retain the parent frame. */
extern void FUN_006eeae0(void);
__declspec(naked) void FUN_009a2b7f(void) {
    __asm { lea ecx, [ebp-0x58] }
    __asm { jmp FUN_006eeae0 }
}
