/* EH cleanup funclets (wave 12): inherited frame address to a shared helper. */
extern "C" void FUN_405160(void);
extern "C" void FUN_40ef10(void);
extern "C" void FUN_47a8c0(void);
extern "C" void FUN_55b650(void);
extern "C" void FUN_8214a0(void);

extern "C" __declspec(naked) void FUN_0099495a(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009949ed(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_47a8c0 } }
extern "C" __declspec(naked) void FUN_00994c14(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_55b650 } }
extern "C" __declspec(naked) void FUN_00994eb8(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994ee8(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994fd0(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00995150(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_405160 } }
extern "C" __declspec(naked) void FUN_009951d1(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_0099523e(void) { __asm { lea ecx, [ebp-0x7c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_00995284(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_009952d5(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_00995320(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009962b5(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009962e5(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00996315(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00996345(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
