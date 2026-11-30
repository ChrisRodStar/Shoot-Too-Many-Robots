/* EH cleanup funclets (wave 12): inherited frame address to a shared helper. */
extern "C" void FUN_405160(void);
extern "C" void FUN_40ef10(void);
extern "C" void FUN_47a8c0(void);
extern "C" void FUN_55b650(void);
extern "C" void FUN_8214a0(void);

extern "C" __declspec(naked) void FUN_009949dd(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_47a8c0 } }
extern "C" __declspec(naked) void FUN_00994bd0(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994ea8(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994ed8(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00994f67(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_47a8c0 } }
extern "C" __declspec(naked) void FUN_009950e4(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_55b650 } }
extern "C" __declspec(naked) void FUN_009951a6(void) { __asm { mov ecx, [ebp-0x30] } __asm { jmp FUN_405160 } }
extern "C" __declspec(naked) void FUN_009951f1(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00995274(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_009952c5(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00995310(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_00995368(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_40ef10 } }
extern "C" __declspec(naked) void FUN_009962d5(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00996305(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00996335(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_8214a0 } }
extern "C" __declspec(naked) void FUN_00996365(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_8214a0 } }
