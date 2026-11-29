/* Cleanup tail: helper called on enclosing frame local; inherited EBP requires assembly. */
extern "C" void FUN_0040ef10(void);
extern "C" void FUN_004ec630(void);
extern "C" void FUN_008214a0(void);
extern "C" __declspec(naked) void FUN_009798c0(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979950(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979a43(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979b2a(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979c3c(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a274(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a342(void) { __asm { lea ecx, [ebp+0x4] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a3c3(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a43b(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a6aa(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a7e9(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097aa6a(void) { __asm { lea ecx, [ebp+0x8] } __asm { jmp FUN_004ec630 } }
extern "C" __declspec(naked) void FUN_0097ab16(void) { __asm { lea ecx, [ebp-0x4c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097ab9d(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097acaa(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_0040ef10 } }
extern "C" __declspec(naked) void FUN_0097acda(void) { __asm { lea ecx, [ebp-0x4c] } __asm { jmp FUN_0040ef10 } }
