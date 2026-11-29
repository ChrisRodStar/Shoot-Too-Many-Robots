/* EH cleanup funclet: ordinary C shapes cannot retain the parent frame.
   Source intent: helper(parent_frame - 0x3c). */
extern void FUN_008214a0(void);
__declspec(naked) void FUN_0098e4fe(void) {
    __asm { lea ecx, [ebp-0x3c] }
    __asm { jmp FUN_008214a0 }
}
