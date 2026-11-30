/* Frame-dependent EH cleanup tails (wave 12): lea/mov ecx,[ebp+X]; jmp target. */
extern "C" void FUN_00404770(void);
extern "C" void FUN_0047a8c0(void);
extern "C" void FUN_0047be00(void);
extern "C" void FUN_00588b30(void);
extern "C" void FUN_005b4090(void);
extern "C" void FUN_00724f60(void);
extern "C" void FUN_00743ff0(void);
extern "C" void FUN_00752ab0(void);
extern "C" void FUN_00760ae0(void);
extern "C" void FUN_0078bc10(void);
extern "C" void FUN_008214a0(void);
extern "C" void FUN_008356e0(void);

extern "C" __declspec(naked) void FUN_009970ed(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00997100(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00997113(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00997131(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00997172(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099717a(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00997182(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_00724f60 } }
extern "C" __declspec(naked) void FUN_009971b2(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009971db(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_009972e7(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009972ef(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00997323(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099737a(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00997382(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099738a(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00997392(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00997400(void) { __asm { lea ecx, [ebp+0x8] } __asm { jmp FUN_00724f60 } }
extern "C" __declspec(naked) void FUN_00998616(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_005b4090 } }
extern "C" __declspec(naked) void FUN_00998671(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998679(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998681(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998689(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998d98(void) { __asm { lea ecx, [ebp-0x30] } __asm { jmp FUN_00404770 } }
extern "C" __declspec(naked) void FUN_00998da0(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998dc3(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_0047be00 } }
extern "C" __declspec(naked) void FUN_00998dcb(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998dd3(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998ddb(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998de3(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998e1d(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998e25(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998e2d(void) { __asm { lea ecx, [ebp-0x7c] } __asm { jmp FUN_00404770 } }
extern "C" __declspec(naked) void FUN_00998e35(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998e3d(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998e45(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00998e4d(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998e55(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998e5d(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998ecb(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998ed3(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00998f12(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_00404770 } }
extern "C" __declspec(naked) void FUN_009995bb(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_009995de(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009995e6(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009995ee(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009995f6(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009995fe(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999606(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999640(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00743ff0 } }
extern "C" __declspec(naked) void FUN_0099988a(void) { __asm { lea ecx, [ebp-0x1c] } __asm { jmp FUN_0078bc10 } }
extern "C" __declspec(naked) void FUN_009998c7(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009998f7(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009998ff(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999912(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099995e(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00760ae0 } }
extern "C" __declspec(naked) void FUN_00999a09(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00760ae0 } }
extern "C" __declspec(naked) void FUN_00999afa(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b02(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b0a(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b12(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b1a(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b22(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b2a(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b32(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b3a(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b42(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b4a(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b52(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b5a(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b70(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b78(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999b80(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999c00(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999c08(void) { __asm { mov ecx, [ebp-0x28] } __asm { jmp FUN_00752ab0 } }
extern "C" __declspec(naked) void FUN_00999c30(void) { __asm { lea ecx, [ebp-0x30] } __asm { jmp FUN_00724f60 } }
extern "C" __declspec(naked) void FUN_00999c60(void) { __asm { lea ecx, [ebp+0x10] } __asm { jmp FUN_00724f60 } }
extern "C" __declspec(naked) void FUN_00999c90(void) { __asm { lea ecx, [ebp-0x30] } __asm { jmp FUN_00724f60 } }
extern "C" __declspec(naked) void FUN_00999cc0(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999d4b(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008356e0 } }
extern "C" __declspec(naked) void FUN_00999d5e(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999d66(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999d6e(void) { __asm { lea ecx, [ebp-0x60] } __asm { jmp FUN_00724f60 } }
extern "C" __declspec(naked) void FUN_00999d76(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999d7e(void) { __asm { lea ecx, [ebp-0x60] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999d86(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999dc0(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00999dc8(void) { __asm { lea ecx, [ebp-0x50] } __asm { jmp FUN_008356e0 } }
extern "C" __declspec(naked) void FUN_00999dd0(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999dd8(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999e1e(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999e26(void) { __asm { lea ecx, [ebp-0x50] } __asm { jmp FUN_008356e0 } }
extern "C" __declspec(naked) void FUN_00999e2e(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00999fe7(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00588b30 } }
