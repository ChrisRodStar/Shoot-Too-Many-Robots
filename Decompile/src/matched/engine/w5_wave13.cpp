/* Frame-dependent EH cleanup tails (wave 13): lea/mov ecx,[ebp+X]; jmp target. */
extern "C" void FUN_004765f0(void);
extern "C" void FUN_0047a8c0(void);
extern "C" void FUN_0047bf30(void);
extern "C" void FUN_004ef650(void);
extern "C" void FUN_005b4620(void);
extern "C" void FUN_005b4630(void);
extern "C" void FUN_005c79f0(void);
extern "C" void FUN_005c9740(void);
extern "C" void FUN_00752ab0(void);
extern "C" void FUN_00756450(void);
extern "C" void FUN_00760ae0(void);
extern "C" void FUN_008214a0(void);
extern "C" void FUN_00835e00(void);

extern "C" __declspec(naked) void FUN_0099aa11(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_0099aa70(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099aa93(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00752ab0 } }
extern "C" __declspec(naked) void FUN_0099aac1(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_004765f0 } }
extern "C" __declspec(naked) void FUN_0099aaf7(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099aaff(void) { __asm { mov ecx, [ebp-0x28] } __asm { jmp FUN_00752ab0 } }
extern "C" __declspec(naked) void FUN_0099ab59(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_004765f0 } }
extern "C" __declspec(naked) void FUN_0099ab9a(void) { __asm { lea ecx, [ebp+0x4] } __asm { jmp FUN_0047bf30 } }
extern "C" __declspec(naked) void FUN_0099abd4(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_004765f0 } }
extern "C" __declspec(naked) void FUN_0099ac20(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_00835e00 } }
extern "C" __declspec(naked) void FUN_0099ac5a(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ac78(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ac80(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c2d7(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c2df(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c2e7(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c2ef(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c2f7(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c2ff(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c307(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c30f(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c317(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c3a2(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c3d2(void) { __asm { lea ecx, [ebp-0x2c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c3da(void) { __asm { lea ecx, [ebp-0x4c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c454(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_004ef650 } }
extern "C" __declspec(naked) void FUN_0099c485(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c48d(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c495(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099c49d(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ccfa(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099cd02(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099cd40(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_004ef650 } }
extern "C" __declspec(naked) void FUN_0099cdb9(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_004ef650 } }
extern "C" __declspec(naked) void FUN_0099ce32(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ce3a(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ce42(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ce4a(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ce52(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ce5a(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d4df(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d4fd(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d51b(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d551(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d559(void) { __asm { mov ecx, [ebp-0x28] } __asm { jmp FUN_00756450 } }
extern "C" __declspec(naked) void FUN_0099d57c(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d584(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d58c(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d594(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d59c(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d5a4(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d5e0(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_00760ae0 } }
extern "C" __declspec(naked) void FUN_0099d645(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_0099d64d(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_0099d670(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099d678(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e64d(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e6e3(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e6eb(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e70e(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e8c8(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e8db(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e8ee(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e93a(void) { __asm { lea ecx, [ebp-0x54] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e94d(void) { __asm { lea ecx, [ebp-0x6c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e955(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e95d(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e986(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099e98e(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ea00(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099ead1(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099f713(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_005b4620 } }
extern "C" __declspec(naked) void FUN_0099f71b(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_005b4620 } }
extern "C" __declspec(naked) void FUN_0099f723(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_005b4620 } }
extern "C" __declspec(naked) void FUN_0099f72b(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_005b4620 } }
extern "C" __declspec(naked) void FUN_0099f733(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_005b4620 } }
extern "C" __declspec(naked) void FUN_0099f73b(void) { __asm { lea ecx, [ebp-0x34] } __asm { jmp FUN_005b4620 } }
extern "C" __declspec(naked) void FUN_0099f75e(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_005b4630 } }
extern "C" __declspec(naked) void FUN_0099f781(void) { __asm { lea ecx, [ebp-0x34] } __asm { jmp FUN_005b4620 } }
extern "C" __declspec(naked) void FUN_0099f789(void) { __asm { lea ecx, [ebp-0x4c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099f7b0(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_005c79f0 } }
extern "C" __declspec(naked) void FUN_009a01cd(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009a01d5(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009a01dd(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009a0224(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_005c9740 } }
extern "C" __declspec(naked) void FUN_009a0255(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009a0276(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009a027e(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009a02ae(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009a02b6(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009a02be(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009a0300(void) { __asm { lea ecx, [ebp+0x4] } __asm { jmp FUN_008214a0 } }
