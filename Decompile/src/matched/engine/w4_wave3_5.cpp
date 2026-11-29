/* Cleanup tail: helper called on enclosing frame local; inherited EBP requires assembly. */
extern "C" void FUN_0040ef10(void);
extern "C" void FUN_0047a8c0(void);
extern "C" void FUN_008214a0(void);
extern "C" __declspec(naked) void FUN_00979938(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979984(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00979b12(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00979b52(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a20b(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a28c(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a390(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a3db(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a4db(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a73a(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097a92c(void) { __asm { lea ecx, [ebp-0x68] } __asm { jmp FUN_0040ef10 } }
extern "C" __declspec(naked) void FUN_0097aaac(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097ab85(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097ac4e(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097acc2(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0097ad7f(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
