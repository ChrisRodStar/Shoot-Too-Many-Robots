/* Cleanup tail: helper called on enclosing frame local; inherited EBP requires assembly. */
extern "C" void FUN_0040ef10(void);
extern "C" void FUN_004402e0(void);
extern "C" void FUN_008214a0(void);
extern "C" __declspec(naked) void FUN_00979900(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979958(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979a4b(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_0040ef10 } }
extern "C" __declspec(naked) void FUN_00979b32(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a1e0(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a27c(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a365(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a3cb(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a487(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a6da(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a8f0(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097aa9c(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_004402e0 } }
extern "C" __declspec(naked) void FUN_0097ab3f(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097aba5(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097acb2(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097ad43(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
