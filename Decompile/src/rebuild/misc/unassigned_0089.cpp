struct C008b5d60 { char pad[0x4]; int f; C008b5d60(); };
C008b5d60::C008b5d60() { f = 0; }

struct C008b44f0 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; C008b44f0(); };
C008b44f0::C008b44f0() { f0 = 0; f4 = 0; f8 = 0; fc = 1; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; }
struct C008ba480 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; C008ba480(); };
C008ba480::C008ba480() { f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f28 = 0; f2c = 0; f30 = 0; f0 = 0; f4 = 0; f20 = 0; f24 = 0; f34 = 0; f38 = 0; }
struct C008beb00 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; C008beb00(); };
C008beb00::C008beb00() { f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f24 = 0; f28 = 0; f2c = 0; f30 = 0; f34 = 0; f38 = 0; f0 = 0; f4 = 0; f20 = 0; f3c = 0; }
struct C008c0210 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; C008c0210(); };
C008c0210::C008c0210() { f10 = 0; f14 = 0; f18 = 0; f0 = 0; f4 = 0; f8 = 0; fc = 0; f1c = 0; }

struct C008baf90 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; float f1c; float f20; float f24; int f28; int f2c; C008baf90(); };
C008baf90::C008baf90() { f1c = 0; f20 = 0; f10 = 0; f14 = 0; f18 = 0; f0 = 0; f24 = 0; f4 = 0; f8 = 0; fc = 0; f28 = 0; f2c = 0; }

struct C008c8db0 { float f0; float f4; float f8; bool FUN_008c8db0(); };
bool C008c8db0::FUN_008c8db0() { return f0 < 0 && f4 < 0 && f8 < 0; }
extern "C" { extern char v_008c9560[]; }
struct C008c9560 { void FUN_008c9560(); };
void C008c9560::FUN_008c9560() { *(void **)this = (void *)v_008c9560; }

