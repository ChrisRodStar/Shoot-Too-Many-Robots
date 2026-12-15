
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
struct V0054afc0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void v66(int w, int z); };
struct C0054afc0 { char p0[0x74]; V0054afc0 *fp; char p1[0x48]; unsigned short fw; void FUN_0054afc0(); };
void C0054afc0::FUN_0054afc0() { fp->v66((int)fw, 0); }
extern "C" { extern char v_005504d0[]; }
struct C005504d0 { void FUN_0044b890(); void *FUN_005504d0(); };
void *C005504d0::FUN_005504d0() { FUN_0044b890(); *(void **)this = (void *)v_005504d0; return this; }
