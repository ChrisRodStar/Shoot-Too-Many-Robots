/* EH cleanup funclets (wave 12): inherited frame address to a shared helper. */
extern "C" void FUN_40ef10(void);
extern "C" void FUN_47a8c0(void);
extern "C" void FUN_55b650(void);
extern "C" void FUN_8214a0(void);

extern "C" __declspec(naked) void FUN_00994952(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009949e5(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_47a8c0 } }
extern "C" __declspec(naked) void FUN_00994bd8(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994eb0(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994ee0(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994f6f(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_47a8c0 } }
extern "C" __declspec(naked) void FUN_00995112(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_55b650 } }
extern "C" __declspec(naked) void FUN_009951c9(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099522b(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099527c(void) { __asm { lea ecx, [ebp-0x4c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_009952cd(void) { __asm { lea ecx, [ebp-0x4c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_00995318(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_009962ad(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009962dd(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099630d(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099633d(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
