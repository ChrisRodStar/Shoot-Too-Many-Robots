/* EH funclet: helper(address of parent frame local -0x24); ordinary C cannot retain the parent frame. */
extern void FUN_005cc9d0(void);
__declspec(naked) void FUN_009a06d6(void) {
    __asm { lea ecx, [ebp-0x24] }
    __asm { jmp FUN_005cc9d0 }
}
