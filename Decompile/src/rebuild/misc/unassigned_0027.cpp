
struct C005c3620 { char pad[0xc]; unsigned char fc; unsigned char fd; char pad2[6]; float f14; void FUN_005c3620(); };
void C005c3620::FUN_005c3620() { fd = 1; f14 = 0.0f; fc = 0; }
struct C005c8740 { char pad[0xe8]; int fe8; int fec; void FUN_005c8740(int a, int b); };
void C005c8740::FUN_005c8740(int a, int b) { fe8 = a; fec = b; }

struct C005c3b40 { int f0; int f4; int f8; unsigned char fc; unsigned char fd; unsigned char fe; unsigned char ff; unsigned short f10; float f14; C005c3b40(); };
C005c3b40::C005c3b40() { f14 = 0.0f; f0 = 0; f4 = 0; f8 = 0; fc = 0; fd = 0; fe = 0; ff = 0; f10 = 0; }
extern "C" { extern char v_005cb050[]; }
struct C005cb050 { void FUN_5cb240(); void FUN_005cb050(); };
void C005cb050::FUN_005cb050() { *(void **)this = (void *)v_005cb050; FUN_5cb240(); }

