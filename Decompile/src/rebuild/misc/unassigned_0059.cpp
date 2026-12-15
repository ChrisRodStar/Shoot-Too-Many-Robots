
float FUN_00752050(float x) { return -x; }
struct C00756a80 { char pad[0xe4]; float fe4; float FUN_00756a80(); };
float C00756a80::FUN_00756a80() { return fe4; }
struct C00756ae0 { char pad[0xfc]; float ffc; float FUN_00756ae0(); };
float C00756ae0::FUN_00756ae0() { return ffc; }
struct C00756af0 { char pad[0x100]; float f100; float FUN_00756af0(); };
float C00756af0::FUN_00756af0() { return f100; }
struct C007575b0 { char pad[0x28]; int f28; int f2c; int FUN_007575b0(); };
int C007575b0::FUN_007575b0() { return (f2c - f28) >> 3; }

struct Out007537f0 { unsigned char b0; unsigned char b1; unsigned short w2; };
struct C007537f0 { char pad[0x50]; unsigned char f50; unsigned char f51; unsigned short f52; void FUN_007537f0(Out007537f0 *o); };
void C007537f0::FUN_007537f0(Out007537f0 *o) { o->b0 = f50; o->b1 = f51; o->w2 = f52; }

struct C00758660 { char pad[0x2c]; float f2c; float f30; char pad2[0x8]; float f3c; void FUN_00758660(float v); };
void C00758660::FUN_00758660(float v) { f2c = v; f30 = 0; f3c = 0; }
struct C00759360 { int f0; int f4; int f8; int fc; int f10; int f14; unsigned char f18; C00759360(); };
C00759360::C00759360() { f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = -1; f18 = 1; }
struct C00759380 { int f0; int f4; int f8; int fc; int f10; int f14; unsigned char f18; C00759380(int a, int b, int c, int d, int e, int f, unsigned char g); };
C00759380::C00759380(int a, int b, int c, int d, int e, int f, unsigned char g) { f0 = a; f4 = b; f8 = c; fc = d; f10 = e; f14 = f; f18 = g; }
extern "C" { extern char v_00756880[]; }
struct C00756880 { void FUN_00756880(); };
void C00756880::FUN_00756880() { *(void **)this = (void *)v_00756880; }
struct C00756a90 { char pad[0xe8]; float fe8; float FUN_00756a90(); };
float C00756a90::FUN_00756a90() { return fe8; }
