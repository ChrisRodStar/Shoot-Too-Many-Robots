/* Frame-dependent EH cleanup tails (wave 11): lea/mov ecx,[ebp+X]; jmp target. */
extern "C" void FUN_00404770(void);
extern "C" void FUN_0040ef10(void);
extern "C" void FUN_004470e0(void);
extern "C" void FUN_00449680(void);
extern "C" void FUN_0044c130(void);
extern "C" void FUN_0044cc60(void);
extern "C" void FUN_0047a8c0(void);
extern "C" void FUN_004ec630(void);
extern "C" void FUN_004f2210(void);
extern "C" void FUN_0055a680(void);
extern "C" void FUN_005679a0(void);
extern "C" void FUN_00569b20(void);
extern "C" void FUN_005990b0(void);
extern "C" void FUN_005eb5a0(void);
extern "C" void FUN_007229c0(void);
extern "C" void FUN_008214a0(void);
extern "C" void FUN_008356e0(void);
extern "C" void FUN_00835e00(void);
extern "C" void FUN_00836a40(void);

extern "C" __declspec(naked) void FUN_00995370(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_0040ef10 } }
extern "C" __declspec(naked) void FUN_00995378(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995380(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_0040ef10 } }
extern "C" __declspec(naked) void FUN_009953a3(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009953d0(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995410(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00995433(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099543b(void) { __asm { lea ecx, [ebp-0x38] } __asm { jmp FUN_0044c130 } }
extern "C" __declspec(naked) void FUN_00995443(void) { __asm { lea ecx, [ebp-0x38] } __asm { jmp FUN_008356e0 } }
extern "C" __declspec(naked) void FUN_00995501(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008356e0 } }
extern "C" __declspec(naked) void FUN_0099552a(void) { __asm { lea ecx, [ebp-0x68] } __asm { jmp FUN_008356e0 } }
extern "C" __declspec(naked) void FUN_009955ad(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009955b5(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009955bd(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995614(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00995637(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099563f(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995647(void) { __asm { lea ecx, [ebp-0x68] } __asm { jmp FUN_00404770 } }
extern "C" __declspec(naked) void FUN_0099564f(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995657(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099565f(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_005990b0 } }
extern "C" __declspec(naked) void FUN_0099569a(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009956e3(void) { __asm { lea ecx, [ebp-0x20] } __asm { jmp FUN_00449680 } }
extern "C" __declspec(naked) void FUN_00995759(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099576c(void) { __asm { lea ecx, [ebp-0x7c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009957fa(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995823(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099582b(void) { __asm { lea ecx, [ebp-0x60] } __asm { jmp FUN_00836a40 } }
extern "C" __declspec(naked) void FUN_00995833(void) { __asm { lea ecx, [ebp-0x44] } __asm { jmp FUN_00835e00 } }
extern "C" __declspec(naked) void FUN_0099583b(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995880(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_004470e0 } }
extern "C" __declspec(naked) void FUN_009958b0(void) { __asm { lea ecx, [ebp+0x10] } __asm { jmp FUN_004470e0 } }
extern "C" __declspec(naked) void FUN_009958b8(void) { __asm { lea ecx, [ebp+0x20] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009958e0(void) { __asm { lea ecx, [ebp+0x10] } __asm { jmp FUN_004470e0 } }
extern "C" __declspec(naked) void FUN_009958e8(void) { __asm { lea ecx, [ebp+0x20] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995910(void) { __asm { lea ecx, [ebp+0x10] } __asm { jmp FUN_004470e0 } }
extern "C" __declspec(naked) void FUN_00995940(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_004470e0 } }
extern "C" __declspec(naked) void FUN_00995948(void) { __asm { lea ecx, [ebp-0x64] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995a60(void) { __asm { mov ecx, [ebp-0x4c] } __asm { jmp FUN_005eb5a0 } }
extern "C" __declspec(naked) void FUN_00995a99(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995aa1(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995b22(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995ba2(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995baa(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995bb2(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995bba(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995bea(void) { __asm { lea ecx, [ebp-0x5c] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00995c2b(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_004f2210 } }
extern "C" __declspec(naked) void FUN_00995c98(void) { __asm { lea ecx, [ebp-0x68] } __asm { jmp FUN_0044cc60 } }
extern "C" __declspec(naked) void FUN_00995ce4(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_004f2210 } }
extern "C" __declspec(naked) void FUN_00995d5b(void) { __asm { lea ecx, [ebp-0x30] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00995d63(void) { __asm { lea ecx, [ebp-0x30] } __asm { jmp FUN_007229c0 } }
extern "C" __declspec(naked) void FUN_00995d6b(void) { __asm { lea ecx, [ebp-0x30] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995d73(void) { __asm { lea ecx, [ebp-0x30] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995d7b(void) { __asm { lea ecx, [ebp-0x48] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00995dab(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_00569b20 } }
extern "C" __declspec(naked) void FUN_00995db3(void) { __asm { lea ecx, [ebp-0x78] } __asm { jmp FUN_0044cc60 } }
extern "C" __declspec(naked) void FUN_00995df4(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_0055a680 } }
extern "C" __declspec(naked) void FUN_00995e1a(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00995e22(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00995e45(void) { __asm { lea ecx, [ebp-0x80] } __asm { jmp FUN_0055a680 } }
extern "C" __declspec(naked) void FUN_00995e70(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_0055a680 } }
extern "C" __declspec(naked) void FUN_00995ea0(void) { __asm { lea ecx, [ebp+0x8] } __asm { jmp FUN_0055a680 } }
extern "C" __declspec(naked) void FUN_00995ea8(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_0055a680 } }
extern "C" __declspec(naked) void FUN_00995ed0(void) { __asm { lea ecx, [ebp-0x48] } __asm { jmp FUN_004ec630 } }
extern "C" __declspec(naked) void FUN_0099600d(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099603d(void) { __asm { lea ecx, [ebp-0x34] } __asm { jmp FUN_007229c0 } }
extern "C" __declspec(naked) void FUN_0099607b(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_009960a0(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_005679a0 } }
extern "C" __declspec(naked) void FUN_009960c3(void) { __asm { lea ecx, [ebp-0x48] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_009960cb(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00996118(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_005679a0 } }
extern "C" __declspec(naked) void FUN_009963ce(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_009963d6(void) { __asm { lea ecx, [ebp-0x18] } __asm { jmp FUN_0047a8c0 } }
extern "C" __declspec(naked) void FUN_00996400(void) { __asm { mov ecx, [ebp-0x10] } __asm { jmp FUN_005679a0 } }
extern "C" __declspec(naked) void FUN_00996470(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009964ff(void) { __asm { lea ecx, [ebp-0x24] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00996507(void) { __asm { lea ecx, [ebp-0x3c] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099652a(void) { __asm { lea ecx, [ebp-0x58] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_0099653d(void) { __asm { lea ecx, [ebp-0x40] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00996550(void) { __asm { lea ecx, [ebp-0x70] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_00996563(void) { __asm { lea ecx, [ebp-0x28] } __asm { jmp FUN_008214a0 } }
extern "C" __declspec(naked) void FUN_009965af(void) { __asm { lea ecx, [ebp-0x74] } __asm { jmp FUN_00569b20 } }
