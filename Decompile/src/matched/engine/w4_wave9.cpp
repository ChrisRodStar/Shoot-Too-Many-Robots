/* Cleanup tails: helper(frame local); inherited EBP requires assembly. */
extern "C" void FUN_00405160(void);
extern "C" void FUN_0040ef10(void);
extern "C" void FUN_004d7890(void);
extern "C" void FUN_006882d0(void);
extern "C" void FUN_00724f60(void);
extern "C" void FUN_00774c00(void);
extern "C" void FUN_008214a0(void);
extern "C" __declspec(naked) void FUN_0098d490(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00405160 } }
extern "C" __declspec(naked) void FUN_0098d4c1(void) { __asm { mov ecx, [ebp-0x20] } __asm { jmp FUN_00405160 } }
extern "C" __declspec(naked) void FUN_0098d4fd(void) { __asm { lea ecx, [ebp-0x10] } __asm { jmp FUN_006882d0 } }
extern "C" __declspec(naked) void FUN_0098d550(void) { __asm { lea ecx, [ebp+0xc] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d58c(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d5af(void) { __asm { lea ecx, [ebp+0x4] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d65e(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d687(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d708(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d710(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d739(void) { __asm { lea ecx, [ebp-0x34] } __asm { jmp FUN_0040ef10 } }
extern "C" __declspec(naked) void FUN_0098d741(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d749(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_0040ef10 } }
extern "C" __declspec(naked) void FUN_0098d76c(void) { __asm { lea ecx, [ebp-0x2c] } __asm { jmp FUN_0040ef10 } }
extern "C" __declspec(naked) void FUN_0098d774(void) { __asm { lea ecx, [ebp-0x1c] } __asm { jmp FUN_0040ef10 } }
extern "C" __declspec(naked) void FUN_0098d797(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d9b3(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_00724f60 } }
extern "C" __declspec(naked) void FUN_0098d9bb(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d9ce(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d9d6(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_004d7890 } }
extern "C" __declspec(naked) void FUN_0098d9de(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098d9f1(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_004d7890 } }
extern "C" __declspec(naked) void FUN_0098d9f9(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098da63(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00405160 } }
extern "C" __declspec(naked) void FUN_0098dae8(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098daf0(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098daf8(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db00(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db08(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db10(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db18(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db20(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db28(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db30(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db38(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db40(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db48(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db50(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db58(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db60(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db68(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db70(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db78(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db80(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db88(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db90(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098db98(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dba0(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dba8(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbb0(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbb8(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbc0(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbc8(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbd0(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbd8(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbe0(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbe8(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbf0(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dbf8(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dc00(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dc08(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dc10(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dc33(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00405160 } }
extern "C" __declspec(naked) void FUN_0098dcb8(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dcc0(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dcf0(void) { __asm { lea ecx, [ebp+0xc] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dd30(void) { __asm { lea ecx, [ebp+0x20] } __asm { jmp FUN_00774c00 } }
extern "C" __declspec(naked) void FUN_0098dd38(void) { __asm { lea ecx, [ebp+0x8] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098dd80(void) { __asm { lea ecx, [ebp+0x8] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098ddc0(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098ddf0(void) { __asm { mov ecx, [ebp+0x4] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098de60(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0098de68(void) { __asm { lea ecx, [ebp-0x38] } __asm { jmp FUN_0040ef10 } }
