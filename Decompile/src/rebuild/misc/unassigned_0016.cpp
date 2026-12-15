
bool FUN_0052feb0(float x) { bool r = x <= 0.0f; return r; }
struct C005392f0 { char pad[0x20]; int f20; void FUN_005392f0(int* o); };
void C005392f0::FUN_005392f0(int* o) { *o = f20; }
struct C00539e20 { char pad[0x2c4]; int f2c4; void FUN_00539e20(int* o); };
void C00539e20::FUN_00539e20(int* o) { *o = f2c4; }
struct C0052ff80 { char pad[4]; int f4; bool FUN_0052ff80(int v); };
bool C0052ff80::FUN_0052ff80(int v) { if (f4 != 7) { f4 = v; return true; } return false; }
extern "C" { extern char v_00539e30[]; }
struct C00539e30 { void FUN_00526800(void *p); void *FUN_00539e30(void *p); };
void *C00539e30::FUN_00539e30(void *p) { FUN_00526800(p); *(void **)this = (void *)v_00539e30; return this; }
struct V0052ceb0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void v66(int w, int z); };
struct C0052ceb0 { char p0[0x6c]; V0052ceb0 *fp; char p1[0x42]; unsigned short fw; void FUN_0052ceb0(); };
void C0052ceb0::FUN_0052ceb0() { fp->v66((int)fw, 0); }
struct B0052c6a0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void *v17(int v); };
struct C0052c6a0 : B0052c6a0 { char pad[0x18]; int f1c; void *FUN_0052c6a0(int v); };
void *C0052c6a0::FUN_0052c6a0(int v) { return v17((f1c & -0x39) | (v << 3)); }
struct B0052c6d0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void *v17(int v); };
struct C0052c6d0 : B0052c6d0 { char pad[0x18]; int f1c; void *FUN_0052c6d0(int v); };
void *C0052c6d0::FUN_0052c6d0(int v) { return v17((f1c & 0xfffffe3f) | (v << 6)); }
struct B0053a370 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void *v17(int v); };
struct C0053a370 : B0053a370 { char pad[0x18]; int f1c; void *FUN_0053a370(int v); };
void *C0053a370::FUN_0053a370(int v) { return v17((f1c & 0xffffff87) | (v << 3)); }
struct B0053a3a0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void *v17(int v); };
struct C0053a3a0 : B0053a3a0 { char pad[0x18]; int f1c; void *FUN_0053a3a0(int v); };
void *C0053a3a0::FUN_0053a3a0(int v) { return v17((f1c & 0xfffffe7f) | (v << 7)); }
