/* EH cleanup funclets (wave 12): inherited frame address to a shared helper. */
extern "C" void FUN_40ef10(void);
extern "C" void FUN_47a8c0(void);
extern "C" void FUN_569b20(void);
extern "C" void FUN_8214a0(void);

extern "C" __declspec(naked) void FUN_0099498d(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_569b20 } }
extern "C" __declspec(naked) void FUN_00994bc8(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994ea0(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994ed0(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994f36(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_47a8c0 } }
extern "C" __declspec(naked) void FUN_009950c1(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00995183(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_009951e9(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099526c(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_009952bd(void) { __asm { lea ecx, [ebp-0x7c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_00995308(void) { __asm { lea ecx, [ebp-0x60] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_00995360(void) { __asm { lea ecx, [ebp-0x4c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_009962cd(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009962fd(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099632d(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099635d(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
