
struct C007ad920 { char pad[0x8]; int f8; bool FUN_007ad920(int a, int b); };
bool C007ad920::FUN_007ad920(int a, int b) { f8 = 0x10b; return 1; }
struct C007adb20 { char pad[0x40]; int f40; unsigned char FUN_007adb20(); };
unsigned char C007adb20::FUN_007adb20() { return f40 != 0; }

extern "C" int *_t_007b30b0;
int FUN_007b30b0(int i) { int j = i * 3; return _t_007b30b0[j]; }

struct C007adca0 { char pad[0x8]; int f8; char pad2[0x44 - 0xc]; unsigned char f44; unsigned char f45; bool FUN_007adca0(); };
bool C007adca0::FUN_007adca0() { if (f44 || f45) return 1; f8 = 0x6a; return 0; }

struct V007b3b20 { virtual void v0(int x); };
void FUN_007b3b20(V007b3b20 *p) { if (p) p->v0(1); }
