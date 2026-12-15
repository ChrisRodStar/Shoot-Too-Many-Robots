
struct C00551280 { unsigned char f0; void FUN_00551280(); };
void C00551280::FUN_00551280() { f0 = 1; }
struct C00551290 { unsigned char f0; void FUN_00551290(); };
void C00551290::FUN_00551290() { f0 = 0; }
struct C005542d0 { char pad[4]; int f4; int f8; int FUN_005542d0(); };
int C005542d0::FUN_005542d0() { return (f8 - f4) / 26; }

struct C00553490 { unsigned short f0; unsigned short f2; int f4; int f8; int fc; unsigned char f10; C00553490(); };
C00553490::C00553490() { f0 = 0; f2 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; }
struct C00553550 { unsigned char f0; char pad[3]; int f4; int f8; int fc; unsigned short f10; unsigned short f12; unsigned short f14; unsigned short f16; unsigned char f18; unsigned char f19; unsigned short f1a; int f1c; int f20; int f24; C00553550(); };
C00553550::C00553550() { f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f12 = 0xffff; f14 = 0xffff; f16 = 0; f18 = 0; f19 = 0; f1a = 0; f1c = 0; f20 = 0; f24 = 0; }
