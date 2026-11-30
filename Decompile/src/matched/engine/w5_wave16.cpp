/* Frame-dependent EH cleanup tails (wave 16): lea/mov ecx,[ebp+X]; jmp target. */
extern "C" void FUN_006eeae0(void);
extern "C" void FUN_008214a0(void);
extern "C" void FUN_00823b00(void);
extern "C" void FUN_00823c10(void);

extern "C" __declspec(naked) void FUN_009abe88(void) { __asm { lea ecx, [ebp-0x14] } __asm { jmp FUN_006eeae0 } }
extern "C" __declspec(naked) void FUN_009abeb0(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_006eeae0 } }
extern "C" __declspec(naked) void FUN_009abeb8(void) { __asm { lea ecx, [ebp-0x14] } __asm { jmp FUN_006eeae0 } }
extern "C" __declspec(naked) void FUN_009ac860(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00823b00 } }
extern "C" __declspec(naked) void FUN_009ac890(void) { __asm { lea ecx, [ebp-0x20] } __asm { jmp FUN_00823c10 } }
extern "C" __declspec(naked) void FUN_009ac8c0(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009ac8fc(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009ac938(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009ac974(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009ac97c(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
