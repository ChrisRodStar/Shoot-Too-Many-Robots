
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
struct V00520c80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void v66(int w, int z); };
struct C00520c80 { char p0[0x6c]; V00520c80 *fp; char p1[0xbe]; unsigned short fw; void FUN_00520c80(); };
void C00520c80::FUN_00520c80() { fp->v66((int)fw, 0); }
struct B00520230 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void *v17(int v); };
struct C00520230 : B00520230 { char pad[0x18]; int f1c; void *FUN_00520230(int v); };
void *C00520230::FUN_00520230(int v) { return v17((f1c & 0xffffffc7) | (v << 3)); }
struct B00520260 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void *v17(int v); };
struct C00520260 : B00520260 { char pad[0x18]; int f1c; void *FUN_00520260(int v); };
void *C00520260::FUN_00520260(int v) { return v17((f1c & 0xfffffe3f) | (v << 6)); }
struct B00520290 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void *v17(int v); };
struct C00520290 : B00520290 { char pad[0x18]; int f1c; void *FUN_00520290(int v); };
void *C00520290::FUN_00520290(int v) { return v17((f1c & 0xfffff1ff) | (v << 9)); }
