/* EH cleanup funclets (wave 12): inherited frame address to a shared helper. */
extern "C" void FUN_40ef10(void);
extern "C" void FUN_47a8c0(void);
extern "C" void FUN_8214a0(void);

extern "C" __declspec(naked) void FUN_0099496a(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994a18(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994e98(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994ec8(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994f13(void) { __asm { lea ecx, [ebp-0x30] } __asm { jmp FUN_47a8c0 } }
extern "C" __declspec(naked) void FUN_00995085(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099517b(void) { __asm { lea ecx, [ebp-0x34] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_009951e1(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00995259(void) { __asm { lea ecx, [ebp-0x7c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_009952b5(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_00995300(void) { __asm { lea ecx, [ebp-0x50] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_00995358(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009962c5(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009962f5(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00996325(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00996355(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
