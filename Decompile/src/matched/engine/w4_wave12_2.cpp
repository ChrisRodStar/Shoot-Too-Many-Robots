/* EH cleanup funclets (wave 12): inherited frame address to a shared helper. */
extern "C" void FUN_55b650(void);
extern "C" void FUN_8214a0(void);

extern "C" __declspec(naked) void FUN_00994962(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994a10(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994d5d(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_55b650 } }
extern "C" __declspec(naked) void FUN_00994ec0(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994ef0(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099507d(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00995173(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009951d9(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00995251(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009952ad(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009952f8(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00995328(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009962bd(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009962ed(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099631d(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099634d(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
