
struct C00522260 { char pad[0x208]; int f208; int f20c; int f210; int f214; int f218; int f21c; void FUN_00522260(); };
void C00522260::FUN_00522260() { f208 = -1; f20c = -1; f210 = -1; f214 = -1; f218 = -1; f21c = -1; }

struct C005283e0 { char pad[0x2c8]; int f2c8; void FUN_005283e0(int* o); };
void C005283e0::FUN_005283e0(int* o) { *o = f2c8; }

struct C00526770 { char pad[0x11c]; float f11c; float f120; float f124; void FUN_00526770(float* o); };
void C00526770::FUN_00526770(float* o) { o[0] = f11c; o[1] = f120; o[2] = f124; }
struct C00528700 { char pad[0xc4]; float fc4; float fc8; float fcc; void FUN_00528700(float* p); };
void C00528700::FUN_00528700(float* p) { fc4 = p[0]; fc8 = p[1]; fcc = p[2]; }
extern "C" { extern char v_00526900[]; }
struct C00526900 { void FUN_55b650(); void FUN_00526900(); };
void C00526900::FUN_00526900() { *(void **)this = (void *)v_00526900; FUN_55b650(); }

