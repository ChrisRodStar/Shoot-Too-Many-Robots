/* Cleanup tail: helper called on enclosing frame local; inherited EBP requires assembly. */
extern "C" void FUN_0040ef10(void);
extern "C" void FUN_008214a0(void);
extern "C" void FUN_00824fe0(void);
extern "C" __declspec(naked) void FUN_00979930(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097997c(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979a5e(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979b4a(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a1e8(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a284(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a388(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_00824fe0 } }
extern "C" __declspec(naked) void FUN_0097a3d3(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a4aa(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a70a(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a8f8(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097aaa4(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097ab62(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097ac46(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097acba(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097ad6c(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_0040ef10 } }
