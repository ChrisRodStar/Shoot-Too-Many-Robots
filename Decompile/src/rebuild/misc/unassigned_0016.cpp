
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

